# Plan — AHM + Kuat Sherpa 2.0 on the F32 428i (Stealth Hitch)

> Companion to [trailer-module.md](trailer-module.md) (the research) and
> [rear-view-camera.md](rear-view-camera.md) (the `6CP` / VO-recode hazard). This page is the
> **runbook**: what to do, in what order, with the decision gates that can stop it early.
>
> **Car:** F32 428i, built 2015-11, retrofit NBT EVO ID6, aftermarket **Stealth Hitch** (concealed,
> chassis-mounted). **Rack:** Kuat **Sherpa 2.0**. **Goals, operator's priority order:** PDC silence
> now · working lights later · possibly towing eventually.

---

## ⛔ Read this first — the Sherpa changes the answer

**The Kuat Sherpa 2.0 has no lights and no lighting kit.** Kuat's accessory range for it is Pivot v2,
Hi-Lo, Tray Extender, Phat Bike Kit, Wheel Adapter and Rack Dock — **no lighting item**
([kuat](https://kuat.com/products/sherpa-2-0), [topcargobox](https://topcargobox.com/2025/06/15/lightweight-kuat-sherpa-2-0-guide/)).

That matters because of how BMW detects a trailer: **≥2 measured loads on the lighting outputs, plus
the socket switch** ([trailer-module.md §4.2](trailer-module.md)). A rack with no lights plugs nothing
in and presents no load. So:

> **An AHM fitted for the Sherpa alone will not silence your PDC.** There is nothing for it to detect.
> The module would be an expensive no-op.

This isn't a reason to abandon the project — it's a reason to **re-order it**. The AHM only earns its
keep once something that draws current is plugged in: a lighting board (goal 2) or a real trailer
(goal 3). Do goal 1 the cheap way now, and let the AHM ride along with goal 2.

**Good news on fitment:** Kuat says the Sherpa's hitch must be **chassis mounted** — a Stealth Hitch
is. Capacity is 40 lb/tray, 80 lb total; the 2" rack is 32 lb, so rack + 2 bikes ≈ 90–95 lb, well
inside a Stealth Hitch's typical tongue rating. Confirm your receiver size (**1.25" vs 2"**) matches
the rack you have — Kuat sells both.

---

## Phase 0 — Reads and measurements. No parts, no writes, no risk.

Everything here is free and reversible. **Do not buy anything until Phase 0 is done.**

**On the car (needs the ENET cable: OBD-II, ignition to terminal 15):**

- [ ] `python -m capabilities.coding.tools.identify_btld --host <HU>` — confirm BTLD / live CAFD.
      This car's HU is a **retrofit**, so don't assume it matches `00001EF6` @ `006.048.013`.
- [ ] `python -m capabilities.coding.tools.read_coding --host <HU> -o f32-baseline.ncd` — **the revert
      image.** Keep it.
- [ ] `python -m capabilities.coding.tools.decode_coding f32-baseline.ncd --dg 3001 --dg 300A`
      Record the current value of: `MACRO_TRAILER_COUPLING`, `TSM`, `ANHAENGER_MANUELL`,
      `ANHAENGER_INFO`, `COMMUNICATION_PARKMASTER`, `MACRO_PDC`, `PDC_SENSOR_HINTEN`.
- [ ] `decode_coding f32-baseline.ncd -t CARPLAY` — **record `CARPLAY_SWT`.** This dump is your only
      record of its correct value if a later FA change clears it
      ([camera §2.1.2](rear-view-camera.md)).
- [ ] **Read the FA from the car** and settle: is `6CP` actually present? Is `235`/`3AC` absent as the
      VIN decoder said? This is the gate on everything in Phase 2.
- [ ] Read DTCs on **HU, FEM, REM**. Note anything pre-existing *before* you touch the car, so you
      don't inherit the blame for it.

**With hands and a multimeter (no diagnostics needed):**

- [ ] **Is there a tow-prep connector in the loom?** Look in the left rear quarter / boot trim for an
      unused connector. A dealer on an F30 retrofit *couldn't find where the control unit would
      connect* — if yours is absent, Phase 2 grows a loom.
- [ ] **Can a trailer socket with a working switch be mounted to a Stealth Hitch?** Detection needs the
      switch, not just the load ([§4.2](trailer-module.md)). A concealed receiver may not take an OEM
      socket bracket. **Open question 2 in the research — answer it by looking.**
- [ ] Confirm **receiver size** (1.25" / 2") matches the Sherpa you have.

### 🚦 Gate 0 → decide

| What you found | Do this |
|---|---|
| No socket can be mounted to the Stealth Hitch | **Stop at Phase 1.** Without a socket there is no detection and no legal lighting path. Goals 2 and 3 need a different hitch. |
| `6CP` absent from the car's FA | **Phase 2 costs you CarPlay** unless you re-apply `CARPLAY_SWT` after. Plan that step explicitly or don't recode. |
| Socket feasible, `6CP` present | Proceed, but still do Phase 1 first — it's free. |

---

## Phase 1 — Silence the PDC the cheap way. Do this regardless.

The PDC tone is **not head-unit coding** — verified exhaustively against the CAFD
([§4.1](trailer-module.md)). Nothing in this toolkit will quiet it. Options, cheapest first:

- [ ] **Use the PDC button.** Press it when the rack is on. Free, zero risk, works today. The Stealth
      Hitch is concealed when the rack is off, so the problem only exists while the rack is fitted —
      which makes a per-drive button press genuinely proportionate, not a cop-out.
- [ ] **Investigate REM coding** — *BimmerCode → rear electronic module → PDC → trailer-operation
      deactivation* ([§4.3](trailer-module.md)). ⚠️ Caution: on the reported cars this suppresses PDC
      **when a trailer is detected**, which the Sherpa never will be. Read REM's options before
      changing any; this is a different ECU and **outside this repo's tooling**.
- [ ] **Research `ANHAENGER_MANUELL`** (`300A/12/00110000b`) — driver-confirmed trailer presence. Our
      map decodes only value `0` of a **2-bit** field and its FA gate is unknown. If it turns out to
      gate on something already in the VO, this is the clean answer to goal 1 with no hardware at all.
      Re-derive from your CAFD / trace the consumer
      ([investigation-playbook](../docs/investigation-playbook.md)).

**Do not** set `PDC_SENSOR_HINTEN` to "no sensor" to shut it up. It removes the rear *graphic* without
stopping the *sound*, and breaks normal PDC display ([§4.1](trailer-module.md)).

---

## Phase 2 — The real build: socket + lighting board + AHM. Only when goal 2 arrives.

Trigger: you want **legal lighting** because the rack with bikes obscures the plate or lamps, or you
move on goal 3. Not before — see the warning at the top.

### 2a · The purchasing decision that defuses the LED trap

This is the one genuinely clever move available to you. Since the Sherpa has no lights, you are going
to buy a **separate lighting board** anyway. Both detection *and* legality then hinge on one choice:

> **Choose an incandescent lighting board, or an LED board plus load resistors.** All-LED boards are
> repeatedly reported as **never registering as a load**, so trailer mode never engages and the PDC is
> never suppressed ([§4.2](trailer-module.md)). The LED trap is only a trap if you walk into it at
> the checkout.

- [ ] Choose board type. Incandescent = detection works natively, no resistors, bulb monitoring intact.
- [ ] If LED: budget 2 × 21 W resistors, and **accept that resistive loads can suppress lamp-failure
      reporting** while still enabling PDC silencing. You'd be trading monitoring for silence.

### 2b · Parts

- [ ] **AHM** — correct part number **and country variant**. A wrong variant caused brake-light faults
      until recoded. Beware *add-on* modules that connect to an AHM rather than being one.
- [ ] **Trailer socket with switch** + harness AHM→socket. Per Gate 0 this must physically mount.
- [ ] Verify part numbers **against your VIN in the EPC** — the numbers in
      [§5](trailer-module.md) are F30-sourced and **not confirmed for F32**.

> ### Checked in the EPC (RealOEM, catalog 03/2025, 2026-12-15): `6853417` is **discontinued**
>
> Serial `F713031` resolves to **4' F32 Coupe · 428i · USA · 11/2015 · N20** — matching the VIN
> decode exactly, so the catalog is looking at the right car.
>
> **`71606853417` ("Trailer towing modul", AHM 4) was valid 07/01/2011 → 09/27/2011 (ENDED).** Your
> car was built **11/2015** — the part's supply window closed **four years before the car existed**.
>
> The supersession chain, all marked *bilaterally exchangeable*:
>
> | Part | Window | Status |
> |---|---|---|
> | `61359192672` → `61359198708` → `61359216475` → `61359229899` → `71606850496` | 2008–2013 | superseded |
> | `71606853417` | 07/2011 – 09/2011 | **the one asked about — ENDED** |
> | `71606855562` | 11/2011 – 07/05/2016 | ENDED |
> | **`71606856747`** | **07/2012 – (no end date)** | **the only current part** |
>
> So the whole AHM 4 family collapses to **`71606856747`**. "Bilaterally exchangeable" means the older
> numbers are functionally interchangeable with it, but only `856747` is still supplied — which is why
> used `853417` units are on eBay in the first place.
>
> *Courtesy note:* RealOEM is currently running an appeal saying AI scrapers have been hammering their
> servers and are costing them real money. That lookup was kept to a few targeted queries, and the
> catalogue work below was done against a different source. Consider supporting them.

### 2b.1 ✅ The F32 towing group exists — and `6853417` is not in it

**The open question is answered: the European F32 catalogue carries a full towing group for the
428i.** So Phase 2 is a **documented European retrofit applied to a US car**, not parts-bin
improvisation. Two groups exist, no others linked:

- **"Towing hitch, detachable"** ← the one that matches a *removable-ball* (`235`) hitch
- **"Trailer coupling, electric swiveling"** ← the `3AC` equivalent

Source: [bmwfans F32 Europe 428i-N26](http://bmwfans.info/parts-catalog/F32/Europe/428i-N26/browse/equipment_parts/towing_hitch_detachable)
— *third-party catalogue mirror*. **Note:** this is the **Europe N26** line; your car is **USA N20**.
Chassis parts should carry across, but confirm before ordering. (Several listed weights are obviously
corrupt — "102 kg" for a socket — so treat that column as junk.)

**Control unit for trailer hitch (position 12)** — ten numbers, by date:

| Part | Window as listed | Relevant to an 11/2015 car? |
|---|---|---|
| `71606867931` | Mar'14 — Jul'14 | no |
| `71606870517` | Mar'14 — Jul'15 | no |
| `71606872319` | Mar'14 — Nov'15 | **boundary — possible** |
| `71606874848` | Mar'14 — Mar'16 | **covers 11/2015** |
| `71606879426` | Mar'14 — Nov'16 | covers |
| `71606884357` | Mar'14 — Nov'17 | covers |
| `71606884356` | .. — Nov'17 | covers |
| `71606889590` | .. — Jul'19 | covers |
| `71606889589` | Mar'14 — (open) | **no end date — candidate current part** |
| `63119463373` | (none shown) | **no date — candidate current part** |

> **`71606853417` / `855562` / `856747` appear nowhere in the F32 group.** That family (AHM 4) belongs
> to the F01/F10 generation — RealOEM's only model association for `856747` was **F01 730d**. The part
> asked about isn't merely discontinued, it is **the wrong family for this car**. Two independent
> sources now agree.

`71606884357` also matches the control unit named in an F30 retrofit thread
([§5](trailer-module.md)), which is a useful cross-check that this series is the F3x/F2x-era AHM.

**Best read for an 11/2015 build:** factory fitment would have been `71606872319` or `71606874848`;
the current orderable replacement is whichever of **`71606889589`** or **`63119463373`** is live
(both lack an end date). **Confirm the supersession on one of those two numbers before ordering** —
that is one lookup, worth doing by hand.

### 2b.2 Socket and hardware — from the same group

The detachable group supplies the socket side Phase 2 needs:

| Part | What |
|---|---|
| `61131378999` | **Plug-in socket** |
| `71606876237` | Socket holder |
| `61136942997` | **Adapter, 13→7 pin** |
| `71606855719` | Hitch assembly w/ detachable ball — *only in conjunction with* `71606878215` |
| `71606878215` | Intermediate plate assy (qty 2) |
| `71606858970` | Removable ball |
| `71606795381` | Hex nut M12×1.5 (×4) |
| `71601246076` / `71601094998` / `71601134422` | Ball cap / blind plug / key cap |

> ⚠️ **No wiring harness in either group.** Neither page lists a *Kabelsatz* / "retrofit kit,
> electrical" / *Nachrüstsatz*. The nearest entries are "Repair kit for power socket"
> (`71606781860`, `71606875018`) in the swiveling group. **The harness AHM→socket→car is a separate
> group this catalogue didn't link** — find it before ordering, or you'll have a module and a socket
> with nothing joining them. Candidates seen elsewhere and *unconfirmed for F32*: `71602289552`,
> `71606796696`, `71602289549`.

### 2c · Coding

- [ ] **`HO:K235`, not `VO:3AC`.** Two independent sources agree: the firmware gates
      `MACRO_TRAILER_COUPLING` on **235**, and an owner found `VO:3AC` + `HO:K235` *didn't* work while
      `HO:K235` alone did ([§1](trailer-module.md), [§4.3](trailer-module.md)).
- [ ] **REM** — the module that actually suppresses PDC.
- [ ] **AHM** — code it, including country variant.
- [ ] **HU (`HU_NBT2`)** — `MACRO_TRAILER_COUPLING`; optionally `ANHAENGER_INFO`. Leave `TSM` alone
      unless DSC actually has the function — the HU bit only adds a **menu entry**
      ([§2](trailer-module.md)).
- [ ] **Re-apply after any FA change:** `CARPLAY_SWT` **and** `CAMERA_SYSTEM`
      ([camera §3.1](rear-view-camera.md)). Verify both before calling it done.

---

## Phase 3 — Verify. With the rack and board actually fitted.

Nothing counts as working until it's seen working on the car
([AGENTS.md §5](../AGENTS.md)).

- [ ] Trailer **detected** with the board plugged in (check for a trailer indication / no fault entry).
- [ ] **Rear PDC suppressed** with it plugged in — and **restored** when unplugged.
- [ ] All board lamps: tail, brake, indicators, fog, plate.
- [ ] **Lamp-failure warning still works** — pull a bulb and confirm the car notices. Resistors can
      silently kill this.
- [ ] CarPlay still works. Reverse camera still works and `CAMERA_SYSTEM` is still what you set.
- [ ] Re-read DTCs; compare against the Phase 0 baseline. An AHM "no communication" error is reported
      as nuisance-only, but know whether it's new.
- [ ] `read_coding` again and diff the decode against `f32-baseline.ncd` — confirm you changed only
      what you meant to.

---

## Cost / benefit, stated plainly

| Goal | Cheapest honest answer | AHM worth it? |
|---|---|---|
| **1 · PDC silence** (now) | **PDC button** — free | **No.** With a lightless Sherpa there's nothing to detect. An AHM here is an expensive trailer-presence switch. |
| **2 · Legal lighting** (later) | Lighting board + socket + AHM | **Yes** — and it delivers goal 1 as a side effect, *if* you pick the board per 2a. |
| **3 · Towing** (maybe) | Full Phase 2 | **Yes, required.** Separately: **no tow rating was found for a 428i in any source** — settle that before planning to tow anything. |

**Recommendation: Phase 0 now, Phase 1 now, Phase 2 deferred until goal 2 is real.** The one thing to
do differently when it arrives is 2a — pick the board so the AHM can see it.

---

## Rollback

- Coding: write back `f32-baseline.ncd` — it is already correctly signed, so it's a clean revert
  ([coding §03](../capabilities/coding/03-write-flow.md)).
- FA/VO: a reverted FA still needs `CARPLAY_SWT` and `CAMERA_SYSTEM` re-checked.
- Hardware: the AHM and socket come back out; the Stealth Hitch and rack are unaffected throughout.
- If something breaks mid-way: **revert first, investigate second**, and snapshot logs before any
  reset ([hmi-debugging.md](../docs/hmi-debugging.md)).

---

## What this plan assumes, and could be wrong about

1. **That a socket can be mounted to a Stealth Hitch at all.** Unverified — Gate 0.
2. **That a Westfalia-style aftermarket hitch can ever suppress PDC.** One report says a Westfalia kit
   **will not**, full stop ([§4.3](trailer-module.md)). If that generalises, goal 1 via the OEM path is
   unreachable on this car and Phase 2 only buys you lighting.
3. **That the Europe N26 parts list carries to a USA N20 car.** The F32 towing group was read from
   the **Europe 428i-N26** line (§2b.1). Chassis parts should transfer, but the US car was never
   offered the option and **no US factory tow rating was found** — Europe/Australia rate the F32 at
   roughly 745-750 kg unbraked / 1600-1800 kg braked, the US at nothing. That gap is a legal and
   insurance question for goal 3, not just a parts question.
4. **That the missing wiring harness exists as an orderable kit for this car.** Neither catalogue
   group lists one (§2b.2). Unresolved.
5. **That F30 procedures carry to an F32.** No F32 or F22 retrofit case is documented anywhere
   I searched.
6. **That the retrofit HU's CAFD matches this repo's coordinates.** Phase 0 step 1 checks it.
