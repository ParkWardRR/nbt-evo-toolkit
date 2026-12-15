#!/usr/bin/env python3
"""
Decode an NCD coding dump into named, human-readable settings. Read-only, no key, no car needed.

``read_coding.py`` gives you an S-record NCD — correct, but opaque. This joins that dump against the
generated definitions map (``definitions/cafd_*_definitions.json``) and prints, per coordinate, the
token, the raw value, and what that value *means*.

Works offline on a saved NCD, or live with ``--host`` (reads the car, decodes, writes nothing).

Usage:
    # offline, one datagroup
    python -m capabilities.coding.tools.decode_coding f32-baseline.ncd --dg 3001

    # live read + decode, only settings that differ from the CAFD default
    python -m capabilities.coding.tools.decode_coding --host 169.254.104.13 --dg 3001 --changed

    # everything matching a token substring, across all datagroups
    python -m capabilities.coding.tools.decode_coding f32-baseline.ncd -t CAM

**Defaults are not "stock".** The ``default`` in the definitions is the CAFD's own initial value, not
what your car was built with — an FA-gated option is *expected* to differ. ``--changed`` is a triage
filter for reading a dump quickly, not a diff against the factory. To diff two real cars, decode both
with ``--json`` and compare those.
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[3]))
from nbtevo import srec  # noqa: E402

DEFS_DIR = Path(__file__).resolve().parents[1] / "definitions"


def load_defs(path: Path | None) -> list[dict]:
    if path is None:
        found = sorted(DEFS_DIR.glob("cafd_*_definitions.json"))
        if not found:
            raise SystemExit(f"no definitions JSON in {DEFS_DIR}; pass --defs")
        if len(found) > 1:
            raise SystemExit(
                "several definitions maps present, pass --defs to pick one:\n  "
                + "\n  ".join(p.name for p in found)
            )
        path = found[0]
    return json.loads(path.read_text())


def field_value(page: bytes, rec: dict) -> int | bytes | None:
    """Extract a coordinate's value from its datagroup page. None = page too short."""
    lo, hi = rec["byte"], rec["end"]
    if hi >= len(page):
        return None
    if hi > lo:
        return bytes(page[lo : hi + 1])  # multi-byte span: mask is always full-width here
    mask = int(rec["mask"].rstrip("b"), 2)
    shift = (mask & -mask).bit_length() - 1
    return (page[lo] & mask) >> shift


def render(value: int | bytes, rec: dict) -> tuple[str, str]:
    """Return (raw_text, meaning_text)."""
    if isinstance(value, bytes):
        raw = value.hex().upper()
        if len(value) <= 2:
            meaning = f"= {int.from_bytes(value, 'big')} (big-endian)"
        else:
            meaning = f"{len(value)} bytes"
        return raw, meaning
    raw = f"{value:02X}"
    values = rec.get("values") or {}
    meaning = values.get(str(value), "— not in the value table")
    return raw, meaning


def default_matches(value: int | bytes, rec: dict) -> bool | None:
    """True/False, or None when the definitions carry no usable default."""
    d = (rec.get("default") or "").strip()
    if not d:
        return None
    try:
        if isinstance(value, bytes):
            return bytes.fromhex(d) == value
        return int(d, 16) == value
    except ValueError:
        return None


def main() -> int:
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    ap.add_argument("ncd", nargs="?", help="NCD file to decode (omit when using --host)")
    ap.add_argument("--host", help="read the car live instead of a file (read-only)")
    ap.add_argument("--target", type=lambda x: int(x, 0), default=None, help="UDS target (default: HU)")
    ap.add_argument(
        "--dg", action="append", default=None,
        help="datagroup to decode, hex e.g. 3001 (repeatable; default: all present)",
    )
    ap.add_argument("-t", "--token", help="only coordinates whose token/name contains this (case-insensitive)")
    ap.add_argument("--changed", action="store_true", help="only coordinates differing from the CAFD default")
    ap.add_argument("--reserved", action="store_true", help="include RESERVED_/unnamed coordinates")
    ap.add_argument("--json", action="store_true", help="emit JSON instead of a table")
    ap.add_argument("--defs", type=Path, help="definitions JSON (default: the one in definitions/)")
    a = ap.parse_args()

    if bool(a.ncd) == bool(a.host):
        raise SystemExit("give exactly one of: an NCD file, or --host")

    # --- get the coding bytes -------------------------------------------------
    if a.ncd:
        mem, _ = srec.parse(Path(a.ncd).read_text())
        source = a.ncd
        vin = None
    else:
        from nbtevo.hsfz import HsfzClient, TGT_HU  # noqa: PLC0415
        from nbtevo.uds import NegativeResponse, Uds  # noqa: PLC0415

        mem = {}
        with HsfzClient(a.host) as c:
            hu = Uds(c, a.target if a.target is not None else TGT_HU)
            vin = hu.read_vin()
            for dg in range(0x3000, 0x3011):
                try:
                    page = hu.read_did(dg)
                except NegativeResponse:
                    continue
                for i, b in enumerate(page):
                    mem[(dg << 8) + i] = b
        source = f"{a.host} (live)"

    present = sorted({addr >> 8 for addr in mem})
    want = [int(d, 16) for d in a.dg] if a.dg else present
    missing = [d for d in want if d not in present]
    pages = srec.pages(mem, [d for d in want if d in present])

    # --- decode ---------------------------------------------------------------
    defs = load_defs(a.defs)
    rows, skipped_short = [], 0
    for rec in defs:
        dg = int(rec["dg"], 16)
        if dg not in pages:
            continue
        name = rec.get("name") or ""
        token = rec.get("token") or ""
        if not a.reserved and (token.startswith("RESERVED_") or name.startswith("RESERVED_")):
            continue
        if a.token and a.token.lower() not in f"{token} {name}".lower():
            continue
        value = field_value(pages[dg], rec)
        if value is None:
            skipped_short += 1
            continue
        same = default_matches(value, rec)
        if a.changed and same is not False:
            continue
        raw, meaning = render(value, rec)
        rows.append(
            {
                "coord": rec["coord"], "token": token or None, "name": name,
                "raw": raw, "meaning": meaning,
                "default": rec.get("default") or None, "is_default": same,
                "fa_gate": rec.get("fa_gate") or None,
                "confidence": rec.get("confidence"), "source": rec.get("source"),
            }
        )

    # --- output ---------------------------------------------------------------
    if a.json:
        print(json.dumps({"source": source, "vin": vin, "settings": rows}, indent=2))
        return 0

    hdr = f"Coding from {source}"
    if vin:
        hdr += f"  ·  VIN {vin}"
    print(hdr)
    print(f"datagroups decoded: {', '.join(f'{d:04X}' for d in sorted(pages))}")
    if missing:
        print(f"datagroups NOT in this dump: {', '.join(f'{d:04X}' for d in missing)}")
    print()

    cur = None
    for r in rows:
        dg = r["coord"].split("/")[0]
        if dg != cur:
            cur = dg
            print(f"── datagroup {dg} " + "─" * 56)
        flag = " " if r["is_default"] in (True, None) else "*"
        label = r["token"] or "(unnamed)"
        print(f"{flag} {r['coord']:<26} {label:<34} = {r['raw']:<6} {r['meaning']}")
        print(f"    {r['name']}")
        extra = []
        if r["default"] and r["is_default"] is False:
            extra.append(f"CAFD default {r['default']}")
        if r["fa_gate"]:
            extra.append(f"gate: {r['fa_gate']}")
        if r["confidence"]:
            extra.append(f"confidence: {r['confidence']}")
        if extra:
            print("    " + " · ".join(extra))
        print()

    print(f"{len(rows)} coordinate(s). '*' = differs from the CAFD default (see the module docstring).")
    if skipped_short:
        print(f"{skipped_short} coordinate(s) skipped: fall outside the page length this unit returned.")
    if not a.reserved:
        print("RESERVED_/unnamed coordinates hidden; pass --reserved to include them.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
