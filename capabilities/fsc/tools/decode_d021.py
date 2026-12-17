#!/usr/bin/env python3
r"""
decode_d021.py — decode the NBT EVO's application activation table (`22 D0 21`).

The `nbtevo` SGBD calls this job APPLICATION: "Abfrage des Status aller freischaltbaren
Applikationen, z.B. Navigation". It is service 0x22 ReadDataByIdentifier, so it is a plain read —
no SecurityAccess, no session change. Route it to the head unit (0x63). On an NBT EVO it returns
54 bytes = 18 applications x 3 bytes, each [application id][enabled][coded].

WHY IT MATTERS
  Component protection's documented effect is that all enable codes (FSC/SWT) in the NBT EVO enter a
  *cancelled* status. So "Deaktiviert durch SWT" on an application the customer paid for is the real
  signature of CP being live. That is far better evidence than the B7F87A fault location appearing
  in a 19 02 read, because B7F87A exists in every NBT EVO's fault table and shows up in any full
  read regardless of state. See ../03-apply-and-read.md.

  It also states the CarPlay coding-bit vs SWT distinction in the head unit's own words (index 0x0F).

USAGE
    # from a JSON capture holding the raw bytes (see --help for the key it looks for)
    python3 -I decode_d021.py identity.json [more.json ...]

    # or straight from hex
    python3 -I decode_d021.py --hex 00010a01010a02010a...
"""
import argparse
import json
import sys

# From the SGBD's own application table. Gaps are unidentified rather than absent.
APPL = {
    0x00: "Sprachverarbeitung",
    0x01: "Navi Applikation",
    0x02: "Navi Karte",
    0x06: "SDARS",
    0x07: "A4A",
    0x0D: "M Laptimer",
    0x0F: "CarPlay",
    0x11: "Reinitialisation",
}

# TAB_APPLICATION_ACTIVATION_STATUS
COD = {
    0x00: "-",
    0x01: "nicht freigeschaltet",
    0x02: "Aktiviert durch Codierung",
    0x04: "DEAKTIVIERT durch SWT",
    0x05: "DEAKTIVIERT durch SWT",
    0x06: "DEAKTIVIERT durch SWT",
    0x08: "Aktiviert durch SWT",
    0x0A: "Aktiviert durch Codierung UND SWT",
    0x20: "SWT Freischaltcode eingespielt",
    0x22: "SWT Freischaltcode eingespielt",
}
CANCELLED = {0x04, 0x05, 0x06}

# ---------------------------------------------------------------------------
# MEASURED BASELINE. Two different NBT EVO cars returned this table BYTE-FOR-BYTE
# identical, and both were independently component-protection-clear: B7F87A at DTC status
# 0x40 (evaluated this cycle, no failure), nothing else cancelled, no failure bits in 19 02 2F.
#
#   00010a 01010a 02010a 030001 040001 050001 06010a 07010a 080001
#   090001 0a0001 0b0001 0c010a 0d010a 0e0001 0f010a 100001 110005
#
# So index 0x11 ("Reinitialisation") reading 0x05 is this table's NORMAL RESTING STATE, not a
# signal. It is a service function, not a feature anyone was entitled to. A naive decoder flags it
# as a cancelled FSC and wrongly concludes CP is active. It is excluded here, and the raw bytes are
# kept above so the exclusion can be audited instead of taken on trust.
#
# Only treat a cancelled status as meaningful on an application OTHER than 0x11.
# ---------------------------------------------------------------------------
BASELINE_CANCELLED = {0x11}

# Keys a capture might store the raw bytes under.
HEX_KEYS = ("fsc_status", "application", "d021", "appl_status")


def decode(raw: bytes, label: str = ""):
    """Print the decoded table. Returns the list of genuinely-cancelled application names."""
    if label:
        print("\n### %s" % label)
    if len(raw) % 3:
        print("    WARNING: %d bytes is not a multiple of 3 — framing may be wrong" % len(raw))
    n = len(raw) // 3
    print("    %d bytes -> %d applications" % (len(raw), n))

    bad = []
    for i in range(n):
        a, enabled, coded = raw[3 * i], raw[3 * i + 1], raw[3 * i + 2]
        name = APPL.get(a, "0x%02X" % a)
        mark = "   <<< CarPlay" if a == 0x0F else ""
        if coded in CANCELLED:
            if a in BASELINE_CANCELLED:
                mark += "   (measured baseline on 2 cars — NOT a CP signal)"
            else:
                bad.append(name)
                mark += "   *** CANCELLED ***"
        print("    %-22s enabled=0x%02X  coded=0x%02X  %-34s%s"
              % (name, enabled, coded, COD.get(coded, "unknown"), mark))

    print("    --")
    if bad:
        print("    *** %d customer application(s) read 'Deaktiviert durch SWT': %s"
              % (len(bad), ", ".join(bad)))
        print("    *** That is the signature of component protection having cancelled enable codes.")
    else:
        print("    No customer application reads 'Deaktiviert durch SWT'.")
        print("    (Index 0x11 Reinitialisation = 0x05 is the measured baseline and is not counted;")
        print("     see BASELINE_CANCELLED in this file.)")
        print("    => Nothing the customer paid for has been cancelled: CP is NOT live on this unit.")
    return bad


def _from_json(path):
    doc = json.load(open(path, encoding="utf-8"))
    reads = doc.get("reads", doc)
    for k in HEX_KEYS:
        entry = reads.get(k)
        if isinstance(entry, dict) and entry.get("raw_hex"):
            if entry.get("ok") is False:
                return None
            return bytes.fromhex(entry["raw_hex"])
        if isinstance(entry, str):
            return bytes.fromhex(entry)
    return None


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("json", nargs="*", help="capture file(s) holding the raw 22 D0 21 bytes under "
                                            "one of: " + ", ".join(HEX_KEYS))
    ap.add_argument("--hex", help="decode these hex bytes directly instead")
    a = ap.parse_args()

    if not a.hex and not a.json:
        ap.error("give a capture file or --hex")

    if a.hex:
        decode(bytes.fromhex(a.hex.replace(" ", "")), "--hex")

    for p in a.json:
        try:
            raw = _from_json(p)
        except Exception as e:
            print("\n### %s: FAILED %s: %s" % (p, type(e).__name__, e))
            continue
        if raw is None:
            print("\n### %s: no usable 22 D0 21 bytes in this file" % p)
            continue
        decode(raw, p)
    return 0


if __name__ == "__main__":
    sys.exit(main())
