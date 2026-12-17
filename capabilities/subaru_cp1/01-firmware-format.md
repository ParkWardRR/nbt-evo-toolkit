# CP1 Firmware Format Notes

## Update package structure

```
Version13(RC2304)_F31BMM151-680(Mid).zip
├── ALLUPD-NAVI.pkg          # 5.2 GB main package
├── HASHLIST.DAT             # 64 B — CRC32 of the 3× KWI files only
├── LOADING_VCP.KWI          # Denso VCPU loader (452 KB)
├── LOADING_ADP.KWI          # Yamaha audio DSP loader (201 KB)
└── LOADING_TUN.KWI          # Clarion radio tuner loader (4.6 MB)
```

### ALLUPD-NAVI.pkg (big-endian)

```
Offset  Field
0x00    header_size (be32) = 0x149c
0x04    constant (be32) = 4
0x08    platform name (32 B) = "NAVI"
0x2C    release (counted string) = "2000-01-01-01"
0x54    format_tag (4 B) = "TIFF"
0x58    group_count (be32) = 4
0x5C    group_offsets[group_count] (be32 each)
```

Each group at `group_offset`:
```
+0x00   name (counted string, 32 B capacity)
+0x24   version/model (counted string) = "F31BMM151-680"
+0x48   entry_count (be32)
+0x4C   entries[entry_count] × 152 bytes
```

Each entry (152 bytes):
```
+0x00   name (counted string, 128 B capacity)
+0x84   entry_type (be32) — observed always 2
+0x88   size (be64)
+0x90   offset (be64) — absolute in package
```

### Groups in this firmware

| Group | Entries | Contents |
|-------|---------|----------|
| `NAVIQRFS` | 2 | `QNX_rfs.img` (600 MB), `HASHLISTEX.DAT` |
| `NAVILRFS` | 2 | `Linux_rfs.img` (3.4 GB), `HASHLISTEX.DAT` |
| `NAVIHVOS` | 20 | `bzImage`, `hvImage_abl_emmc.img`, `linux.config_1..6` (+ `.sign`), mount/setup scripts |
| `NAVIGRC` | 8 | TomTom map data (`gn_*.gdb`), `version.txt`, `history.txt` |

### Unpacker

Use [sparkcyf/subaru-denso-tools](https://github.com/sparkcyf/subaru-denso-tools) `scripts/unpack_pkg.py`:

```sh
python3 unpack_pkg.py ALLUPD-NAVI.pkg --extract ./unpacked
```

## HASHLISTEX.DAT format

Big-endian:
```
offset 0: header_size (u16) = 16
offset 2: count (u16)
offset 4: record_size (u16) = 160
offset 6: flags (u16) = 0x8000
offset 16: records[count]
  record: name[128] + crc32 (be32)
```

CRC32 is over the **entire file** (e.g. whole `Linux_rfs.img`), not per-block.
**Not cryptographic** — integrity only.

## Outer HASHLIST.DAT (in zip root)

```
header_size=16, count=3, record_size=16, flags=0x0c00
records: LOADING_VCP, LOADING_ADP, LOADING_TUN (name truncated + crc32)
```

Does **not** cover `ALLUPD-NAVI.pkg`.

## Signature files (`.sign`)

- 256 bytes each → RSA-2048 signature size
- Present on: `linux.config_1..6`, `bzImage`
- **Not present on:** `Linux_rfs.img`, `QNX_rfs.img`, `hvImage`, nav data
- Verification: `soft_vup` uses `repro-public-key.pem` (proprietary format)

## Filesystem images

| Image | FS | Notes |
|-------|-----|-------|
| `QNX_rfs.img` | QNX6 (boot sector: "QNX v1.2b Boot Loader") | Dual-root: `/dev/hda6`, `/dev/hda7` (A/B) |
| `Linux_rfs.img` | ext4, UUID `6cd38171-...` | Dual-root: `/dev/vda`, `/dev/vdb` (A/B) |
| `hvImage_abl_emmc.img` | ext2 | Contains `hvImage_abl_emmc` binary (20 MB) |

### QNX mount scripts (from NAVIHVOS)

```sh
# mount_qnxrootfs_1.sh
waitfor /dev/hda6
mount -tqnx6 -r /dev/hda6 /mnt2

# mount_qnxrootfs_2.sh
waitfor /dev/hda7
mount -tqnx6 -r /dev/hda7 /mnt2
```

## hypervisor VM configs (`linux.config_1..6`)

QNX hypervisor guest definitions:
- Load `/mnt/vm/linux/bzImage`
- Root: `/dev/vda` or `/dev/vdb` (alternating configs = A/B)
- 3× CPU cores, `runmask 2,3`
- virtio-net: `a0:b0:c0:d0:e0:f1` → static `172.16.21.3/24`
- i915 GVT GPU passthrough, multiple display outputs (DP-1/2/3, HDMI-A-1/2)
- `crashkernel=96M`, `page_poison=1`

## Version strings

```
pver (platform):  F31BMP151-680
msoc (SoC):       F31BMM151-680
linux:            F31BML151-604
hostname:         gr-mrb-64
os-release:       mel-automotive-adit (ADIT embedded Linux Platform - Genivi6)
kernel:           4.9.52-i915-gvt_qnx-g1a7e35a
```

## Related tooling

- [sparkcyf/subaru-denso-tools](https://github.com/sparkcyf/subaru-denso-tools) —
  ALLUPD unpacker, QNX host builder, serial console, HASHLISTEX verifier
- [sgayou/subaru-starlink-research](https://github.com/sgayou/subaru-starlink-research) —
  Harman Gen 3 (different platform, but useful methodology)
