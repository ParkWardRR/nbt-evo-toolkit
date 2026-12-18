# 04 · Definitions — making a coordinate mean something

A coordinate like `0x3001 / 0x62 / 0x78 = 2` is durable and correct, but meaningless until you know
it's "startup emblem → ALPINA". This doc is the human-readable map of what every
coordinate means — and how to regenerate or extend it from your own CAFD.

> **What ships here** (`definitions/`): our own descriptions of all **1481** parameters in CAFD
> `00001EF6` (v006.048.013) — `cafd_00001ef6_definitions.md` (readable, grouped by datagroup) and
> `cafd_00001ef6_definitions.json` (machine-readable). These are *our reconstructed descriptions*
> (physical facts about what each var does), not BMW data, and all car-specific state has been
> stripped. `build_definitions.py` regenerates them from a human-map JSON, and
> `apply_firmware_labels.py` overlays the firmware-traced labels on top (below). If your car's CAFD
> differs, regenerate from your own (pipeline below).

## Where the names come from

BMW strips human names out of the shipped CAFD, so a map is reconstructed from sources where the
meaning still lives, then translated to plain English:

1. **Engineering tokens** — the HU firmware's own syset descriptor table carries the BMW tokens
   (e.g. `ENT_COVERFLOW`, `MOMENTANVERBRAUCHSANZEIGE`). Ground truth for *what* a field is.
2. **Per-value enum names** — the same table names the settable values (e.g. a drive-source field
   whose values are `{1: CD, 2: DVD, 3: Blu-ray}`).
3. **FA/SALAPA gates** — which option code activates a parameter, from BMW's option catalog.
4. **Firmware traces** — for opaque fields, trace the consumer in the HU binaries to see what the
   value actually switches (see the repo's notes on coding value consumers).
5. **Translation + review** — German tokens expanded to faithful English; each parameter named and
   then independently re-checked, so a plausible-but-wrong guess gets caught.

The result is a per-coordinate record: `{coordinate, name, description, values, default, fa_gate,
confidence, source}`. **Confidence is honest** — "low" means a genuinely reserved/undocumented bit,
not a guess dressed up.

## Which source wins: firmware traces first

The `source` field says where a record's text came from. **Firmware-traced text is preferred over
every other source.**

| `source` | What it means | Trust |
|---|---|---|
| `firmware-trace` | Written from the firmware itself: the code that reads the value, the unit's own symbol↔raw value table, the files it loads (e.g. the startup-emblem artwork). These records may also carry `flags` (what each bit means), `number` (raw range × factor + offset, unit) and a note when the trace found **no reader**, i.e. the value has no effect in this build. | Highest. Prefer it over anything else. |
| `firmware`, `firmware-token` | Named from the firmware's own token and enum tables; what the value *does* wasn't traced. | Good for *what* the field is; check the effect before relying on it. |
| `inferred` | Reasoned from neighbours and context. | Treat as a lead. |

**Every record comes from our own reverse engineering**: a firmware trace, or the token and the unit's
own value table. A trace can overturn a reading of the token. For example, `STARTUP_EMBLEM` value 9
is the M-logo glow, because the firmware loads the `eva_animation_0x09_*` artwork for it.

`apply_firmware_labels.py` applies the overlay. It takes the firmware-traced functions from our
research map, matches each one to its coordinate, and replaces that record's name, description and
value labels. It also swaps in the map's re-authored text for every function the map flags
`clean_room`, and warns about any record whose `source` isn't one of the values above. Re-run it
whenever more functions get traced:

```bash
python capabilities/coding/definitions/apply_firmware_labels.py \
    <map>_userfacing.json <map>_fields.json --inputs <map>/inputs/
```

> **A definition describes the parameter, not your car.** The map says what a coordinate means in
> this CAFD. It does not say that setting it will work on *your* unit. The hardware fitted, the HMI
> build, the other coding bits, and the FSCs decide that, and an option that needs something missing
> can be inert or can hang the UI. `confidence` rates the *description*, not whether the option will
> work on your unit. Before relying on an option, trace its consumer or test it with apply/revert
> ([05-apply-observe-revert.md](05-apply-observe-revert.md)).

## The regeneration pipeline

Pointing at your own extracted CAFD (`$NBTEVO_PSDZDATA`), the pipeline is:

```
cafd_<id>.caf.<ver>  ──decrypt──▶  CAFD XML spine  ──skeleton──▶  coordinate list
                                                         │
          firmware syset tokens ──┐                      │
          firmware enum values  ──┼──▶  naming layer  ──merge──▶  human map (md + json)
          FA/SALAPA catalog     ──┘
```

Stages (the repo's `coding/` tooling implements each; port order for this folder):

| Stage | Input | Output |
|---|---|---|
| decrypt | your `.caf` (CMS) + your PSdZData keys | decrypted CAFD XML |
| skeleton | CAFD XML | coordinate list (every `(dg, byte, mask)`) |
| extract-enums | HU `sysetshellevo` firmware | token + enum-value dictionaries |
| build-map | skeleton + dictionaries + catalog | token map (machine) |
| build-human-map | token map + naming layer | `*_HUMAN_MAP.md` + `*_human_map.json` |

A regeneration check: the decrypted CAFD XML for `00001EF6` v`006.048.013` is byte-identical across
NBT EVOs on that version — its `sha256` is in [docs/psdzdata-manifest.md](../../docs/psdzdata-manifest.md).
If your decrypt matches, your source and pipeline agree before you build names on top.

**The shortcut, if your version is near a version already named.** You do not have to re-run
extract-enums to get a usable map for a neighbouring CAFD. Run decrypt + skeleton on your own `.caf`,
then carry the existing names across, matching on `(datagroup, byte, mask)` and **only where all
three are identical**. Keep your own coordinates, masks, shifts and defaults; let the overlay supply
nothing but `name`, `token` and value labels. Measured on two cars one and eight minor versions off
the reference, that named 1459/1466 and 1478/1479 parameters with no unnamed remainder. Every
unmatched coordinate was a coarse block (next section) — mark those explicitly rather than guessing a
name, and record which reference fields they span so the limitation shows up at the point of use.

The bundled map covers v`006.048.013` and v`006.064.014` (same layout). It has since been checked
against v`006.031.018` and v`006.039.205` by building those CAFDs too and diffing them: the layout
is identical and no decoded value disagrees, but the older version subdivides several bytes more
coarsely, so a handful of the map's parameters are not fields on it at all — see below. **Regenerate
from your own CAFD whatever version you are on**; it is cheap, and it is the only way to learn which
coordinates your car actually defines. See [docs/versioning.md](../../docs/versioning.md) for what's
version-stable vs. what moves.

## How far does one map stretch?

Further than the version it was built for — but the honest way to find out is to build the other
versions too and diff them, not to check that addresses resolve. Measured on two different NBT EVO
cars (2026-12-17), by decrypting each car's **own** CAFD out of the operator's own PSdZData and
comparing it coordinate-by-coordinate with the bundled map:

| | CAFD | coding coordinates | shared with the bundled map | raw values disagreeing |
|---|---|---|---|---|
| car A | `006.031.018` | 1466 | 1459 | **0** |
| car B | `006.039.205` | 1479 | 1478 | **0** |
| the bundled map | `006.048.013` | 1481 | — | — |

Datagroups `0x3000`–`0x300D` carry **byte-identical page sizes on all three versions** (150, 70, 83,
40, 34, 79, 40, 9, 80, 27, 50, 7, 12, 9). Decoding each car's live coding backup twice — once
against its own CAFD, once against the bundled map — produced **not one differing value** on any
shared coordinate. The layout did not move.

Rebuilding the bundled map's own version from scratch also reproduced it **exactly**: 1481 against
1481, no coordinate on either side only. (The fresh build emits three more entries — `TL_ID`,
`CAF_ID` and `SIGNATURE` at `0x300E`/`0x300F`/`0x3010` — but those are the CAFD's own trailer, not
coding parameters, and the map is right to exclude them.)

### Resolving is not the same as being defined

**Address coverage proves very little on its own.** Resolving to a byte that exists is cheap, a
remapped coordinate still resolves, and — the trap — a coordinate can resolve on a car whose CAFD
**does not define a field there at all**. Do not report "N/N coordinates resolve" as a fit result.

What actually changes between CAFD versions is **field subdivision**. Where an older CAFD has one
coarse field, a newer one splits the same byte into named sub-fields as features land:

| coordinate | `006.031.018` (car A) | `006.039.205` / `006.048.013` |
|---|---|---|
| `0x3000` byte 42 | one field, mask `0xFE` | `0x06` `0x18` `0x60` `0x80` |
| `0x3000` byte 43 | one field, mask `0xFF` | `0x07` `0xF8` (+ byte 44) |
| `0x3000` byte 59 | one field, mask `0xFF` | `0x01` `0xFE` (+ byte 60) |
| `0x3000` byte 111 | one field, mask `0xFF` | `0x07` `0x08` `0x30` `0xC0` |
| `0x3001` byte 20 | one field, mask `0xE0` | `0x60` `0x80` |
| `0x3001` byte 64 | one field, mask `0x07` | `0x01` `0x02` `0x04` |
| `0x300A` byte 15 | one field, mask `0xFF` | `0x07` `0xF8` (+ byte 16) |

That accounts for the whole count spread. Car A has 7 such coarse blocks, car B has 1. Inside car
A's blocks sit twelve parameters the bundled map names and car A's own CAFD does not define — RSL
illuminated front grille, extended ambient light ensembles, PMA long-press, Rolls-Royce off-road
preview, ZBE hard key layout, EV charging plug lock, USB profile directory name, Rolls-Royce RSE
infotainment, HMI main-menu layout, parking priority mode, and two active-PDC flags. Mostly
later-model or other-brand features, all reading 0. **They are not codeable on that car through the
bundled map**: a write would land in bits its own definition treats as one undifferentiated value.

So when you regenerate from your own CAFD, keep the coordinate set your CAFD gives you and graft
names on only where the coordinate is **bit-identical**. Never let a name overlay introduce a
coordinate, a mask or a default your own CAFD doesn't have.

### Why the map is nonetheless trustworthy here

Decoded *values* agree with facts established through entirely separate channels. Of the shared
parameters, 1419 matched between the two cars and 62 differed; among those 62:

| coordinate | parameter | car A | car B | independent confirmation |
|---|---|---|---|---|
| `0x3001/55/0x40` | Head-up display fitted | Active | Inactive | FA option code `610` present on A only — a different service (`22 3F 06`) reading different data |
| `0x3000/95/0xF0` | production year | 2016 | 2017 | the cars' model years |
| `0x3000/95/0x0F` | production month | November | March | each car's **factory I-Step month** (`…-15-11-…` and `…-17-03-…`) |
| `0x3000/133/0x40` | M model | Disabled | Enabled | only car B is an M model |

A misaligned map does not produce four coherent agreements like that; it produces noise.

A fifth confirmation comes from a change made to both cars rather than a difference between them.
`0x3004/10/0x80`, which the overlay names **"ZBE touch-display (touch-screen iDrive) fitted"**, reads
**Active** on both — and both cars had a **touchscreen retrofitted and professionally coded**. Its
CAFD default is 0, so this is not a factory state on either car. That independently confirms both the
coordinate *and* the overlay's reading of what it means, from a physical modification whose presence
is known outside the coding data. Mind the naming trap, though: "ZBE" is the iDrive *controller*
(Zentrale Bedieneinheit), so several nearby `ZBE Touch …` bits at `0x3000/106` and `0x3004/8` concern
the controller's **touchpad**, not a touch display. Don't read a touch-display state off those.

### What this does not establish

- **Not proof for all 1481.** The cross-checks are strong evidence against remapping *in the regions
  they touch*. Before writing any specific coordinate, still verify that one from the consuming
  firmware or by apply-and-revert — [05-apply-observe-revert.md](05-apply-observe-revert.md).
- **Nothing about whether the firmware reads a coarse block's sub-bits.** The CAFD says the coding
  layer doesn't subdivide them on that version. What the consuming binary does with those bits is a
  separate question needing the firmware-token layer.
- **Nothing about non-coding version-sensitive items.** The `blobB` offset, the coding-key offset,
  HMI node/material names and the plugin ABI are per-**SWFL build**, not per-CAFD. This result says
  nothing about them.

### Deviation-from-default is not a change count — in either direction

Decoding a factory-coded car against CAFD defaults reports roughly **500 "deviations"**, and it is
tempting to read that as either accumulated coding or a cross-version artifact. It is neither.
Measured both ways on both cars:

| | vs its **own** CAFD defaults | vs the reference CAFD's defaults | defaulted parameters |
|---|---|---|---|
| car A | 509 | 506 | 1336 |
| car B | 501 | 498 | 1350 |

The number barely moves — so it is **not** mostly version/market/variant mismatch, as this page
previously claimed. It stays at ~38% against the car's own CAFD because **a CAFD default is not the
factory value**. Actual factory coding is calculated from the vehicle order (FA) and the enable
codes; the default column is only the fallback the calculation starts from. A stock, never-coded car
deviates from its own CAFD defaults in well over a third of parameters.

Do not read such a count as "changes that would be lost in a reflash", and do not expect switching
to the car's own CAFD to fix it. To find what *you* changed, diff against a signed backup you took
before you started — that is the only baseline that means anything.

## Authoring user-facing wording

If you present these parameters in an app or sheet, write the *wording* (labels, value names)
yourself, from the token, the value table and the trace. Keep a short style guide
(sentence case, "Enabled/Disabled", number presets, "checked/checkbox" for US English) and key each
label to the CAFD version it was written against, so a layout change can't silently remap a label.

## Using the map at runtime

Look a coordinate up in `definitions/cafd_00001ef6_definitions.json` (the bundled map, or your
regenerated one) to get its name, legal values, and default; then decoding/encoding is mechanical:

```python
from nbtevo import srec
mem, recs = srec.parse(open("backup.ncd").read())

# read a parameter at (datagroup, offset, mask, shift)
raw = (srec.get(mem, 0x3001, 0x62) & 0x78) >> 3        # → current value

# set it, then RE-SIGN before writing (see 02 / 03) — a bare edit reverts on boot
srec.set_byte(mem, 0x3001, 0x62, value=2, mask=0x78, shift=3)
```

The map tells you the coordinate and the legal values; `nbtevo.srec` does the bit surgery;
`sign_ncd.py` makes it durable.
