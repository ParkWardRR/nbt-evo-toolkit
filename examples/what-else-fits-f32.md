# What else can be bolted onto the F32?

**Question:** beyond the camera and the trailer module, what other ECUs could this car take?

**Method:** instead of listing BMW's catalogue from memory, ask *the car's own head unit*. Many NBT
EVO coding parameters are **FA-gated** — the HU ignores the bit unless the order (FA/VO) carries the
option code. Invert that and every option named in a gate is something **the HU is already built to
integrate**. Subtract the F32's decoded VO and what remains is the head-unit-side shortlist.

```sh
python capabilities/coding/tools/retrofit_candidates.py \
  --vo "2VB 302 322 3AG 459 508 534 544 563 609 645 655 676 6AE 6CP 6NH 6NW 6WA 7AC 853" \
  --hardware-only --show 8
```

99 option codes appear in HU coding gates on CAFD `00001EF6` @ `006.048.013`. The F32 carries **20**
of them. This page triages the rest.

> **What a hit does and does not mean.** It means the head unit won't be the obstacle — it already
> has parameters, HMI screens and menu entries for the feature. It says **nothing** about whether the
> module exists for this chassis, whether the loom is there, which other ECUs must also be coded, or
> whether it's worth the money. Those are the expensive parts, and they're all out of scope of this
> query. Confidence grades below follow the convention in
> [rear-view-camera.md](rear-view-camera.md) §0.

## 1. Real module retrofits, ranked by what the HU unlocks

### 1.1 KAFAS camera → `5AS` Driving Assistant (+ `5AD`, `8TH`)

The single biggest feature-per-module win. One module — the **KAFAS** mono camera behind the
windscreen — satisfies three gates at once:

| Gate | Coordinate | Parameter |
|---|---|---|
| `5AS` / `5AD` | `300A/49/01000000b` | `LANE_DEPARTURE_WARNING` |
| `5AS` / `5AD` | `300A/1/00001100b` | `SPURVERLASSENSWARNUNG` (version) |
| `5AS` / `5AD` | `300A/0/11000000b` | `PERSONENWARNUNG_TAGS` (pedestrian warning, daytime) |
| `5AS` | `300A/48/00010000b` | `PERSONEN_WARNUNG` |
| `5AS` | `300A/49/00010000b` | `BRAKE_ASSISTANT_CCM` |
| `5AD` | `300A/49/00100000b` | `BRAKE_ASSISTANT_FCW` (forward collision warning) |
| `8TH` | `3001/2/10000000b` | `SPEEDLIMIT_INFO` |

So: lane departure warning, pedestrian warning, forward collision warning, speed limit display, and
high-beam assist all hang off one camera. Note these parameters live in datagroup **`300A`**, which
is the HU's *assistance* page — the HU is the **display and configuration surface**; the warnings
themselves are computed in KAFAS and distributed over the bus.

- **Evidence: firmware** for the coordinates and gates. **Field report** for the retrofit itself —
  this is a well-trodden F3x/F2x job.
- **Cost driver:** KAFAS module, bracket, a windscreen with the correct camera mount pad (often the
  real expense), K-CAN wiring, and FEM/KOMBI coding in addition to the HU.
- **Caveat:** `8TH` Speed Limit Info also wants map data with speed limits; on a 609 Professional nav
  car that's present.

### 1.2 `5DP` PMA — Parking Assistant

| Coordinate | Parameter |
|---|---|
| `3001/3/00001000b` | `MACRO_PDC` |
| `3001/3/00000010b` | `PDC_FLANKENSCHUTZ` (flank protection — side sensors) |
| `3001/13/01110000b` | `MACRO_PMA_EINPARKEN` (park-in version) |
| `3001/65/01000000b` | `AUTO_PDC` (automatic activation) |

This is the gate family flagged in [trailer-module.md](trailer-module.md) §4.1 as the reason the PDC
investigation dead-ended: the F32 lacks `5DP`, so the whole Active-PDC/auto-activation family is
inert on this car. Retrofitting PMA needs the PMA control unit **and** the four side ultrasonic
sensors in the bumpers — a bumper-off job on both ends. Heavy.

- **Worth noting for the trailer project:** `AUTO_PDC` is about *when PDC switches itself on*, not
  about suppressing it for a hitch. It does not solve the bike-rack problem.

### 1.3 `5DF` Active Cruise Control with Stop&Go

| Coordinate | Parameter |
|---|---|
| `3001/16/10000000b` | `ACC_CIC` |
| `300A/49/00001000b` | `BRAKE_ASSISTENT_3` (Stop-and-Go) |
| `300A/49/00010000b` | `BRAKE_ASSISTANT_CCM` |

The car has `544` (cruise control with braking function), so this is an upgrade, not an addition.
Needs the **radar sensor** behind the lower grille, a different bumper carrier/grille aperture, and
DSC-side coding. This is the most expensive item on the list and the one most likely to need a
dealer. `BRAKE_ASSISTANT_CCM` is shared with the KAFAS gates above — ACC and Driving Assistant
cooperate.

### 1.4 `674` Harman Kardon — the cheap one

| Coordinate | Parameter |
|---|---|
| `3002/29/11000000b` | `AMPLIFIER_VARIANT` |

One parameter, one module. The car has `676` (HiFi speaker system), which is the stepping stone: the
HK retrofit is the **amplifier** plus speakers, and `AMPLIFIER_VARIANT` tells the HU which DSP
profile and equaliser surface to present. Much the most self-contained retrofit here — no sensors,
no bumper, no chassis bus, and nothing safety-related.

- **Evidence: firmware** for the parameter. **Field report** for the retrofit; commonly done.

### 1.5 `235` Trailer tow hitch — already in progress

`3001/54/00000001b` `MACRO_TRAILER_COUPLING`. Covered end to end in
[trailer-module-f32-plan.md](trailer-module-f32-plan.md). Listed here only for completeness; note
that this query **independently confirms** the §1 finding in
[trailer-module.md](trailer-module.md) — the gate is `235`, not `3AC`.

## 2. Possible, but poor value on a US car

| Code | HU params | Why it's weak here |
|---|---|---|
| `654` DAB tuner | 3 (`RADIO_DAB`, `DAB_LAENDERVARIANTEN`, `DAB_JOURNALINE`) | DAB is not broadcast in North America. The car already has `655` satellite tuner, which is the US equivalent. **Pointless.** |
| `601` TV Function | 9 | European DVB-T tuner; US broadcast is ATSC. Analogue TV-in exists but there's nothing to feed it. |
| `696` DVD changer | 2 (`ENT_CHANGER_INSTALLED`) | Boot-mounted changer. Obsolete. |
| `6AF` Statutory emergency request | 3 (`TELEMATIC_ECU`, `ONLINE_SERVICES`, `ASSIST`) | This is the EU eCall variant; the car already has `6AC` Intelligent Emergency Call, the US equivalent. |
| `6WD` Personal hotspot | 1 (`WLAN_HOTSPOT_TELEMATIC_ECU`) | Needs an LTE-capable TCB **and** a live data contract. The parameter is a switch, not the capability. |
| `5GC` Flexible Car Use prep | 7 | Car-sharing fleet provisioning. Irrelevant to a private car. |

## 3. Not modules at all — don't be misled by the gate

These appear in the shortlist but are **not** things you bolt on:

- **`606` Navigation Business (27 params), `663` Radio Professional** — *lower* equipment tiers than
  the `609` Professional nav the car already has. Appearing here means "the HU also knows how to be a
  lesser unit", not an upgrade. Ignore.
- **`6NK` / `6NL` / `6NS` / `6NF` / `6NR` / `6UH` / `6AL` / `6VB` (up to 38 params each)** — the
  Bluetooth/USB/telephony/apps/connected tiers. On NBT EVO these are mostly **software entitlement**
  rather than separate hardware: the car has `6NH` (hands-free with USB) and `6AE` TeleServices.
  Moving up these tiers is an FSC-and-coding question, not a module question — see the `fsc`
  capability and [carplay.md](carplay.md), which is the same shape of problem. The big parameter
  counts are HMI surface, not hardware.
- **`249` Multifunction for steering wheel (8 params)** — the car has a sport wheel with buttons; the
  gate's absence most likely reflects how the wheel was ordered rather than missing hardware. Verify
  against the car before concluding anything.
- **`205` / `2TB` / `2MK` transmission codes** — real hardware, obviously not retrofittable. They
  appear because `GETRIEBETYP` and the sport-mode display are HU-side. See §3.1 — their *absence* is
  informative, and the rev-matching question they prompt has a clean negative answer.
- **`507` PDC rear-only** — a *lesser* variant of the `508` the car has. Ignore.
- Trim lines, packages, wheels and speedometer units — filtered by `--hardware-only`, and cosmetic
  regardless.

### 3.1 The 6MT, and rev matching — a negative result

The transmission codes above settle a useful fact. `GETRIEBETYP` (`3004/9/00000011b`) is gated on
exactly `205` / `2TB` / `2MK`, and `SPA_CHECKBOX` (`3001/66/00010000b`) is gated on **`NOT 205`**.
The F32's VO carries none of the three. **This car is the 6-speed manual**, confirmed from the gate
structure rather than from the window sticker — *evidence: firmware*.

That raises the obvious follow-on: can the head unit do anything about **automatic rev matching**
(the throttle blip on downshift)? Searched all 1481 parameters in CAFD `00001EF6` for every plausible
token — `ZWISCHENGAS`, `DREHZAHL`, `BLIP`, `MATCH`, `KUPPLUNG`/`CLUTCH`, `SCHALT`, `GEAR`, `LAUNCH`,
`RPM`, `DRIVELOGIC`:

```sh
python3 -c "
import json,re
d=json.load(open('capabilities/coding/definitions/cafd_00001ef6_definitions.json'))
pat=re.compile(r'ZWISCHENGAS|DREHZAHL|BLIP|REV_?MATCH|KUPPL|CLUTCH|LAUNCH|RPM|DRIVELOGIC|GETRIEBE',re.I)
for r in d:
    if pat.search(' '.join(str(r.get(k)) for k in ('token','name','field'))):
        print(r['coord'], r['token'], '|', r['name'])"
```

Search the **identifier** fields (`token`/`name`/`field`), not the whole record — the prose
descriptions contain English words like "matching" and "gear" and will drown the result in false
positives. Three hits out of 1481, and none of them is a control:

```
3000/34/00000010b M_INSZENIERUNG | M launch/staging animation  (cosmetic)
3001/16/00100000b SMG            | Sequential M Gearbox (SMG/DCT) fitted  (2MK-gated, inert here)
3004/9/00000011b  GETRIEBETYP    | Transmission type  (display only)
```

**No rev-matching parameter exists in the head unit.** Every drivetrain-adjacent HU parameter is
display or menu plumbing:

| Coordinate | Parameter | What it actually is |
|---|---|---|
| `3004/9/00000011b` | `GETRIEBETYP` | which transmission the HU *displays* |
| `3001/16/00100000b` | `SMG` | DCT-fitted flag; `2MK`-gated, inert here |
| `3001/66/00010000b` | `SPA_CHECKBOX` | sport-mode checkbox in the menu |
| `3008/1/00010000b` | `SPORT_CONF_ENGINE` | whether SPORT mode *offers* an engine-response setting |
| `3008/1/01100000b` | `SPORT_CONF_GEAR_TYPE` | whether SPORT mode offers a transmission setting |

Same shape as the PDC-tone finding in [trailer-module.md](trailer-module.md) §4.1: the HU is the
display surface, and the behaviour lives elsewhere — here, in the **DME**.

**And the feature is already fitted.** F3x/F2x non-M manuals rev-match from the factory; the owner
traffic is overwhelmingly people trying to turn it *off*, not on. Its real gate is **DSC**: hold DSC
OFF for ~10 s and the blip stops. Sport+ on its own does not disable it. *Evidence: field report.*

**Do not** reach for the coding lever people use to kill it permanently — `TCM_STARTLOCK_CLUTCH`, the
clutch-start check, which lives in the transmission/engine side and not the HU. Disabling it takes
out the clutch pedal sensor and **everything downstream of it**: hill hold, anti-stall, auto
start-stop — and it lets the car crank in gear with the clutch up. That is a safety regression for a
driving-feel preference. Porting the F8x M car's rev-match calibration is also a dead end: different
DME.

Verification costs nothing and needs no cable: downshift with the clutch in and watch the tacho.

#### The newer-car feature, and why it doesn't come back

There *is* a genuine newer feature here, and it is easy to misread. The current manuals — G80 M3 /
G82 M4, G87 M2 — call the blip the **Gear Shift Assistant (GSA)** and let you switch it off **in
iDrive, without also disabling traction and stability control**. Earlier manuals, yours included,
tie the two together. So the new thing is not the rev matching; it's the **decoupling from DSC**.
*Evidence: third-party doc / field report; the exact menu path is unconfirmed in the sources.*

Retrofitting that needs three layers to agree, and two of them say no:

| Layer | Needs | F32 reality |
|---|---|---|
| **HU** | a parameter to render the checkbox and publish the setting | none exists — and the bundled map covers **two** CAFD versions, `006.048.013` and `006.064.014`, with *identical layout*, so no such bit appeared across the NBT EVO line we can see |
| **DME** | to accept an independent rev-match setting instead of deriving it from DSC state | the N20 DME derives it. Different generation |
| **Bus/arch** | G-series signal | — |

This is the same wall as `CAM_ECU=25` in [rear-view-camera.md](rear-view-camera.md) §1: a value the
head unit understands is worth nothing when the ECU that must consume it is a generation away.
Closing the gap would mean a G8x DME and its drivetrain electronics — an engine swap, not a retrofit.

**Bounded unknown:** I checked the two CAFD versions this repo maps. I cannot rule out that some
other NBT EVO CAFD version added a GSA parameter, because no PSdZData is present on this machine
(`NBTEVO_PSDZDATA` unset). The check is `definitions/build_definitions.py` against your own CAFD.
Expected value is low — the function is not HU-side on this generation — but it is unchecked, not
disproven.

## 4. The constraint that applies to every single one of these

All of the above need the option code added to the car's **FA/VO**, because that's what the gate
reads. And a VO recode **re-derives every FA-gated bit in the dataset** — including ones you
currently depend on. The unresolved `6CP` / `CARPLAY_SWT` question in
[rear-view-camera.md](rear-view-camera.md) §2.1.2 is exactly this hazard, and it is **still open**:
BMW's VO record and the car's stored FA appear to diverge on this car, so a recode could silently
drop CarPlay.

Running the query in the `--have` direction makes the mechanism concrete — `6CP` gates exactly three
parameters, and one of them is the CarPlay check itself:

```
3 param(s)  ·  6CP Smartphone Integration
      3001/29/11111111b   AUX1_IN_HU      AUX input 1 (head unit)
      3003/20/01000000b   WLAN_DIAGNOSE   Wi-Fi diagnostic mode
      3004/0/00000100b    CARPLAY_SWT     CarPlay coding check
```

If `6CP` is **not** in the stored FA, a VO recode re-derives `CARPLAY_SWT` to its ungated default and
CarPlay stops working — without any error, and without you having touched that bit.

**Therefore:** resolve `6CP` *before* committing to any of these retrofits, not after. One
investigation protects all of them. That makes it the highest-leverage open item in the repo right
now, ahead of any individual retrofit.

Sequencing that falls out of this:

1. Read the FA from the car (blocked on the ENET cable) and settle `6CP`.
2. `674` Harman Kardon first if you want a low-risk rehearsal of the VO-change procedure — one
   parameter, no safety system, trivially revertible.
3. `235` AHM per the existing plan.
4. `5AS` KAFAS if the windscreen ever needs replacing anyway — that's when the cost collapses.
5. `5DP` / `5DF` only with a strong reason; both are bumper-off and neither is cheap.

## Open questions

1. Is `6CP` actually in the car's stored FA? Blocks everything above. **Unresolved.**
2. Does `249`'s absence reflect real hardware or just order coding? Read the car.
3. Does the F32's windscreen already have the KAFAS mount pad? Visual check, free.
4. Which non-HU ECUs need coding for `5AS`? FEM and KOMBI at minimum; not enumerated here because
   this toolkit is HU-only (see [trailer-module.md](trailer-module.md) §0).
5. `6NS`-tier telephony: FSC-gated, coding-gated, or genuinely hardware? 38 parameters is a lot of
   HMI for pure entitlement — worth a look.
