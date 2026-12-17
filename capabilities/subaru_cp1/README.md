# Subaru Gen 4 CP1 (Denso) Head Unit Research

Research into the **Subaru Gen 4 Denso CP1** infotainment platform
(2020–2022 Legacy/Outback, 2022–2023 WRX/BRZ).

**Status:** Firmware downloaded, unpacked, and statically analyzed.
No live unit access yet. No public jailbreak exists for this platform.

## Firmware analyzed

| Field | Value |
|-------|-------|
| Package | `Version13(RC2304)_F31BMM151-680(Mid).zip` (1.9 GB) |
| Model | F31BMM151-680 — 2021 Outback/Legacy Mid (11.6" no-nav) |
| Build | RC2304, July 2023 |
| Part numbers | platform `F31BMP151-680`, SoC `F31BMM151-680`, linux `F31BML151-604` |
| Source | [gen6firmware.com](https://www.gen6firmware.com/) → Google Drive mirror |

Downloaded to `/tmp/cp1-firmware/` (Mac). Unpacker: [sparkcyf/subaru-denso-tools](https://github.com/sparkcyf/subaru-denso-tools) `unpack_pkg.py`.

## Architecture

**QNX hypervisor** hosting **multiple Linux guests** (not a single-OS unit):

```
┌─ QNX Hypervisor (host) ─────────────────────────────┐
│  QNX_rfs.img (600 MB, QNX6, dual-root A/B hda6/hda7)│
│                                                      │
│  ┌─ Linux guest VM(s) ────────────────────────────┐ │
│  │ Linux_rfs.img (3.4 GB ext4, dual-root vda/vdb) │ │
│  │ Kernel 4.9.52-i915-gvt_qnx (Intel GVT)         │ │
│  │ 6× linux.config (virtio-net 172.16.21.3/24)   │ │
│  └────────────────────────────────────────────────┘ │
│                                                      │
│  hvImage_abl_emmc.img (32 MB hypervisor image)       │
│  bzImage (6.2 MB Linux kernel)                       │
└──────────────────────────────────────────────────────┘
```

### Multi-vendor hardware (from `.KWI` loaders)

| Vendor | Role | Loader |
|--------|------|--------|
| **Denso** | VCPU (main Cockpit Control Unit) | `LOADING_VCP.KWI` |
| **Yamaha** | Audio DSP | `LOADING_ADP.KWI` |
| **Clarion** | Radio tuner | `LOADING_TUN.KWI` |

### Key subsystems

- Weston/Wayland compositor + **Qt 5.3** HMI (views as **SWF/Flash** + XML)
- Intel **i915 GVT** (GPU virtualization to guests)
- CarPlay (`carplay_ps`), **Android Auto** (`androidauto_ps` — USB/AOAP only), iPod/iAP2
- Bluetooth (`btaudio_ps`), WiFi (`csr_wifi_application`, CSR 4422666C chip)
- SiriusXM (`sdars_ps`), Gracenote, PostgreSQL, mosquitto (MQTT)
- vsomeip (AUTOSAR SOME/IP), DLT logging, TPM 2.0
- Serial console **ttySC0** (getty), lighttpd web server
- RedBend delta updates (`soft_vup`)

## Credentials (from `etc/shadow`)

| User | Status | Shell |
|------|--------|-------|
| `root` | SHA-512 crypt, **randomized password** | `/bin/sh` |
| `20sbrKenpro` | SHA-512 crypt, **randomized password** | — |
| `adit-service` | **EMPTY PASSWORD** | `/bin/bash` |
| `ivilinux` | locked (`!`) | `/bin/sh` |

### Hashes (for offline cracking if needed)

```
root:$6$H6n3F/m6l5X$7VzAD8uStAsxqLF75FkyRvljk0A20T3dJud8qnqtTnetY7nDMDDxyGBfUuKNZDG7hxYScsNFnJULSXkYWy4d1/
20sbrKenpro:$6$rVKZVWI1qo//Q$J4LtQoEXtWCLArk20rPzuUlFkjhZw/WdSiFcZgu6ArlXY/1B.bpAWJ/se4WhvyyHmofZxrZ6l.9o7Pr41MrSt1/
```

John the Ripper (built on `zagato.alpina`) ran wordlist + incremental attacks —
**not cracked**; passwords appear randomized. Do not waste more time on JtR.

## Attack surface (ranked)

### 1. SSH empty-password for `adit-service` — PRIMARY VECTOR

From `sshd_config` + `sshd.socket`:

```
ListenStream=0.0.0.0:5657
PermitRootLogin no
PermitEmptyPasswords yes
```

`adit-service` has **empty password** and shell `/bin/bash`.
If SSH is reachable on the vehicle network (port **5657**):

```sh
ssh -p 5657 adit-service@<hu-ip>
# empty password → shell as adit-service
```

`adit-service` groups: `systemd-journal`, `busynosuid`, `dlt`, `shell`, `media`, `mnt-suid`.
Not in `sudo`/`wheel`. From this shell, look for:
- writable systemd units / PATH hijack to escalate to root
- `dlt` group access to diagnostic logs
- any setuid binaries

### 2. Serial console root autologin — PHYSICAL VECTOR

From `serial-getty-ttySC0.service`:

```
ExecStart=/sbin/agetty --autologin root -L 115200 ttySC0 vt100
```

**Root autologin** on UART `ttySC0` @ 115200 baud (SC16IS752 UART).
Physical access to the head unit's debug header → instant root shell.
No password needed.

### 3. Firmware modification (offline)

Integrity model:

| Layer | Mechanism | Cryptographic? |
|-------|-----------|----------------|
| Outer `HASHLIST.DAT` | CRC32 of 3× `LOADING_*.KWI` only | **No** |
| Package `HASHLISTEX.DAT` | CRC32 of each entry (filesystem images as wholes) | **No** |
| `.sign` files (kernel configs, bzImage) | 256-byte RSA signatures | **Yes** |
| `soft_vup` update installer | RSA verify (`D_MVUP_CRYPT_AES_RSA`, `repro-public-key.pem`) | **Yes** |

- `Linux_rfs.img` / `QNX_rfs.img` integrity = **CRC32 only** (no signature on the images themselves)
- BUT the USB update path (`soft_vup`) performs **RSA signature verification** on the package
- Public key at `usr/etc/repro-public-key.pem` (proprietary/encrypted format — not standard PEM)
- Signature scheme not yet fully reversed (256-byte sigs, likely RSA-2048)

**Implication:** Simply patching `/etc/shadow` in the image and re-packing will fail
`soft_vup`'s RSA check unless we also forge a valid signature (need private key or
find a verification bypass).

### 4. Other vectors

- **lighttpd** on default port, document root `/www/pages/` (only "It works!" page — low value)
- **USB update path** — look for signature-check bugs (cf. CVE-2018-18203 on Harman Gen 3)
- **adit-service empty password on serial** if getty without autologin is also present
- **KexAlgorithms** includes weak `diffie-hellman-group1-sha1` (SSH MITM if we get a position)

## Wireless Android Auto — NOT PRESENT

| Feature | Evidence | Verdict |
|---------|----------|---------|
| WiFi AP mode (`iw list` AP) | cfg80211.ko, mac80211.ko, CSR `ApBeaconingStart*`, hostapd+nl80211, **CarPlay-WiFi runs in production** | **YES — hardware/driver supports AP** |
| Wireless **CarPlay** | `cplay-hostapd.conf` (SSID `CarPlay-WiFi`, WPA2, Apple interworking), `cplay-dhcpd.conf` (10.0.0.0/24), `cplay-hostapd.service` | **YES — fully implemented** |
| Wireless **Android Auto** | `androidauto_ps` is USB/AOAP-only (`AoapTransport`, `usbDeviceList`, `AOAP_*`); **no** `aa-hostapd.conf`; **no** AA hostapd/dhcpd service; no WiFi-projection strings in AA stack; HMI says "requires Bluetooth" + "SDL/USB" | **NO — wired USB only** |

**Bottom line:** The WiFi chip (CSR 4422666C) and hostapd **can** do AP mode
(proven by CarPlay wireless), but Subaru/ADIT never wired up the Android Auto
wireless stack. Wireless AA would require adding hostapd config + DHCP + AA
wireless projection protocol (TCP/mDNS) — the hardware is capable, the software
is not present.

Wi-Fi **Hotspot** strings in HMI are for the vehicle's passenger hotspot
(unrelated to AA wireless).

## Integrity / signing details

- `HASHLISTEX.DAT` format: `>4H` header (header_size=16, count, record_size=160, flags=0x8000),
  then records of 128-byte name + be32 CRC32
- `.sign` files: 256 bytes (RSA-2048 signature size)
- `repro-public-key.pem`: proprietary binary format (OpenSSL parses as
  `EncryptedPrivateKeyInfo` — may actually be an encrypted key, or custom ASN.1)
- `soft_vup` strings: `D_MVUP_CRYPT_AES_RSA`, `Rpdac_request_sign_verify`,
  `/usr/etc/repro-public-key.pem`, `/data/swupdate/session_info/key.dat`

## Related public research

- [sgayou/subaru-starlink-research](https://github.com/sgayou/subaru-starlink-research) —
  CVE-2018-18203, full root on **Harman Gen 3** (2017–2019), NOT CP1
- [sparkcyf/subaru-denso-tools](https://github.com/sparkcyf/subaru-denso-tools) —
  early tooling for **CP1.5** (2023+), QNX lab, ALLUPD unpacker
- [gen6firmware.com](https://www.gen6firmware.com/) — firmware archive for Gen 4 CP1/CP1.5
- SubaruOutback forum gigathreads — firmware history and community mirrors

## androidauto_ps reverse engineering

See `subaru-cp1-wireless-aa/androidauto_ps-RE.md` (sibling repo) for the full static
analysis: Transport seam (`AoapTransport` → `GalReceiver::queueIncoming`), GStreamer
video path (`mfxdecode → waylandsink surface-id=5634`), IPC via `/dev/service_bus`
(Denso `service_bus.ko`), and recommended wireless-AA injection points.

**Ghidra pass on the three emulation gaps (2026-12-16):**
[`research_notes/subaru-aa-ghidra/ANALYSIS.md`](../../research_notes/subaru-aa-ghidra/ANALYSIS.md)
— (1) GalReceiver's constructor is *inlined into* `Session::Session` @ `0x652780`
(`operator_new(0x1ac0)`, `shared_ptr` member at Session `+0xa0/+0xa8`) so there is no
symbol to hook; the LD_PRELOAD seams are the imported `AoapTransport::AoapTransport`
(called at `0x655011`, handed the live receiver) and `AoapDevice::switchDevice`.
(2) `notifyStatus` 400–413 = two channels (write/read) × OK/error/I-O-error/timeout;
404–409 unhandled → forwarded as 420; only caller is `AoapTransport::validateTransfer`.
(3) AA frame format recovered statically: `[channel][flags][len_be16]` + optional
`message_size_be32` (FragInfo=FRAG_FIRST), flags bits0-1 = FragInfo (0=MORE 1=FIRST
2=LAST 3=SINGLE), bit2 = control frame, bit3 = TLS-encrypted, max `0x3F00` payload
per frame.

## Wireless CarPlay (proven in firmware)

- `carplay-wifi-smoketest.sh` → `carplay-smoketest -wl -ssid=X -passphrase=Y -channel=6`
- Stack: `carplayd` → `libcarplay-plugin-core.so` (Apple AirPlay receiver: Bonjour, RTSP, RTP, MFi)
- AP: `cplay-hostapd.service` (wlan0, 10.0.0.0/24, `cplay-hostapd.conf`)
- DHCP: `cplay-dhcpd.service` (`WLAN_INTERFACE=wlan0`)
- Full RE: `subaru-cp1-wireless-aa/next-RE-from-carplay.md` → answers: `RE-carplay-results.md`
- Transport/TLS/startAoap/protocol: `subaru-cp1-wireless-aa/RE-transport-tls-protocol.md`

## Next steps

1. **SSH to live unit** on port 5657 as `adit-service` (empty password) — if reachable
2. **Serial debug header** — `ttySC0` autologins root @ 115200
3. Reverse `repro-public-key.pem` format and `soft_vup` RSA verify — find bypass or weakness
4. Analyze QNX image (600 MB) for additional attack surface
5. Extract and reverse HMI SWF files / `ViewManager`
6. Look for USB update signature-check bugs (sgayou-style)
