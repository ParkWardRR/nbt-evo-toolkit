# Ghidra pass on the three emulation gaps (no hardware)

Answers the "Still needed (live unit or Ghidra)" list in
`subaru-cp1-wireless-aa/EMULATION-results.md`:

1. GalReceiver construction path (`Session::InitGALReciver` / `startAoap` in `androidauto_ps`)
2. `notifyStatus` enum — the 14 values 400–413
3. AA frame format (length-prefixed, FRAG_FIRST/FRAG_MORE)

**Method:** Ghidra 12.2 headless (macOS homebrew, `/opt/homebrew/Cellar/ghidra/12.2`),
decompile-only pass over three firmware binaries from
`Version13(RC2304)_F31BMM151-680` (extracted to `/tmp/cp1-re/`). No compilation, no
live unit. Projects/scripts/outputs are all in this directory:

| Thing | Path |
|---|---|
| Ghidra projects | `ghidra_proj/{aa,recv,aoap}` (androidauto_ps, libaauto-receiver.so, libaauto-aoap-transport.so) |
| Scripts | `ghidra_scripts/DumpAA.java` (decompile by name/addr/string + callers), `ghidra_scripts/CallSites.java` (all call sites of a symbol) |
| Decompiled output | `out/androidauto_ps/`, `out/libaauto-receiver.so/`, `out/libaauto-aoap-transport.so/` (+ `manifest.tsv`) |

All addresses below are VMAs as loaded in the ELF (receiver/aoap libs sit at
`0x3676…` / `0x3675…` — prelinked-style vaddrs, same numbers the zagato harness saw).

---

## 1. GalReceiver construction path — **answered: inline default constructor, emitted into `androidauto_ps`**

Not placement-new into caller memory, not a friend factory, and not any function you
could interpose: **the constructor is fully inlined into `Session::Session`**, which is
why `GalReceiver::GalReceiver()` resolves to nil in every binary (no `.symtab` anywhere,
no `C1`/`C2` in any `.dynsym`).

### Evidence

`Session::Session(t_usbDeviceInformation)` @ `0x652780`
(source leaked by its own log strings: `…/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp`,
log label `"Session"`):

```c
// fn_00652780_Session.c (extract)
this[0x138] = 1;
local_60 = operator_new(0x1ac0);                     // sizeof(GalReceiver) == 6848
// zero-fill the 256-entry channel table: obj+0x900 .. obj+0x1900, stride 0x10
Mutex::Mutex((Mutex *)(local_60 + 0x1910));          // internal mutex constructed
Semaphore::Semaphore((Semaphore *)(local_60 + 0x1938));
// std::string SSOs: +0x1988/+0x19a8/+0x19c8/+0x19e8, +0x1a08..+0x1a68 (ptr = self+0x10)
*(local_60 + 0x1968) = PTR_vtable_0098eab8 + 0x10;   // secondary base's vptr
SslWrapper::SslWrapper((SslWrapper *)(local_60 + 0x1aa0));
// wrapped in a shared_ptr stored on Session:
//   this+0xa0 = refcount int*   (operator_new(4), inlined deleter)
//   this+0xa8 = GalReceiver*
… shared_ptr<GalReceiver>::putRef(...)               // weak symbol @ 0x54bff0, 3 sites
```

* `Session+0xa0/+0xa8` is the `shared_ptr<GalReceiver>`; `Session::InitGALReciver`
  @ `0x650210` reads it (`lVar5 = *(this+0xa8)`) and pokes the receiver directly:
  `+0x1988..+0x19e8` = `setIdentityInfo("sysT","SUBARU",…)`, `+0x1a08..+0x1a68` =
  `setHeadUnitInfo(…,"DENSO",…)`, `+0x1a88` driver position, `+0x1ab0/+0x1ab8`
  certificate-verification time, `+0x1a8c` session config (0 = Base, 7 = High/Middle
  `UI_CONFIG_HIDE_CLOCK|HIDE_PHONE_SIGNAL|HIDE_BATTERY_LEVEL`).
* The inlined deleter `shared_ptr<GalReceiver>::putRef` (weak, `0x54bff0`) proves the
  GalReceiver **destructor is also compiled into `androidauto_ps`** (same TU), not
  into `libaauto-receiver.so`.
* `shared_ptr<GalReceiver>` here is the 4-byte-refcount + inlined-deleter idiom
  (`operator_new(4)`, release site runs the member dtors inline) — same idiom used for
  the `AoapTransport` shared_ptr at accessor `+0x128/+0x130`.

### Who owns it, and the real call order

`CAndroidautoAccessorAauto::StartConnection(t_usbDeviceInformation)` @ `0x654910`:

```
1. operator_new(0x140) → Session::Session(...)            // GalReceiver constructed HERE
   accessor+0x18 = session
2. Session::StartConnection @ 0x6544d0   ("Step 3" in its own logs)
     InitGALReciver  @ 0x650210  → GalReceiver::init + AuthenticatorSetup
                                 + setIdentityInfo/setHeadUnitInfo/setSessionConfiguration
     VideoSinkSetup / InputSourceSetup / AudioSinkMedia+Guidance / AudioSource /
     SensorSource / BluetoothEndpoint / PhoneStatus / MediaPlaybackStatus /
     NavigationStatus / KeycodeSourceSetup   (11 endpoint setups)
     GalReceiver::start()  → Controller::start()          // NOT the I/O threads
3. operator_new(0xa8) → AoapTransport::AoapTransport(shared_ptr<GalReceiver>, aoapInfo*)
   call site 0x655011 (PLT stub 0x512f30 → GOT 0x98eed8)
   accessor+0x128/+0x130 = that transport
4. Transport::start(0,0,0,0)                             // starts the I/O threads
```

`CAndroidautoAccessorAauto::startAoap` @ `0x646e50` (the address called out in the
task) does **no** receiver construction: it builds `aoapTransportInfo_t`
(`"Android"` / `"Android Auto"` / `"http://www.bosch.com"` / `"1234567890"` +
vendorId/productId/serial from the USB device), calls
`AoapDevice::switchDevice(dev, info, out)` (10 s timeout) and returns `result == 0`.
Its caller `SwitchDevice` @ `0x647260` is logged as "Step 1".

### What this means for the LD_PRELOAD hook (the actual question)

* **You cannot interpose a GalReceiver constructor — there is none, and you don't need
  one.** The receiver is constructed (and destroyed) entirely inside `androidauto_ps`,
  long before any transport exists.
* The interposable seams are the **undefined dynamic symbols** `androidauto_ps` imports
  through the PLT/GOT:

  | Symbol | Called from | Hook effect |
  |---|---|---|
  | `adit::aauto::AoapDevice::switchDevice(...)` | `startAoap` @ 0x646e50 | return 0 → skip the USB AOA switch entirely (Step 1 passes without a phone on USB) |
  | `adit::aauto::AoapTransport::AoapTransport(shared_ptr<GalReceiver>, aoapTransportInfo_t*)` | 0x655011 via PLT 0x512f30 | **the** hook point — receives the live `shared_ptr<GalReceiver>` in RSI |

* The stock `AoapTransport` constructor does **no USB/libusb work** (verified in
  `fn_3675203630_AoapTransport.c`): it copies the `shared_ptr` into `+0x08/+0x10`,
  sets the vptr, constructs the embedded `GalReaderThread` @ `+0x18` and
  `GalWriterThread` @ `+0x38` (vtable+0x10, back-pointer at member `+0x18`), clears
  `+0x58` (stop flag) and the `shared_ptr` slot `+0x60/+0x68`, and seeds the status
  states `+0x74 = 400`, `+0x7c = 410`. So the clean recipe is:

  1. LD_PRELOAD interposes `AoapTransport::AoapTransport`;
  2. `dlopen("libaauto-aoap-transport.so")` + `dlsym` the original and **call it**
     (you get a fully constructed `Transport` base — embedded threads included — for free);
  3. overwrite the vptr at `+0` with your `WifiTransport` vtable
     (5 slots: `~dtor`, `~dtor(delete)`, `abortReads`, `read`, `write` — matches the
     vtable layout already RE'd);
  4. keep the socket fd in a side table keyed by `this`: the allocation size is baked
     into `androidauto_ps` as `operator new(0xa8)`, so you cannot grow the object.

* Ordering caveats that the RE settles: `GalReceiver::start()` runs **before** the
  transport exists (step 2 before step 3) and only starts the work queue
  (`Controller::start()`); the GalReader/GalWriter threads are **members of the
  Transport** and are started by the imported `Transport::start(int,int,int,int)`.
  Your substitute therefore must be constructed (step 2's trick) and must let the
  stock `Transport::start` run — exactly as the current code does.

---

## 2. `notifyStatus` enum — **semantics recovered for 8 of 14; no name table exists in the binaries**

`Transport::notifyStatus(GalReceiverTransportStatus)` @ `0x3676569730`, decompiled
(`out/libaauto-receiver.so/fn_3676569730_notifyStatus.c`):

| value | case | what it does | best-supported name |
|---|---|---|---|
| 400 (0x190) | own case | sets write-state `+0x74=400`, resets throttle `+0x70=0`, notifies listener (dedup: only if changed) | **write OK** |
| 401 (0x191) | grouped with 403 | sets `+0x74`, notifies | **write error** (generic) |
| 402 (0x192) | own case | sets `+0x74`, notifies **rate-limited** (counter `+0x70` cycles 0…9 ⇒ at most 1 callback per 10 calls) | **write I/O error** |
| 403 (0x193) | grouped with 401 | sets `+0x74`, notifies | **write timeout** |
| 404–409 (0x194–0x199) | *default* | logs `"Notified unknown status/error (%d)."` and notifies the listener with **420 (0x1a4)** | not handled by the base `Transport` |
| 410 (0x19a) | own case | sets read-state `+0x7c=410`, resets throttle `+0x78=0`, notifies (dedup) | **read OK** |
| 411 (0x19b) | grouped with 413 | sets `+0x7c`, notifies | **read error** (generic) |
| 412 (0x19c) | own case | sets `+0x7c`, notifies **rate-limited** (counter `+0x78`, 0…9) | **read I/O error** |
| 413 (0x19d) | grouped with 411 | sets `+0x7c`, notifies | **read timeout** (inferred by symmetry — see below) |

Notes, with confidence:

* **Two independent channels.** 400–403 maintain `Transport+0x70/+0x74` (write side),
  410–413 maintain `+0x78/+0x7c` (read side). The `AoapTransport` ctor seeds them with
  400 / 410 — i.e. "OK" is the idle state on both sides. Errors on the error path
  (402/412) are deliberately throttled; 401/411 and 403/413 are not.
* **The only caller in the whole firmware corpus is
  `AoapTransport::validateTransfer(int, bool)` @ `0x36752022c0`**
  (CallSites reports **0** call sites inside `libaauto-receiver.so` itself; no other
  `.so` in `/tmp/cp1-re` even imports `notifyStatus`). Its DLT strings name the
  semantics outright:

  | `validateTransfer(result, isWrite)` | notifies | DLT string |
  |---|---|---|
  | `result==0`, write | 400 | — |
  | `result==0`, read | 410 | — |
  | `result==-1`, write | 402 | `"I/O error (%d) occurred during write"` |
  | `result==-1`, read | 412 | `"I/O error (%d) occurred during read"` |
  | `result==-7`, write | 403 | `"Timeout (%d) occurred during write"` (returns −2) |
  | `result==-7`, read | **410** | `"Timeout (%d) occurred during read"` (returns 0 → treated as benign) |
  | any other err, write | 401 | `"Error (%d) occurred during write"` (returns −1) |
  | any other err, read | 411 | `"Error (%d) occurred during read"` (returns −1) |

* **413 is handled but never emitted** by this firmware (only `validateTransfer` calls
  `notifyStatus`), and read-timeout is reported as 410 above — so the name *read
  timeout* for 413 is an inference from the grouping (`411/413` share the read-state
  field exactly as `401/403` share the write-state field), **medium confidence**.
  A live DLT capture is still the only way to get Google's authoritative spellings.
* **The enum reaches at least 420**: the default branch forwards unknown values to the
  listener as `0x1a4`, so 420 is itself a member (likely "unknown/error"). 404–409 are
  declared-but-unhandled (14-case range check `status - 0x190 <= 0xD` in the switch,
  then `default`).
* **No name table exists anywhere to recover**: no `GalReceiverTransportStatus_Name`,
  no `_Name`/descriptor function for it (unlike the protobuf enums, which do have
  `FragInfo_IsValid` etc.), no string in `androidauto_ps`, `libaauto-receiver.so`,
  `libaauto-aoap-transport.so`, `libaauto-fs-auth.so` or `libaauto-developers-auth.so`.
  Ghidra enum analysis therefore yields *values and groupings*, not spellings — which
  is what the table above is.
* **Open item (medium confidence):** the listener slot the switch calls through
  (`Transport+0x68`, a `shared_ptr` whose refcount block is at `+0x60` — the ctor
  zeroes both, the dtor releases it) was **not found being set** in any code we
  decompiled, and `notifyStatus` has zero internal call sites. So in this firmware
  `notifyStatus` appears to only maintain the state fields and emit the "unknown"
  log; whether anything ever subscribes is unconfirmed. A DLT capture of a real
  session settles it.

**For the WifiTransport shim:** report 400/410 after a successful `write`/`read`,
402/412 on `EIO`, 403/413 on timeout, 401/411 on other errors — the base class does
the rest (throttling, dedup, normalization).

---

## 3. AA frame format — **fully recovered statically; no capture needed**

The framing code is all inside `libaauto-receiver.so` (ChannelManager + the two
transport threads). Addresses in `out/libaauto-receiver.so/`.

### Wire layout

```
byte 0        channel id (0 = control channel; 256-entry table at GalReceiver+0x900)
byte 1        flags
                bits 0-1 (0x03): FragInfo   (see table)
                bit     2 (0x04): control frame → handled by ChannelManager::handleChannelControl
                                   (set by queueOutgoing's bool arg; set for
                                    ChannelOpenResponse / ChannelCloseNotification)
                bit     3 (0x08): payload is TLS ciphertext (SslWrapper pipeline)
                bits 4-7        : unused (never read or written in this build)
bytes 2-3     payload length, BIG-ENDIAN uint16
[bytes 4-7]   total message size, BIG-ENDIAN uint32 — PRESENT ONLY when FragInfo==1
              (FRAG_FIRST); payload then starts at offset 8, otherwise at offset 4
payload       `length` bytes; if flag 0x08 set → TLS ciphertext, decrypted in place
              by SslWrapper::decryptionPipeline{Enqueue,Dequeue} (plaintext length
              replaces the header length after decrypt)
```

`FragInfo` is a protobuf enum in the firmware's `protos.proto`
(`FragInfo_IsValid(int)` @ `0x36764eb880` → `return value < 4`), values assigned by
`ChannelManager::messageToFrames` @ `0x3676560950`:

| value | name | where it appears |
|---|---|---|
| 0 | **FRAG_MORE** (middle fragment) | `bVar9 = -(uVar8 < 0x3f01) & 2` → 0 while more data remains |
| 1 | **FRAG_FIRST** | first frame when message ≥ `0x3f01` bytes; carries the total `message_size` in bytes 4–7 |
| 2 | **FRAG_LAST** | `bVar9 = 2` when the remaining bytes fit (`uVar8 < 0x3f01`) |
| 3 | **FRAG_SINGLE / none** | whole message fits in one frame (`message_size < 0x3f01`); no `message_size` field |

Max payload per frame: **`0x3F00` = 16128 bytes**; a message of `0x3F01` or more is
split FIRST/MORE…/LAST.

### Reassembly / validation (all confirmed in code)

* `ChannelManager::getAdditionalBytesToRead(header)` @ `0x367655e790`:
  `bswap16(header[2..3])`, then `+4` if `(header[1] & 3) == 1` — this is exactly what
  the reader needs after the first 4 bytes (and `GalReceiver::getAdditionalBytesToRead`
  @ `0x36764c99c0` just forwards to it).
* `ChannelManager::checkFragment` @ `0x367655f360`: accepts a frame when
  * no partial message pending → FragInfo must be FIRST(1) or SINGLE(3);
  * partial pending → current must be MORE(0) or LAST(2) (a new FIRST/SINGLE mid-stream
    is a framing error);
  * message completes on SINGLE(3) alone, or FIRST(1) → MORE(0)… → LAST(2);
  * **rejects any frame with flag 0x08 clear on channel ≠ 0** (return −3): channel 0 is
    the only channel allowed in plaintext.
* `ChannelManager::framesToMessage` @ `0x3676561c80`: SINGLE returns its payload as
  the message; otherwise allocates `message_size` from the FIRST frame and concatenates
  payloads until `accumulated == message_size`; mismatch →
  `"Framing error: expected FRAG_FIRST->message_size=%d, received=%d"`.
* `ChannelManager::decodeFrame` @ `0x367655e7b0`: parses the header exactly as laid out
  above, enforces `buffer_end == payload + length`
  (`"Framing error: len=%lu framelen=%d"` → returns −251 / `0xffffff05`), then runs the
  TLS decryption pipeline when flag 0x08 is set.
* `ChannelManager::queueIncoming` @ `0x36765620d0` is the demux:
  `decodeFrame` → *(flag 0x04 set?)* → `handleChannelControl` : `checkFragment` →
  `Channel::enqueueIncoming` → (complete?) `framesToMessage` →
  `MessageRouter::routeMessage` ; any failure → `sendFramingError()`
  (`queueOutgoing(ch 0, unencrypted, 2 bytes)`).

### Thread loops (what your transport must sustain)

* **Read** — `GalReaderThread::run` @ `0x36765699f0`:
  `readOrFail(transport, buf, 4)` → `getAdditionalBytesToRead(header)` (≤0 ⇒
  `"Bad payload length %d. Shutting down due to potential framing error."` +
  `unrecoverableError`) → `allocateBuffer` → copy the 4 header bytes →
  `readOrFail(buf+4, payloadLen)` → `GalReceiver::queueIncoming(IoBuffer)`.
  `Transport::readOrFail` @ `0x3676569960` loops on the **virtual `read` (vtable +0x18)**
  until the buffer is full (`−1` = fatal → stop, `−2` = retry).
* **Write** — `GalWriterThread::run` @ `0x3676569d00`:
  `GalReceiver::getEncodedFrame(IoBuffer*)` (backed by
  `ChannelManager::extractEncodedFrame` @ `0x3676562a00` → `encodeFrame` @
  `0x367655e620`, which writes the 4-byte header, the optional 4-byte `message_size`,
  and encrypts via `SslWrapper::encryptionPipeline*` when flag 0x08 is set) →
  `Transport::writeOrFail(buf+off, len)` → virtual `write` (vtable +0x20).

`encodeFrame` @ `0x367655e620` is the mirror of `decodeFrame` and confirms the byte
order (`out[2] = len>>8; out[3] = len&0xff`, `message_size` big-endian at 4..7).

### Consequence for the Wi-Fi path

The Wi-Fi transport carries **exactly this byte stream** (over TLS that
`GalReceiver`/`SslWrapper` already terminates — your TCP socket only shuttles
ciphertext once the handshake completes, and the pre-handshake channel-0 frames are
plaintext). No capture is required to implement it; a live capture would only be a
cross-check.

---

## Open items (unchanged, honestly)

1. Google's **authoritative spellings** for the 14 enum values — no name table exists
   in the binaries; needs a live DLT capture of a real session (`aauto_transport`
   context), or Google's GAL SDK headers.
2. Whether the `Transport` status listener (`+0x60/+0x68`) is ever subscribed to in
   this firmware (no writer found; see §2).
3. Flag bits 4–7 of byte 1: reserved/unused in this build (verified: never read or
   written).
4. `notifyStatus(413)`: never emitted by this firmware (inferred name only).

## Re-running

```sh
cd research_notes/subaru-aa-ghidra
A=/opt/homebrew/Cellar/ghidra/12.2/libexec/support/analyzeHeadless
# re-import (first time) or -process <name> -noanalysis (re-run):
$A ghidra_proj aa  -import /tmp/cp1-re/androidauto_ps \
   -scriptPath ghidra_scripts -postScript DumpAA.java out/androidauto_ps \
   "name:InitGALReciver" "callers:InitGALReciver" "name:startAoap" ...
$A ghidra_proj recv -import /tmp/cp1-re/libaauto-receiver.so \
   -scriptPath ghidra_scripts -postScript DumpAA.java out/libaauto-receiver.so \
   "name:notifyStatus" "str:Framing error" "name:extractEncodedFrame" ...
$A ghidra_proj recv -process libaauto-receiver.so -noanalysis \
   -scriptPath ghidra_scripts -postScript CallSites.java out/.../callsites.txt notifyStatus
```
