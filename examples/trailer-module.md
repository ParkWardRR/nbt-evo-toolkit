# Worked example — retrofitting a trailer module (AHM) on an F22 / F32

> **Your own car only.** A towbar and its lighting are a **road-legal safety system**: trailer lamps,
> bulb monitoring and (on some cars) stability control depend on it being right. A bike rack that
> obscures your lamps or plate needs working lighting on the rack in most jurisdictions. Coding a
> tow-hitch option on a car whose rear structure was never prepared for towing does not make it rated
> to tow. See [../LEGAL.md](../LEGAL.md).

**The question:** *can I retrofit a towing module from another car? I have a hidden hitch I use for a
bike rack.*

**Short answer:** yes, used AHMs are reported to code in — but on these two cars the module is the
easy part. The hard parts are (1) that it needs a **VO recode**, which on your cars is the exact
hazard [rear-view-camera.md §2.1.2](rear-view-camera.md) is about, and (2) that a car without factory
tow prep **has nowhere to plug it in**. And if your only goal is silencing the PDC, you may not need
an AHM at all — read §4 first.

---

## 0 · Scope — most of this job is outside this toolkit

Be clear about this before you start. The **AHM** (Anhängermodul / trailer module) is its own ECU. The
functions you care about are spread across modules this repo does **not** cover:

| What | Which ECU | In this toolkit? |
|---|---|---|
| Trailer lamp output, bulb monitoring, trailer **detection** | **AHM** | ❌ |
| PDC suppression when a trailer is detected | **PDC / PMA** | ❌ |
| Trailer Stability Management braking intervention | **DSC** | ❌ |
| Rear lamp / fog switching | **REM / FEM** | ❌ |
| The **HMI side** — trailer menus, trailer info display, TSM menu entry | **HU_NBT2** | ✅ §2 |

This repo's coding tooling targets `HU_NBT2` at diag `0x63` only. It can tell you what the head unit
believes about a towbar and change that belief. It cannot code an AHM, a PDC module or DSC. For
those you need E-Sys/ISTA against those ECUs. Don't read §2 as the whole job — it is one fifth of it.

---

## 1 · First, the option code: it's `235`, not `3AC`

Forums argue about this constantly. The firmware settles it:

```
3001/54/00000001b — MACRO_TRAILER_COUPLING — "Trailer tow hitch"
   "Enables the head unit's trailer-related functions. Enable it only when the car has a
    trailer tow hitch (S235)."
   gate: 235 Trailer tow hitch with removable ball head
```
*Grade: firmware* — token `MACRO_TRAILER_COUPLING`, source firmware-token
([definitions](../capabilities/coding/definitions/cafd_00001ef6_definitions.md)).

The head unit's trailer bit is gated on **`235`** — *"trailer tow hitch with **removable ball head**"*.
Forum posters have this right when they distinguish the two codes: `3AC` is the **electrically
retractable** hitch, `235` the **detachable/removable** one
([bimmerfest](https://www.bimmerfest.com/threads/2013-f30-coding-for-the-retrofit-of-a-detachable-trailer-hitch-71606855719-71606855719.1422404/),
[MHH](https://mhhauto.com/Thread-G20-21-Coding-PDC-for-trailer-hitch) — *field report*), and one
explicitly advises adding `K235` rather than `3AC` for a detachable hitch.

**A "hidden" hitch — one whose ball comes off so nothing shows — is a `235` hitch, not `3AC`.** If you
or an installer add `3AC` to the VO, the head unit's `MACRO_TRAILER_COUPLING` gate still won't be
satisfied. This is a cheap mistake to make and a confusing one to debug.

---

## 2 · What the head unit side actually offers

All *firmware*-grade, CAFD `00001EF6`.

| Coordinate | Token | What it does |
|---|---|---|
| `3001/54/00000001b` | `MACRO_TRAILER_COUPLING` | master: enables the HU's trailer-related functions. Gate **235** |
| `3001/64/00100000b` | `TSM` | Trailer Stability Management in the HU menus (caravanning/towing stability) |
| `300A/12/11000000b` | `ANHAENGER_INFO` | trailer info display in the Driving Assistant / HMI when a trailer is connected |
| `300A/12/00110000b` | `ANHAENGER_MANUELL` | **manual** trailer detection — *the driver confirms a trailer is present rather than having it detected automatically* |

**`ANHAENGER_MANUELL` is the one to look at for a bike rack**, and it is also the least understood.
Conceptually it is exactly what you want: a rack on a hidden hitch has no trailer electrics to detect,
so a mode where *you* tell the car "something is on the back" is the right shape of solution.

Two honest limits before you get excited:

- Our generated map lists **only one value** for it — `0` = `NICHT_AKTIV` (not active). The mask is
  `00110000b`, a **2-bit** field, so values `1`–`3` exist and we do not know what they mean. The
  enabling value is **not documented here**.
- It is **FA-gated**, and we do not know on what. If it gates on `235`, it is unreachable until the VO
  carries the hitch (§3), which puts you back in the recode problem.

`TSM` is worth a separate caution: the HU bit only puts it in the **menu**. The actual stability
intervention lives in DSC. Coding the menu entry on a car whose DSC has no TSM function gives you a
switch that does nothing — the classic "durable but inert" case
([capability-map](../docs/capability-map.md#and-will-this-work-on-this-car)).

---

## 3 · ⛔ The AHM retrofit needs a VO recode — the same hazard as the camera work

This is the second retrofit in this repo to run into it, and it's worth stating as a pattern.

Every AHM retrofit account describes the same flow: **add the hitch code to the VO, then code the AHM
and every module that needs to see the option** ([MHH](https://mhhauto.com/Thread-G20-21-Coding-PDC-for-trailer-hitch),
[bimmerpost F31](https://f30.bimmerpost.com/forums/showthread.php?t=1577245) — *field report*). Some
owners report ISTA has a proper **retrofit path** that flashes the AHM, updates the VO and codes the
related modules, and that ISTA would not accept a later-added module until that path was run
([bimmerpost G05](https://g05.bimmerpost.com/forums/showthread.php?p=29892790)).

Unlike the camera (where the F32's gates were already satisfied and no VO change was needed at all),
**there is no FDL-only route here.** `MACRO_TRAILER_COUPLING` is gated on `235`, and `235` is not in
either car's order. The VO has to change, so:

- Re-read [rear-view-camera.md §2.1.2](rear-view-camera.md) on `6CP` / `CARPLAY_SWT`. That conflict is
  **unresolved**, and this job is precisely the one that forces the question.
- Expect `CAMERA_SYSTEM` to re-default to TRSVC and need re-applying afterwards.
- **Dump and decode both cars' coding before any of this**, and record `CARPLAY_SWT` —
  [rear-view-camera.md §5 step 2](rear-view-camera.md).

Side effects others have reported from adding the hitch option: **PDC disabled** after adding `3AC`,
and **Kick-to-Open turned off** by default
([bimmerpost](https://f30.bimmerpost.com/forums/showthread.php?t=937488),
[bimmerpost G05](https://g05.bimmerpost.com/forums/showthread.php?t=1806129)). Note the irony: on some
cars the option that is supposed to manage PDC around a trailer switches PDC off outright.

---

## 4 · Do you actually need the AHM? Decide the goal first

The right answer differs completely depending on which problem you're solving.

**Goal A — "the PDC screams at my bike rack."** Very common complaint, and an AHM is a heavy way to fix
it. How the OEM path works: the AHM detects the trailer plug and the PDC suppresses the rear zone —
one F25 owner reports that once coded properly *the car would know when you plug in the connector and
disabled the PDC* ([bimmerfest](https://www.bimmerfest.com/threads/f25-x3-trailer-hitch-coding-question.862629/)).
So **suppression keys off a trailer-detected signal, which normally only an AHM produces.** Reported
alternatives, all *field reports*, all contested:

- **Resistors / dummy plug** to spoof a trailer: one owner says it works, another says *"didn't work
  for me"* ([bimmerfest](https://www.bimmerfest.com/threads/solution-hitch-trailer-bicycle-rack-messing-with-reverse-sensor.771091/)).
  Requires existing light/brake hookups.
- **"Trailer mode"** — a user-facing toggle that disables PDC while a rack is fitted, persisting across
  restarts. Every report I found is **G-series** (G05), not F-series
  ([bimmerpost G05](https://g05.bimmerpost.com/forums/showthread.php?t=1767013)). Whether an F22/F32
  NBT EVO exposes an equivalent is **unknown** — `MACRO_TRAILER_COUPLING` "enables the HU's
  trailer-related functions", which hints at a menu, but nothing here confirms it.
- **Coding `MACRO_TRAILER_COUPLING` alone** is named in the F25 thread as part of the fix. Cheap to
  try — if you can satisfy its `235` gate, which §3 says you can't without the VO change.

**Goal B — "I need working lights on the rack."** Then you need something driving the lamps, and the
AHM is the proper answer: real lamp outputs, bulb monitoring, rear-fog switching and trailer detect.
An aftermarket bypass relay does it crudely and gives you none of the detection or monitoring. If the
rack obscures your plate or lamps this is a legal requirement, not a convenience.

**Goal C — towing an actual trailer.** Out of scope for this page and partly out of scope for coding:
see the rating warning at the top, and §5.

---

## 5 · Hardware reality check, before buying a used module

- **It is not one part.** An F30-era account lists **three**: towbar `71606855719`, harness
  `71602289552`, and a **trailer hitch control unit `71606884357`**
  ([bimmerpost](https://f30.bimmerpost.com/forums/showthread.php?t=1837344) — *field report*, F30,
  **not confirmed for F22/F32**).
- **A car without tow prep may have nowhere to plug it in.** In that same thread the dealer wanted a
  control unit and **couldn't find where it would connect on the car**. Verify the connector exists in
  your loom before buying anything.
- **Wrong-variant risk is real.** One owner received an *add-on* module that connects to the main AHM
  rather than being the AHM ([e90post](https://www.e90post.com/forums/showthread.php?t=1245719)).
  Confirm the part number against your VIN in the EPC.
- **The F22 M240i may be excluded.** At least one towbar manufacturer lists F22 Coupe fitment
  explicitly as **"except M Performance"**
  ([ahkupplungen](https://ahkupplungen.de/en/towbar-bmw-2-series-22307.html)) — i.e. not for
  M235i/M240i. If your hidden hitch is on the M240i it is presumably an aftermarket or bespoke fit,
  which makes the OEM electrical kit's fitment an open question too.
- **No tow rating found** for either the M240i or the 428i in any source checked. Don't infer one.

---

## 6 · Which car has the hitch?

This page can't be made specific until that's answered — the two cars diverge:

| | **F32 428i** (2015-11) | **F22 M240i** (2017) |
|---|---|---|
| VO carries `235` / `3AC`? | **no** (decoded, [camera §2.1](rear-view-camera.md)) | **unknown** — VO not yet decoded |
| Factory tow prep? | unknown | unknown |
| OEM towbar offered? | likely | **possibly not — "except M Performance"** |
| VO recode risk | `6CP` contested, `CAMERA_SYSTEM` resets | same, plus VO unknown |

---

## Open questions

1. **What value enables `ANHAENGER_MANUELL`, and what gates it?** (§2) A 2-bit field with only
   `0` decoded. The single most useful unknown on this page — if it gates on something already in the
   VO, it could solve Goal A without touching the VO at all. Re-derive from the CAFD / trace the
   consumer ([investigation-playbook](../docs/investigation-playbook.md)).
2. **Does an F22/F32 NBT EVO expose a user-facing "trailer mode"?** All reports are G-series (§4).
3. **Does `MACRO_TRAILER_COUPLING` alone change PDC behaviour**, or is the AHM's detect signal
   mandatory? §4's sources imply the latter but don't settle it.
4. **Is there a tow-prep connector in an F22/F32 loom without the factory option?** (§5)
5. **Are the F30 part numbers in §5 correct for F22/F32?** Not verified.
