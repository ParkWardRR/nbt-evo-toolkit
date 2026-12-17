# Wireless Android Auto & WiFi AP Mode Analysis

## Question

Does the Gen 4 CP1 firmware support:
1. WiFi AP mode (as `iw list` would show under "Supported interface modes")?
2. Wireless Android Auto projection?

## Answer

| Capability | Supported? | Evidence |
|------------|------------|----------|
| WiFi AP mode (hardware/driver) | **YES** | See below |
| Wireless **CarPlay** | **YES** | Fully implemented |
| Wireless **Android Auto** | **NO** | USB/AOAP only |

## AP mode evidence (hardware + driver CAN do it)

1. **Kernel modules present:**
   - `cfg80211.ko` (nl80211 framework)
   - `mac80211.ko` (softMAC with AP mode)

2. **WiFi chip:** CSR 4422666C (Cambridge Silicon Radio / Qualcomm)
   - Driver binary `csr_wifi_application` contains:
     - `CsrWifiSmeApBeaconingStartReq` / `Cfm` — AP beaconing API
     - `CsrWifiNmeApStart*` / `ApStop*` — AP start/stop
     - `CsrWifiSmeSetInterfaceMode`
     - P2P GO (Group Owner) support
   - Firmware: `lib/firmware/CSR_4422666C_*.hcf`

3. **hostapd present:**
   - `usr/sbin/hostapd` (943 KB) with `nl80211` driver
   - `usr/sbin/hostapd_cli`
   - `etc/hostapd/hostapd-example.conf` (full example config)

4. **`iw` binary present** (167 KB) with string `"Supported interface modes:"`
   — this is the tool that prints the AP capability on a live unit.

5. **PROOF IN PRODUCTION:** Wireless **CarPlay** uses hostapd AP mode:
   - `etc/hostapd/cplay-hostapd.conf`:
     ```
     interface=wlan0
     driver=nl80211
     ssid=CarPlay-WiFi
     hw_mode=g
     ieee80211n=1
     channel=6
     wpa=2
     wpa_passphrase=mypasscode
     wpa_key_mgmt=WPA-PSK
     interworking=1
     venue_group=10   # Vehicular (Apple spec)
     ```
   - `lib/systemd/system/cplay-hostapd.service` → starts hostapd
   - `lib/systemd/system/cplay-dhcpd.service` → DHCP 10.0.0.0/24

**Conclusion:** On a live unit, `iw list` would show `* AP` under
"Supported interface modes" — the CSR chip and mac80211 stack support it,
and it's actively used for CarPlay wireless.

## Wireless Android Auto — NOT PRESENT

### What wireless AA requires
1. Head unit acts as WiFi AP (SoftAP) or WiFi Direct GO
2. DHCP server for the phone
3. mDNS discovery (`_androidcar._tcp`)
4. TCP transport for projection (ports 5280, 6000, 6001)
5. AA wireless protocol stack (separate from USB/AOAP stack)

### What the firmware has

| Component | Present? | Notes |
|-----------|----------|-------|
| `androidauto.service` | YES | Runs `androidauto_ps` |
| `androidauto_ps` binary | YES | 3.7 MB — **USB/AOAP-centric** |
| `libaauto-aoap-transport.so` | YES | USB Android Open Accessory Protocol |
| `libaauto-receiver.so` | YES | Google projection receiver (1.9 MB) |
| `aa-hostapd.conf` | **NO** | No AA-specific AP config |
| AA hostapd/dhcpd service | **NO** | Only `cplay-hostapd` / `cplay-dhcpd` |
| WiFi projection strings in AA | **NO** | Only USB/AOAP/Bluetooth strings |
| mDNS for AA | partial | `mdnsresponder` exists (used by CarPlay) |

### Evidence from `androidauto_ps` strings

All transport-related strings are USB/AOAP:
```
AoapTransport, AoapDevice, AOAP_CONNECTING, AOAP_DEVICE_ADDED
usbDeviceList, usbDeviceInUse, AoapTransport::read/write
CAndroidautoUsbControl, AaScrUsbConnect
```

No strings for: `softap`, `hostapd`, `wifi`, `wireless`, `5280`, `6000`,
`WifiP2p`, `startSoftAp`, `hotspot` (in AA context).

### Evidence from HMI strings

`notification_AndroidAuto_*.xml`:
```
"Android Auto requires a Bluetooth connection."
"To use the SDL/USB function, please reconnect the device."
```

No "wireless Android Auto" or "WiFi Android Auto" strings anywhere.

### Linked libraries of `androidauto_ps`

```
libaauto-aoap-transport.so    ← USB accessory transport (ONLY transport)
libaauto-receiver.so          ← Google projection protocol
libaauto-gstreamer.so         ← media pipeline
libaauto-alsa.so              ← audio
libaauto-wl-touch.so          ← touch (wl = Wayland, not wireless!)
libaoap.so                    ← USB AOAP library
```

`libaauto-wl-touch.so` — "wl" = **Wayland**, not "wireless".

## Wi-Fi Hotspot (unrelated)

HMI has "Wi-Fi Hotspot" / "Wi-Fi Hotspot Settings" strings — this is the
**vehicle's passenger WiFi hotspot** feature, not Android Auto wireless.

## Comparison: CarPlay vs Android Auto

| | CarPlay | Android Auto |
|--|---------|--------------|
| Wired | USB | USB (AOAP) |
| Wireless | **YES** (hostapd + dhcpd + mDNS) | **NO** |
| AP config | `cplay-hostapd.conf` | none |
| Discovery | mDNS (`mdnsresponder`) | Bluetooth pairing only |
| Transport | TCP over WiFi AP | USB accessory protocol |

## Could wireless AA be added?

**Hardware:** Yes — AP mode works (CarPlay proves it).

**Software effort:**
1. Create `aa-hostapd.conf` (clone `cplay-hostapd.conf`, change SSID)
2. Create `aa-dhcpd.conf` + systemd services
3. Add AA wireless projection protocol to `androidauto_ps` or a new service
   (Google's AA Wireless uses a specific handshake over TCP after mDNS discovery)
4. This is a significant reverse-engineering + implementation task —
   the Google AA wireless protocol is not fully public

**Easier path:** Use wireless CarPlay (already works) with an Android phone
via a CarPlay→AA adapter, or use the wired USB path for AA.

## How to verify on a live unit

```sh
# SSH or serial into the unit (see 02-attack-vectors.md)
iw list | grep -A 10 "Supported interface modes"
# Expected: * AP
#           * P2P Client
#           * P2P GO
#           * etc.

# Confirm CarPlay AP works:
systemctl status cplay-hostapd
iw dev wlan0 info   # should show type AP when CarPlay wireless active

# Confirm no AA wireless:
systemctl list-units | grep -i android
# Only androidauto.service, no hostapd/dhcpd for AA
```
