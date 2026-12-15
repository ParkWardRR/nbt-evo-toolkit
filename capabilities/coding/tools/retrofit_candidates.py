#!/usr/bin/env python3
"""
List retrofit candidates: options the head unit knows how to drive, that this car doesn't have.

Many NBT EVO coding parameters are **FA-gated** — the head unit ignores the bit unless the car's
order (FA/VO) carries the option. Inverting that gives a useful map: every option named in a gate is
something **the HU is already prepared to integrate**. Subtract what the car has, and what's left is
the set of retrofits the head-unit side would light up for.

Give it the car's option codes and it groups the gates by option, so you can see how much HMI surface
each one would unlock.

Usage:
    # from a VO code list (space/comma separated, with or without the S prefix)
    python -m capabilities.coding.tools.retrofit_candidates --vo "3AG 508 609 610 6WA 6CP"

    # from a file, one code per line
    python -m capabilities.coding.tools.retrofit_candidates --vo-file f32.vo --hardware-only

**What this does NOT tell you.** It is a *head-unit* view, and that cuts both ways:

- An option appearing here does **not** mean the retrofit is practical. The module, its loom, its
  mounting point, the other ECUs that must also be coded, and the FA/VO change are all out of scope.
  Treat a hit as "the HU won't be the obstacle", nothing more.
- An option **absent** here does not mean a retrofit is impossible — only that the head unit is not
  the integration point. Functions that live wholly in KOMBI, FEM/REM or DSC (lane-change warning,
  for instance) can be retrofittable without appearing in this map at all.
- Market/language/speed-lock codes dominate the raw list and say nothing about hardware;
  ``--hardware-only`` filters the obvious ones out, imperfectly.
- **Acting on any of this means changing the FA/VO**, which re-derives every FA-gated bit — including
  ones you rely on. See ``examples/rear-view-camera.md`` §2.1.2 before you do.
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

DEFS_DIR = Path(__file__).resolve().parents[1] / "definitions"

CODE = re.compile(r"\b([0-9][A-Z0-9]{2}|[0-9]{3})\b")

# Gate clauses that describe a market, language or legal lock rather than fitted equipment.
NOISE = re.compile(
    r"market|language|speed ?lock|owner'?s manual|Japan|China|Chinese|Korea|Taiwan|Hong Kong|Macao|"
    r"Brazil|India|Gulf|Oceania|Australian|Canadian|Great Britain|Ireland|version\b|"
    r"Country[- ]specific|Country control|type-key attribute|value-attribute|"
    # trim/appearance packages and instrument units: fitted, but not a module you can add
    r"\bLine\b|Sports? package|Sport Edition|leather steering wheel|running gear|"
    r"Speedometer with|wheel[s]? |upholstery|trim\b",
    re.I,
)


def load_defs(path: Path | None) -> list[dict]:
    if path is None:
        found = sorted(DEFS_DIR.glob("cafd_*_definitions.json"))
        if not found:
            raise SystemExit(f"no definitions JSON in {DEFS_DIR}; pass --defs")
        if len(found) > 1:
            raise SystemExit("several definitions maps; pass --defs to choose")
        path = found[0]
    return json.loads(path.read_text())


def normalise(codes) -> set[str]:
    out = set()
    for c in codes:
        c = c.strip().upper().lstrip("S")
        if c:
            out.add(c)
    return out


def main() -> int:
    ap = argparse.ArgumentParser(
        description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter
    )
    src = ap.add_mutually_exclusive_group(required=True)
    src.add_argument("--vo", help="option codes the car HAS, space/comma separated")
    src.add_argument("--vo-file", type=Path, help="file of option codes, one per line")
    ap.add_argument("--hardware-only", action="store_true",
                    help="hide market/language/legal gate clauses")
    ap.add_argument("--have", action="store_true",
                    help="instead list gates the car DOES satisfy (what's already unlocked)")
    ap.add_argument("--keep-negated", action="store_true",
                    help="keep 'NOT <code>' clauses, which are never retrofit candidates")
    ap.add_argument("--min", type=int, default=1, help="only show gates with >= N parameters")
    ap.add_argument("--show", type=int, default=0, help="also print up to N parameters per gate")
    ap.add_argument("--defs", type=Path, help="definitions JSON")
    a = ap.parse_args()

    raw = a.vo if a.vo else a.vo_file.read_text()
    vo = normalise(re.split(r"[\s,]+", raw))
    if not vo:
        raise SystemExit("no option codes parsed")

    defs = load_defs(a.defs)
    counts: Counter = Counter()
    params: dict[str, list] = defaultdict(list)

    for r in defs:
        g = (r.get("fa_gate") or "").strip()
        if not g or g.startswith("FA-gated") or g.startswith("always"):
            continue
        for clause in g.split(" / "):
            clause = clause.strip()
            codes = set(CODE.findall(clause))
            if not codes:
                continue
            # A negated clause ("NOT 606 ...") gates on the option being ABSENT, so the car
            # satisfies it precisely when it does not carry the code.
            negated = bool(re.match(r"(NOT|NICHT)\b", clause, re.I))
            satisfied = bool(codes & vo) != negated
            if satisfied != a.have:
                continue
            # In the "what could I add" direction a negated clause is never a candidate: it is
            # unsatisfied because the car HAS the option, and no retrofit changes that.
            if negated and not a.have and not a.keep_negated:
                continue
            if a.hardware_only and NOISE.search(clause):
                continue
            counts[clause] += 1
            params[clause].append((r["coord"], r.get("token"), r.get("name")))

    verb = "already satisfied by" if a.have else "NOT in"
    print(f"Option gates {verb} this VO ({len(vo)} codes given)\n")
    shown = 0
    for clause, n in counts.most_common():
        if n < a.min:
            continue
        shown += 1
        print(f"{n:>4} param(s)  ·  {clause}")
        for coord, tok, name in params[clause][: a.show]:
            print(f"              {coord:<22} {tok or '-':<30} {name}")
    print(f"\n{shown} gate clause(s) shown.")
    if not a.have:
        print("A hit means the HU is already prepared to integrate it — not that the retrofit is")
        print("practical. Module, loom, other ECUs and the FA/VO change are all out of scope here.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
