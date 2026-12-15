# Worked examples

End-to-end recipes that combine capabilities. Each one names the **exact** set of changes for a
real outcome on **your own** car, and points back at the capability docs for the mechanism.

| Example | What it activates | Capabilities combined |
|---|---|---|
| **[carplay.md](carplay.md)** | Apple CarPlay — the CarPlay **FSC** (`0x0143`) + the coding bit the firmware checks (`CARPLAY_SWT`) | [`fsc`](../capabilities/fsc/) + [`coding`](../capabilities/coding/) |
| **[rear-view-camera.md](rear-view-camera.md)** | Rear-view camera on an F22 / F32 — which camera generations the HU can take (TRSVC / ICAM / ICAM2), the `CAM_ECU` + `CAMERA_SYSTEM` + `MACRO_RV_C` set, and why a G-series camera is **not** an upgrade path | [`coding`](../capabilities/coding/) (+ research method) |
| **[trailer-module.md](trailer-module.md)** | Trailer module (AHM) retrofit on an F22 / F32 — the HU-side bits (`MACRO_TRAILER_COUPLING`, gate **235** not `3AC`; `TSM`; `ANHAENGER_MANUELL`), what's in other ECUs, and why it forces a VO recode | [`coding`](../capabilities/coding/) (+ research method) |
| **[trailer-module-f32-plan.md](trailer-module-f32-plan.md)** | **Runbook** for the above on one car: F32 428i + Stealth Hitch + Kuat Sherpa 2.0 — phased, with decision gates, rollback, and the lighting-board choice that defuses the LED-detection trap | [`coding`](../capabilities/coding/) |
| **[what-else-fits-f32.md](what-else-fits-f32.md)** | **Survey** — every retrofit the HU is already built to integrate, found by inverting the FA gates against the car's VO: KAFAS (`5AS`/`5AD`/`8TH`), PMA (`5DP`), ACC (`5DF`), Harman Kardon (`674`), and which "candidates" are lower tiers or entitlement rather than hardware | [`coding`](../capabilities/coding/) (+ research method) |
| **[vehicle_models/examples/blueprint/](../capabilities/vehicle_models/examples/blueprint/)** | A custom 3D car wiring up *every* feature — original geometry, materials, spinning wheels, roll-in, a Sin/Cos idle animation, a door, switchable lamps | [`vehicle_models`](../capabilities/vehicle_models/) (authoring layer) |

> Same rules as everywhere in this repo: your own titled vehicle, local access only, no defeating
> safety/theft/emissions controls. Enabling a feature you don't hold a BMW licence for is between
> you and BMW. See [../LEGAL.md](../LEGAL.md).
