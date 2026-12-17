# Serial Console — Root Autologin

The CP1 head unit exposes a **root autologin** on a serial port.

## Service (from firmware)

```
/etc/systemd/system/serial-getty-ttySC0.service  (or lib/systemd/system/)

[Service]
ExecStart=/sbin/agetty --autologin root -L 115200 ttySC0 vt100
```

Also:
```
ttySC0.service: ExecStart=/sbin/modprobe sc16is7xx
```

- Device: `ttySC0` — SC16IS752 dual UART (NXP SPI/I2C-to-UART bridge)
- Baud: **115200 8N1**
- **Autologin as root** — no password prompt
- The `-L` flag to agetty means "local line" (no modem control)

## Hardware

1. Open the head unit (or find an external debug header if exposed)
2. Locate the SC16IS752 UART (SPI/I2C bridge near the SoC)
3. Connect a **3.3V TTL** USB-serial adapter (CP2102, FT232, CH340):
   - TX → HU RX
   - RX → HU TX
   - GND → GND
   - **Do NOT connect VCC** (power the HU from its own supply)
4. If the SC16IS752 is on SPI, you may need to find the raw UART pads instead

## Connect

```sh
# macOS
screen /dev/tty.usbserial-XXXX 115200
# or
picocom -b 115200 /dev/tty.usbserial-XXXX

# Linux
screen /dev/ttyUSB0 115200
picocom -b 115200 /dev/ttyUSB0

# minicom
minicom -D /dev/ttyUSB0 -b 115200
```

You should get a root shell immediately (`#` prompt).

## If autologin doesn't fire

- Check `systemctl status serial-getty-ttySC0`
- Manually: `agetty --autologin root -L 115200 ttySC0 vt100`
- Or login as `adit-service` with **empty password** (just press Enter)

## Post-root

```sh
# Confirm
id    # uid=0(root)
cat /etc/shadow   # see the hashes (already known)

# Useful recon
ip addr
ss -tlnp          # listening ports (SSH on 5657?)
systemctl list-units --type=service
cat /proc/cpuinfo
dmesg | head -50
```
