# Worked example — upgrading the rear-view camera on an F22 / F32 (NBT EVO)

> **Your own car only.** Rear-view camera is factory option **3AG**; surround view is **5DL**.
> Nothing here defeats a safety, theft or emissions control, but the camera *is* a driver-assistance
> display: a half-finished retrofit that shows a frozen or mirrored image is worse than no camera.
> See [../LEGAL.md](../LEGAL.md).

**The question this answers:** *can I fit a camera from a newer BMW to my F22 / F32 and code it in?*

**Short answer:** you can fit a *newer* camera and it will work. You cannot get a *sharper picture*
that way, because on an F-car the bottleneck is the head unit's **analog composite video input**,
not the camera. The one coding value that bypasses that (`CAM_ECU = 25`, "Ethernet video") exists in
your unit's firmware but has nothing to connect to on an F-chassis.

This page splits that into: what the video path physically is (§1), which camera generations exist
and which your car can take (§2), what the HU coding map actually offers (§3), what a newer camera
buys you and what it doesn't (§4), and the read-only order of work before you buy a part (§5).

Mechanism lives in [`coding`](../capabilities/coding/); the method for anything below that is marked
unverified is [investigation-playbook.md](../docs/investigation-playbook.md).

---

## 0 · Confidence, up front

This page mixes three grades of evidence. They are labelled inline; don't collapse them.

| Grade | Means | Where it comes from |
|---|---|---|
| **firmware** | read out of the NBT EVO's own CAFD/binaries | this repo's [coding definitions](../capabilities/coding/definitions/cafd_00001ef6_definitions.md), CAFD `00001EF6` @ `006.048.013` |
| **third-party doc** | a retrofit vendor's pinout or schematic | cited, and **not** BMW's — re-check against ISTA/WDS for your VIN |
| **field report** | owners on forums who did it | directionally useful, mutually contradictory, **never** a wiring authority |

Everything firmware-grade below was derived on software line `007.051.002`. Re-read your own SVK
first — see [versioning.md](../docs/versioning.md).

---

## 1 · The video path is the ceiling

### 1.1 What the F-series head unit's connector carries

The NBT EVO main connector on an F-chassis presents **two differential analog composite (FBAS)
video inputs**:

| Pins | Signal | Used for |
|---|---|---|
| 26 / 27 / 28 | FBAS Shield / FBAS (−) / FBAS (+) — *"BASEPLATE"* | camera wired **direct** to the HU |
| 21 / 23 / 24 | FBAS (+) / FBAS Shield / FBAS (−) — *"TRSVC"* | camera **control module** feeding the HU |

*Grade: third-party doc* — from the
[Fxx NBT retrofit adapter schematic](https://www.bmwcustomretrofit.com/Manuals/FXX%20NBT%20Retrofit%20Adapter%20Brief%20Overview%20and%20Schematic%20Diagrams%20edition%202.pdf)
(Table 3a). Its scope is F01/F07/F10/F25 CIC→NBT, so treat the pin **numbers** as a starting point
for your F22/F32, not gospel: field reports disagree about neighbouring pins (pin 18 is reported as
MIC 2, not video, on NBT EVO —
[bimmerfest](https://www.bimmerfest.com/threads/need-help-with-oem-retrofit-rear-camera-on-f30-after-upgrade-to-nbt-evo-id6.1395674/),
[f10.5post](https://f10.5post.com/forums/showthread.php?t=1533867)). **Pull the wiring diagram for
your own VIN before you crimp anything.**

Both inputs are **composite**. That caps the picture at standard definition (≈720×480i NTSC /
720×576i PAL) after the HU's video decoder — whatever sensor is behind the lens.

### 1.2 The digital path exists in firmware, but not on your car

Your unit's coding map does know a non-analog camera path:

```
3001/4/11111111b — CAM_ECU — "Camera module video connection"
   1  Analog input 1, rear screens too
   5  Via video switch, input 1
  11  Analog input 1, no rear screens
  25  Ethernet video          <-- the digital path
 255  None
```
*Grade: firmware* ([definitions](../capabilities/coding/definitions/cafd_00001ef6_definitions.md),
token `CAM_ECU`, gate `3AG` / `609`, source firmware-trace.)

`25` is the value G-series retrofits pair with `CAMERA_SYSTEM = icam2_rvc`
([G30 guide](https://agenciaobi.com.br/elm1/bmw-retrofit-coding.html),
[G01 X4 thread](https://x3.xbimmers.com/forums/showthread/2108753/rear-camera-installation-g01-x4) —
*field report*). So the HU's software can take a digital camera feed.

What it has nowhere to take it **from** on an F-car:

- The NBT EVO housing has exactly **one OABR (automotive Ethernet) connector**, and the F-series
  retrofit schematic lists it as *"OABR connector; Telematic Communication Box 2 (TCB2) connection"*
  — Table 2, index 7 (*third-party doc*). It is not a camera port on this chassis.
- F-owners who set `icam2_rvc` report a **black screen**
  ([bimmerfest DE](https://www.bimmerfest.com/threads/f25-lci-2016-reverse-camera-retrofit-coding-issues.1437945/?tl=de):
  *"icam2_rvc war leider der falsche Wert (Bildschirm schwarz)"*; same on a
  [G01](https://x3.xbimmers.com/forums/showthread/2108753/rear-camera-installation-g01-x4)) —
  *field report*.

**Conclusion:** a G-series **ICAM2** camera is not a realistic F22/F32 upgrade. The coding value is
a red herring: it's there because one CAFD serves both F- and G-series applications of the NBT EVO.

---

## 2 · The three camera generations, and which one fits

| | **TRSVC** | **ICAM** | **ICAM2** |
|---|---|---|---|
| Era | ≈2012–2017 | **by 08/2016 at the latest** (F15 first), mainstream ≈2017+ | G-series |
| Topology | separate control module in the footwell, camera → module → HU | no module; smart camera direct to HU + K-CAN | own coded ECU (has its own CAFD in E-Sys) |
| Video to HU | FBAS (pins 21/23/24) | FBAS (pins 26/27/28) | digital / `CAM_ECU=25` |
| On an F22/F32 | native, if 3AG/5DL ordered | **the realistic upgrade** | not wired for it |

Sources: the "intelligence built into the camera lens itself" characterisation from
[Prolazo](https://www.prolazo.com/chassis/f10) (*vendor page*); ICAM2-as-its-own-ECU (it has its own
CAFD, so it is a coded control unit, not a dumb camera) from
[bimmerfest DE](https://www.bimmerfest.com/threads/f25-lci-2016-reverse-camera-retrofit-coding-issues.1437945/?tl=de)
(*field report*).

**The ICAM date is contested, and the earlier date is better sourced.** Prolazo dates ICAM to
"approx. 2018–2019" and ties it to "the NBT EVO / LCI transition". But the
[Fxx retrofit schematic](https://www.bmwcustomretrofit.com/Manuals/FXX%20NBT%20Retrofit%20Adapter%20Brief%20Overview%20and%20Schematic%20Diagrams%20edition%202.pdf)
is **Rev 2, dated 08/2016** and already advertises *"ICAM rear view camera support (F15 ICAM camera
on prefacelifted Fxx cars)"* as a shipping feature — so an ICAM camera existed, and was already being
retrofitted to pre-LCI F-cars, by mid-2016. A dated document beats an undated vendor year-range.

Two consequences for an F22/F32:

- The ICAM camera is **not** a newer part you'd be back-porting from a later car. It is contemporary
  with your chassis, and that retrofit adapter's whole selling point was making an F15-era ICAM work
  on a *pre-facelift* F-car. That is good news for feasibility and bad news for the "newer = better
  picture" premise — it's one generation over, not three.
- Prolazo also says TRSVC and ICAM *"use different wiring, modules, and camera hardware and are not
  interchangeable"*. Treat this as a **swap, not a substitution**: camera, loom and coding together.

**Why BMW switched, and why it matters to you:** the change was driven by **bus topology, not video
quality**. A field report on a 2017 F34 puts it plainly: the old TRSVC hung off K-CAN1, which stopped
existing there from 07/2017, so ICAM was moved to K-CAN2
([bimmerfest DE](https://www.bimmerfest.com/threads/f25-lci-2016-reverse-camera-retrofit-coding-issues.1437945/?tl=de)).

That is also the **main F22-specific blocker**. Multiple owners report the F22's FEM speaks **K-CAN3**
where a TRSVC module expects **K-CAN1**
([bimmerfest](https://www.bimmerfest.com/threads/help-reverse-camera-retrofit-3ag.1325661/),
[bimmerpost](https://f30.bimmerpost.com/forums/showthread.php?t=1279783) — *field report*, and one
thread reports taillight faults from tapping FEM A173\*8B pins 51/52). **Verify your own FEM's K-CAN
assignment from the wiring diagram, not from this page.**

### 2.1 The F32's decoded VO, and what it settles

The F32 (`…713031`, built **2015-11-03**, 428i / N20 / RWD coupe) decodes to this, via
[mdecoder](https://www.mdecoder.com/) — *third-party decoder, reflecting BMW's VO record, not a read
from the car*:

| Code | | Bearing on this page |
|---|---|---|
| **`S3AG`** | **Reversing Camera** | **the car was ordered WITH a camera** |
| **`S508`** | Park Distance Control (PDC) | satisfies the `MACRO_PDC` gate |
| `S609` | Navigation Professional | satisfies the second `CAM_ECU` gate |
| `S610` | Head-Up Display | matches what's fitted |
| `S6WA` | Instrument Panel With Extended Scope | matches |
| **`S6CP`** | **Smartphone Integration** | see the warning below |
| `S6AE` / `S6AK` / `S6AP` | TeleServices / ConnectedDrive / Remote | — |
| `S322` | Comfort Access | — |
| **absent: `5DL`** | surround / top view | §3.3 is FA-suppressed on this car |
| **absent: `5DP`** | ParkMaster / PMA | every `5DP`-gated option in §3 is inert here |
| **absent: `507`** | PDC rear only | `508` covers it |

**This reframes the F32 entirely.** It is not a camera *retrofit* — the car was built with `3AG`. For
that car the question in the page title is literally the right one: **upgrading** an existing camera,
with the FA gates for `MACRO_RV_C`, `MACRO_PDC` and `CAM_ECU` already satisfied.

### 2.1.1 "TRSVC → ICAM" means two different things — only one of them costs money

This phrase is all over the forums and it conflates a **coding change** with a **hardware swap**. They
have completely different cost, risk and evidence.

**(a) The coding change — `CAMERA_SYSTEM` `trsvc` (`01`) → `icam_rvc` (`02`).** Same camera, same
wiring, one FDL value. Free, instantly revertible, and it is a **well-attested fix**, not a mod. The
symptom it fixes is specific: the camera image **cuts out about once a second**. An F22 LCI owner
reports that cars built **before 03/2018** have the camera mode defaulted to TRSVC after coding, that
this produces exactly that flicker, and that changing it to ICAM in FDL fixes it
([bimmerfest](https://www.bimmerfest.com/threads/help-reverse-camera-retrofit-3ag.1325661/) — *field
report*; values `none=00, trsvc=01, icam_rvc=02` per
[bimmerfest](https://www.bimmerfest.com/threads/hu-nbt2-rear-camera-fdl-coding.1427786/)).

**(b) The hardware swap — fit an actual ICAM camera and loom.** Parts, labour, and per §2 the two are
*not interchangeable*: different camera, different wiring. This is the expensive reading.

> **A coding value is not evidence of a module.** `CAMERA_SYSTEM = trsvc` does **not** mean a TRSVC
> control module is fitted. On a `3AG`-only car the camera wires straight to the head unit and there is
> no module at all — the coding value is simply often left at `trsvc`, wrongly. Posters converge on
> this: *TRSVC is set only when you have top view cameras*, and a camera wired directly to the HU
> should be on `icam_rvc`
> ([bimmerfest](https://www.bimmerfest.com/threads/help-reverse-camera-retrofit-3ag.1325661/)).

**Which makes a concrete, testable prediction for the F32.** It has `3AG` and **no `5DL`** (§2.1) — so
there is no top/side camera, hence almost certainly no TRSVC module, hence its *correct*
`CAMERA_SYSTEM` is probably **`icam_rvc`, not `trsvc`**. If that car's camera currently flickers,
cuts out, or shows "camera failure", change (a) is the first thing to try and it costs one coding
write. Read the value first (§5 step 2) — it may already be right.

**Has anyone done it on an F22 or F32 specifically?**

- **(a) coding-only: yes** — the F22 LCI build-date report above is the closest match to your cars.
- **(b) hardware swap: no documented case found on either body.** The ICAM swap reports are F30/F31
  (same platform generation, different shell). One search explicitly turned up *no* report from anyone
  who documented the full swap end to end. Treat (b) as unproven on an F22/F32.

**Build date gates (b), and the sources conflict on the bus.** One poster says cars **before 07/2017**
have K-CAN1 on FEM pins 51/52 *so you can use ICAM1*, and that 07/2017–03/2018 cars need a different
FEM ([f30.bimmerpost](https://f30.bimmerpost.com/forums/showthread.php?t=1938618)). That cuts against
the account in §2 that TRSVC needs K-CAN1 while ICAM moved off it — the sources genuinely disagree
about which generation wants which bus, and **neither is backed by a diagram.** On build date alone:
the F32 (**2015-11**) is comfortably pre-07/2017; the F22 (2017) needs its exact build month checked.

Also flagged by the same poster: the **similar-looking F15 ICAM part reportedly won't work**. Note
that the 08/2016 retrofit adapter in §2 advertised F15-ICAM support on pre-LCI Fxx cars — but it did
so *through an adapter doing protocol conversion*, so both claims can hold. Don't buy an F15 part for
a direct install on this evidence.

**Claimed upside of (b),** from one poster: cheaper than TRSVC, no module, single cable, easier
install, and *"better quality than TRSVC 2"*
([bimmerfest](https://www.bimmerfest.com/threads/help-reverse-camera-retrofit-3ag.1325661/)). The
picture-quality claim is one person's unquantified impression, and §1's composite ceiling still
applies. The install-simplicity claims are credible and matter mainly to someone starting from nothing
— which, on the F32, you are not.

### 2.1.2 ⚠️ Conflicting evidence on `6CP` — resolve before any VO recode

Every camera-retrofit guide in §2's sources opens with: **add `3AG` to the VO/FA and recode.** Whether
that is safe here turns on `6CP`, and the two available sources disagree:

- **The decoder says `S6CP` is present** on the F32 — so a VO recode would *keep* CarPlay.
- **A prior read recorded `6CP` as absent** from both cars' FAs, with CarPlay nonetheless working —
  which would mean `CARPLAY_SWT` is set without FA justification, and a recode would clear it.

Neither is obviously wrong, and they are not necessarily contradictory: BMW's server-side VO record
and the FA actually stored in the car **can diverge**, especially on a car that has had a head-unit
retrofit. There is circumstantial support for exactly that here — in the decoder's Multimedia block
`S6CP` and `S6NW` appear *after* `S6WA`, out of the sort order the rest of the list follows, and
`SSPBR` ("Retrofit Sport Brake") sits in Other Equipment. That pattern is what appended, post-factory
VO entries look like. If `6CP` was added to the VO record during the NBT EVO retrofit, the decoder and
a car read can legitimately disagree.

**Until that is settled from the car, keep the conservative rule: do the camera work with FDL coding
only.** Set `MACRO_RV_C`, `CAM_ECU` and `CAMERA_SYSTEM` directly (§3.1) rather than adding `3AG` and
letting a VO recode derive them. On the F32 the FA gates are already satisfied (§2.1), so **there is no
reason to touch the VO at all** — which makes the disagreement moot for the work on this page. Settle
it anyway before any *future* VO recode, and if you do recode, plan on re-applying `CARPLAY_SWT` **and**
`CAMERA_SYSTEM` afterwards and verifying both.

The underlying mechanism is not in doubt, only `6CP`'s status: §3.1 notes that a VO recode re-defaults
`CAMERA_SYSTEM` back to TRSVC. That is what an FA recode does to *every* FA-gated bit.

### 2.2 What each of your two cars brings to this

| | **F32 428i** (2015-11, N20, 6MT) | **F22 M240i** (2017, B58M, ZF8) |
|---|---|---|
| NBT EVO | **retrofit** | stock |
| Factory camera | **`3AG` — yes** | **not yet decoded** |
| PDC | `508` | not yet decoded |
| Surround view | `5DL` absent | not yet decoded |
| The decisive unknown | did the EVO retrofit carry the camera video pair across? | FEM K-CAN topology (below) |

- **F32 — the real question is the quadlock, not the loom.** The car has factory `3AG`, so the
  tailgate→HU video pair *exists*; what's unknown is whether the NBT EVO retrofit brought it to the
  right pins. This is a known, solved problem: one owner moving CIC→NBT EVO reported he had to **repin
  the OEM backup camera on the quadlock**, and that after swapping the pins to the NBT positions the
  camera worked ([f30.bimmerpost](https://f30.bimmerpost.com/forums/showthread/2211641/cic-to-nbt-evo-retrofit)
  — *field report*). So §5 step 5 on this car is a **pin-position check**, not a continuity hunt —
  cheaper and more likely to resolve than I first wrote.
- **F22 — still undecoded.** mdecoder's free tier cut off after one VIN. Its FA is unknown: `3AG`,
  `508`/`507`, `5DP` all unconfirmed. Don't assume it mirrors the F32; it's a different model year,
  a different trim, and the car whose head unit is original. It is also the one the K-CAN3 reports
  (below) are about.
- **Both run ID6.** This page's coordinates come from CAFD `00001EF6` @ `006.048.013`. Confirm each
  car's live CAFD with `identify_btld.py` before trusting a coordinate — tokens carry across builds,
  coordinates may not ([versioning.md](../docs/versioning.md)). **The F32's head unit was swapped in**
  (operator, 2026-12-18), which makes a divergence there more likely, not less — its software line
  follows that unit's history, not the car's build date. The F22's head unit is the car's own.
- **The F32's S610 HUD is not in scope here**, but it shares the parking/camera display path's coding
  neighbourhood. Don't batch HUD and camera changes in one write.

**Parts, for orientation only.** The F22/F32-era 3AG camera is **66539240351** (supersedes
66539216283 / 66539191224), listed by retailers for F22, F30, F32, F10, F01 and also used in top-view
cars ([ECS](https://www.ecstuning.com/b-genuine-bmw-parts/rear-view-camera/66539240351/),
[antparts](https://www.antparts.com/products/bmw-reversing-camera-66539240351-for-f30-f32-f34-f36-f10-f07gt-e70-e71-rear-view-trunk-lid-backup-camera/)).
Retailer fitment lists contradict each other; **confirm against your VIN in the EPC**, not a listing.
ICAM retrofit looms are sold specifically for F20/F30/F15/F25/F48
([emtronika](https://emtronika.com/en/wiring/381-BMW-ICAM-NBT-EVO-reverse-camera-retrofit-wiring-F20-F30-F15-F25-F48-F55.html))
while ICAM2 kits are sold for G11/G30/G01/F48
([emtronika](https://emtronika.com/en/backup-cameras/411-icam2-bmw-reverse-parking-rear-view-camera-retrofit-kit-evo-x1-5-7-g11-g30-g01.html))
— that split is itself evidence for §1.2.

---

## 3 · What your head unit's coding map actually offers

All *firmware*-grade, CAFD `00001EF6`. Coordinates are `datagroup/byte/mask` — see
[coding/04-definitions.md](../capabilities/coding/04-definitions.md).

### 3.1 The ones you must get right

| Coordinate | Token | What it does |
|---|---|---|
| `3001/4/11111111b` | `CAM_ECU` | how the camera's video is wired (§1.2). F-cars: `1` / `11` (analog in 1, with/without rear screens) or `5` (via video switch) |
| `3001/61/00001111b` | `CAMERA_SYSTEM` | which camera system: `0` none · `1` top/surround service · `2` iCam RVC · `3` iCam high-end · `4` iCam2 RVC · `5` iCam2 high-end |
| `3001/16/00000100b` | `MACRO_RV_C` | master "rear-view camera fitted" — enables camera display + PDC overlay. Gate: **3AG** |
| `3001/18/00010000b` | `VIDEO_WATCHDOG_REARVIEW` | signal-loss watchdog on the rear camera feed. Gate: always |
| `3001/3/00001000b` | `MACRO_PDC` | PDC fitted. Gate: 508 / 5DP / 507 |

Field reports converge on `CAM_ECU = 11` + `CAMERA_SYSTEM = trsvc` as the stock F-series 3AG
combination, with `icam_rvc` as the fix when the picture *"cuts away every second"*
([bimmerfest](https://www.bimmerfest.com/threads/help-reverse-camera-retrofit-3ag.1325661/),
[cartechnology](https://www.cartechnology.co.uk/showthread.php?tid=51091&pid=448996)). Two warnings
from the same threads: a **VO/FA recode re-defaults `CAMERA_SYSTEM` to TRSVC**, so re-apply the FDL
value afterwards; and the camera needs a **power cycle** after coding before it reports in.

### 3.2 The interesting ones — newer-camera features the HU already knows

These are the actual reason to care about a newer camera. All exist in your unit's map; **none is
verified to work on an F22/F32** — they are candidates for
[apply-observe-revert](../capabilities/coding/05-apply-observe-revert.md), not instructions.

| Coordinate | Token | What it claims to do |
|---|---|---|
| `3001/64/01000000b` | `ICAM_PBA` | **Panoramic Back-view Assist** — the wide "panorama" rear view, via the iCam camera |
| `3001/64/10000000b` | `ICAM_SBA` | Side-view Back-view Assist |
| `3001/65/00000001b` | `ICAM2_CAMERA_SELECTOR` | camera source selector for multi-camera iCam2 setups |
| `3001/65/00000010b` | `ICAM2_HELLIGKEIT_KONTRAST` | user-adjustable brightness/contrast for the camera display |
| `3001/66/00100000b` | `REARVIEW_REGULATION` | regulatory display mode (mandatory-display markets) |
| `3001/52/11111111b` | — | camera legal disclaimer screen |
| `3000/15/00000001b` | `X_VIEW` | X-View 360°/3D surround view on the HU display |
| `3000/30/01000000b` | `REMOTE360` | remote/external 360° surround camera |
| `3001/24/00010000b` | — | car-wash button in the parking & camera menu |

`ICAM_PBA` is the single best coding-only experiment on this list: it is an **iCam** feature (not
iCam2), so it's the one that plausibly rides on an F-series analog ICAM camera. Pair it with
`CAMERA_SYSTEM = 2` or `3`.

### 3.3 Surround view (5DL) — what it would need

| Coordinate | Token |
|---|---|
| `3001/16/00001000b` | `MACRO_SV_C` — side-view camera fitted |
| `3001/16/00010000b` | `MACRO_K_C` — camera system active |
| `3001/15/11111111b` | top-view display panel width (400 / 440 / 520 px) |
| `3001/18/00001000b` / `00100000b` | side-view / top-view video watchdogs |

**On the F32 this section is dead on arrival**: its VO has no `5DL` *and* no `5DP` (§2.1), so these
bits are FA-suppressed, and enabling them would need the VO recode §2.1.2 says to avoid. Treat 5DL as
out of scope for that car unless you decide to take the VO question on deliberately. The F22's VO is
not yet decoded.

Hardware, not coding, is the wall here: cars without factory 5DL lack the **mirror housings and
bumper mounts** for the side and front cameras and the factory wire routes
([bimmerpost F30 DIY](https://f30.bimmerpost.com/forums/showthread/1130598/diy-f30-surround-view-retrofit/page/2)).
One F30 owner ran top-view **without** the side cameras — it worked, with silent logged faults
(*field report*). Plus the same K-CAN problem as §2.

### 3.4 A trap worth knowing

`3001/21` … `3001/28` are the `VEH_DIM_*` car-size bytes (reference point to front / rear / rear axle,
width without mirrors). They look exactly like the knobs you'd want for tuning dynamic-guideline
geometry. **They have no reader in this build.** The repo's firmware trace found no accessor in
`EarlyVideoApp` or `EarlyICam2App` for EXBOX bytes 21–28; the HMI's 3D car takes its size from
`widget/variantregistry.pbvar` instead. Changing them is expected to do nothing. *Grade: firmware.*

---

## 4 · So what does a newer camera actually buy you?

**Not resolution.** Through pins 26/27/28 or 21/23/24, you get composite SD. A 720p sensor behind the
lens is downsampled to NTSC/PAL before the HU ever sees it. Retailer "720p" specs on aftermarket
G30 cameras are not a claim about what reaches your screen.

**What it can buy you:**

- **Optics and sensor.** Low-light performance, dynamic range (bright sky over a dark garage ramp),
  smear, and lens field of view are all camera-side and survive the analog path. This is the only
  real picture-quality gain available. But temper it: per §2 the ICAM camera is roughly *one*
  generation newer than your chassis, not three, and **no source — firmware, BMW, or field —
  quantifies the difference**. Nobody has posted a side-by-side. Budget for "possibly somewhat
  better", not "transformed".
- **`ICAM_PBA` / panorama view**, *if* §3.2 pans out on your car.
- **Bus sanity.** On a late-build F-car whose FEM no longer has K-CAN1, an ICAM camera is the
  *supported* part and a TRSVC module is the one fighting the topology.

**What it costs you:** the HU-side overlays — dynamic guidelines, PDC graphics, the parking view —
are rendered by the head unit from steering angle, not by the camera (`EarlyVideoApp` /
`EarlyICam2App`, whose video-source bytes index `CPVideoRouting::getRoute`'s 26-row route table; see
[architecture.md](../docs/architecture.md)). Changing cameras changes the picture inside the frame,
not the graphics drawn over it.

**The honest recommendation:** if the goal is a *better-looking* reverse image on an F22/F32, the
ceiling is set by the HU and there is no camera part number that lifts it — the upgrade is worth
doing only for optics, and the gain is unquantified (above). If the goal is *getting a factory camera
working at all*, §3.1 plus the right loom for your K-CAN topology is the whole job.

**The best value-for-effort on this page is neither, and both candidates are coding writes:**
`CAMERA_SYSTEM` → `icam_rvc` on the F32 (§2.1.1 — likely the *correct* value for a `3AG`-without-`5DL`
car, and the known fix if its picture flickers), and §3.2's `ICAM_PBA`. Each costs one write and a
revert. Exhaust those before spending anything on hardware.

---

## 5 · Order of work — all reads, no parts, no risk

Do these **before** buying anything. Every step is non-destructive.

1. **Confirm the platform and build.**
   ```
   python -m capabilities.coding.tools.identify_btld --host <HU>
   ```
   Prints BTLD + live CAFD. If the CAFD isn't `00001EF6` at a layout listed in
   [versioning.md](../docs/versioning.md), the §3 coordinates need regenerating from *your* CAFD
   ([coding/04](../capabilities/coding/04-definitions.md)) — the tokens carry, the coordinates may not.

2. **Back up and dump current coding** — per car, they will differ.
   ```
   python -m capabilities.coding.tools.read_coding   --host <HU> -o f32-baseline.ncd
   python -m capabilities.coding.tools.decode_coding f32-baseline.ncd --dg 3001
   ```
   The backup is your one-command revert. The decode tells you what `CAM_ECU`, `CAMERA_SYSTEM`,
   `MACRO_RV_C` and `MACRO_PDC` are **right now**, in words. Keep both cars' dumps — compare them with
   `decode_coding --json` rather than by eye.

   While you're in there, **record `CARPLAY_SWT` for each car too**. Per §2.1 it is unjustified by the
   FA on both, so this dump is the only record of its correct value if anything later clears it.

3. **Read the FA/VO.** Which of **3AG**, **5DL**, **507**, **508**, **5DP** does each car actually
   carry? Most of §3 is FA-gated — the HU ignores a bit whose option isn't in the order. 5DL retrofit
   kits are routinely sold requiring 507 or 508 as a prerequisite. **Read this from the car**, not
   from a VIN-decoder website: it avoids handing your VIN to a third party, and on the F32 the FA is
   the thing most likely to disagree with the retrofitted HU anyway.

4. **Read DTCs** on HU, FEM and (if present) TRSVC/ICAM. A camera that "doesn't work" often has
   already told you why.

5. **Check the wiring, per car.** Which K-CAN the FEM uses, and whether pins 21/23/24 and 26/27/28 on
   the HU connector are populated. §1.1's pin numbers are third-party and F01/F10-scoped — this step
   is what makes them trustworthy or not. **On the F32 this is the decisive step**, not a formality:
   its HU is a retrofit (§2.2), so the trunk→HU video pair may simply not exist. A continuity check
   there decides whether this is a coding job or a wiring job.

6. **Only then** decide between: recode what's already fitted (§3.1), fit a newer ICAM camera (§2),
   try the panorama bit (§3.2), or leave it alone.

---

## 6 · If you change coding, change it like an experiment

Rear-view camera coding is the textbook case for
[coding/05 — apply, observe, revert](../capabilities/coding/05-apply-observe-revert.md), because
whether a bit does anything depends on hardware the map cannot see:

- **FDL coding only — do not add `3AG` to the VO and recode.** On the F32 there is no need: `3AG` is
  already in the VO and the gates are satisfied (§2.1). On both cars there is also an unresolved
  `6CP`/CarPlay risk in doing so (§2.1.2). FDL avoids the question entirely.
- Stage the revert (`f32-baseline.ncd`) **before** the first write.
- Change **one** thing. `CAMERA_SYSTEM` and `CAM_ECU` interact; moving both at once tells you nothing.
- Decide in advance what failure looks like: black screen, picture that cuts out once a second,
  "rear view cam defect" message, or HMI freeze — all four are reported outcomes.
- **Power-cycle** between writes. The camera doesn't re-enumerate without one.
- Re-apply `CAMERA_SYSTEM` after **any** VO/FA recode; it re-defaults to TRSVC.
- If it breaks, revert first, investigate second. `EarlyVideoApp` / `EarlyICam2App` log their coding
  reads with `<EarlyVideo>`-prefixed lines — snapshot the log **before** the reset
  ([hmi-debugging.md](../docs/hmi-debugging.md)).

---

## Open questions

Honest gaps, for whoever picks this up next:

1. **Does `ICAM_PBA` do anything on an F-chassis with an analog ICAM camera?** Nobody has reported
   trying it. Cheapest high-value experiment on this page.
2. **Is there any route to feed `CAM_ECU = 25` on an F-car?** The firmware path exists. Whether the
   HU's OABR port can be re-tasked from TCB2 to camera video is unknown — it would need the route
   table in `CPVideoRouting::getRoute` read out to answer properly
   ([investigation-playbook.md](../docs/investigation-playbook.md)).
3. **What actually separates `CAMERA_SYSTEM` `2`/`4` (RVC) from `3`/`5` (high-end)?** No source,
   firmware or field, explains it. Visible in the map, unexplained.
4. **F22 K-CAN3 vs K-CAN1** — asserted repeatedly in forums, never with a diagram. Settle it from
   ISTA for a specific VIN.
5. **Is the F32's factory camera pair landed on the right quadlock pins after the EVO retrofit?**
   (§2.2) A pin-position check answers it and costs nothing. Most likely single point of failure on
   that car.
6. **Does the F22's VO contain `3AG` / `508` / `5DP`?** Undecoded — mdecoder's free tier allows one
   VIN per day (§2.2). Either retry the decoder, or read the FA from the car.
7. **Which bus does each camera generation actually want?** (§2.1.1) One account has TRSVC needing
   K-CAN1 and ICAM moving off it; another has pre-07/2017 cars keeping K-CAN1 on FEM pins 51/52
   *so that* ICAM1 can be used. Neither comes with a diagram. This is the single most-repeated and
   least-evidenced claim in the whole area.
8. **Is `6CP` in the F32's stored FA or only in BMW's VO record?** (§2.1.2) The decoder says present;
   a prior car read said absent. Both can be true if the retrofit updated one and not the other. Does
   not block anything on this page — the F32 needs no VO change — but it must be settled before any
   future VO recode.
