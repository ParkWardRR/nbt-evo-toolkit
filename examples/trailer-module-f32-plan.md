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
> **Still unconfirmed, and it's the question that matters:** RealOEM's only model association for
> `71606856747` is **F01 730d (EUR)**. **I did not confirm that the F32 USA catalog lists a trailer
> module at all** — and given this car's VO carries no towbar code and BMW may never have offered one
> on a US F32, *there may be no entry*. Check the F32 → 428i → USA → 11/2015 parts tree for a trailer
> group before buying anything. If the group is absent, the OEM path for this car is a parts-bin
> exercise, not a catalogue retrofit.
>
> *Courtesy note:* RealOEM is currently running an appeal saying AI scrapers have been hammering their
> servers and are costing them real money. This lookup was deliberately kept to a few targeted
> queries. Do the remaining catalogue browsing by hand, and consider supporting them — the site is the
> only free source for this data.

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
3. **That F30 part numbers and procedures carry to an F32.** No F32 or F22 case is documented anywhere
   I searched.
4. **That the retrofit HU's CAFD matches this repo's coordinates.** Phase 0 step 1 checks it.
