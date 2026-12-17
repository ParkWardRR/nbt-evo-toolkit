# CP1 Update Signing Scheme

## Overview

The USB/firmware update path (`soft_vup`) uses **RSA signature verification**.
Filesystem integrity inside the package uses **CRC32 only** (not cryptographic).

## Layers

```
ZIP update
├── HASHLIST.DAT              CRC32 of 3× KWI files (NOT crypto)
├── LOADING_*.KWI             Vendor loaders (Denso/Yamaha/Clarion)
└── ALLUPD-NAVI.pkg
    ├── header (groups/entries)
    ├── QNX_rfs.img           CRC32 in HASHLISTEX (NOT crypto)
    ├── Linux_rfs.img         CRC32 in HASHLISTEX (NOT crypto)
    ├── bzImage               + .sign (RSA-2048) ✓
    ├── linux.config_1..6     + .sign (RSA-2048) ✓
    ├── hvImage_abl_emmc.img  (no .sign observed)
    └── HASHLISTEX.DAT files  CRC32 per entry
```

**soft_vup** verifies the package with RSA before installing.

## soft_vup strings (evidence)

```
(param_soft_vup->crypt.sig_type == D_MVUP_CRYPT_AES_RSA)
Rpdac_request_sign_verify
Rpdac_request_verify
Rpdac_request_verify_enc
/usr/etc/repro-public-key.pem
/data/swupdate/session_info/key.dat
/usr/etc/repro/HASHLIST.DAT
/data/swupdate/delta_tmp/linux_result_verify
/data/swupdate/delta_tmp/qnx_result_verify
Can't find encoded rsa key file(%s)
Failed to decode rsa key file:%d
```

Source paths leaked in binary:
```
.../linux/RPDAC/src/rpdac_verify.c
.../linux/MVUP/src/mvup_verchk.c
.../linux/MVUP/src/mvup_install.c
.../linux/MVUP/src/soft_vup.c
```

## Public key: `usr/etc/repro-public-key.pem`

**Not standard PEM/DER.** 515-byte proprietary binary format.

```
Offset  Hex                          Notes
0x00    ad 17 5d cf                  magic (0xcf5d17ad LE)
0x04    00 00 00 00                  ?
0x08    00 00 00 08                  ? (8)
0x0C    00 00 00 00                  ?
0x10    00 00 00 00                  ?
0x14    00 00 00 10                  ? (16)
0x18    00 00 00 00                  ?
0x1C    3e 82 00 00                  ?
0x20    00 00 00 00                  ?
0x24    00 00 00 01                  ? (1)
0x28    00 00 01 c3                  ? (451)
0x2C    00 00 00 10                  ? (16)
0x30    5e d8 5a 27 ...              key material (467 bytes to end)
```

- OpenSSL: parses as `EncryptedPrivateKeyInfo` (may be encrypted, or custom ASN.1 that coincidentally matches)
- `asn1parse` fails: "header too long" at offset 0 (cont [13])
- Size 515 = 0x203; header 0x30 + 0x1C3 = 0x1F3... not exact match for field at 0x28

**Hypothesis:** Custom ADIT/Denso key container. The 467-byte blob at 0x30 is
either:
1. An encrypted private key (AES-RSA per `D_MVUP_CRYPT_AES_RSA`)
2. A wrapped public key
3. Raw RSA modulus/exponent in custom encoding

## .sign files

- 256 bytes = RSA-2048 signature size
- Present on: `bzImage`, `linux.config_1` through `linux.config_6`
- **Absent on:** `Linux_rfs.img`, `QNX_rfs.img`, `hvImage_abl_emmc.img`, nav data

Verification against `repro-public-key.pem` failed with standard OpenSSL
(because the key format is proprietary).

## CRC32 (HASHLISTEX) — not a security control

```python
# Format (big-endian)
header: >4H  = (16, count, 160, 0x8000)
records: name[128] + crc32(be32)  × count
```

Covers entire files (e.g. whole 3.4 GB `Linux_rfs.img`).
Useful for detecting corruption, **not** for preventing tampering.

## Attack ideas for the signing scheme

1. **Reverse `repro-public-key.pem` format** — understand how to feed it to
   the verifier, or extract the actual public key
2. **Find verification bypass** in `rpdac_verify.c` / `mvup_verchk.c`:
   - What if `.sign` file is missing? (fail-open?)
   - What if `sig_type` is not `AES_RSA`? (other types?)
   - What if `updated_size == 0`? (condition in the AES_RSA check)
3. **Scope confusion** — does the signature cover the whole package or only
   signed entries? Unsigned entries (`Linux_rfs.img`) might be swappable
   if we can get a package with one valid signature + modified data
4. **key.dat session key** — `/data/swupdate/session_info/key.dat` suggests
   session-based keys; maybe interceptable
5. **Factory/repro mode** — `## Factory Auto Repro Start` strings suggest a
   factory programming mode that might have weaker checks

## Related

- CVE-2018-18203 (sgayou): signature-check bug in Harman Gen 3 USB updates.
  Different stack, but same class of bug may exist in `soft_vup`.
