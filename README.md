# acer-nitro16-linuwu-fan-curve

Fan curve controller for **Acer Nitro 16 (AN16-41)** on Linux, using the **Linuwu‑Sense** kernel driver.

This repo contains:
- A custom fan-curve daemon (`linuwu-fan-curve`) with asymmetrical response
- A default curve config (`linuwu-fan-curve.json`)
- Install/uninstall scripts
- A pinned copy of Linuwu‑Sense sources (so the full setup is self-contained)

## What it does
- Reads temps from Linuwu‑Sense hwmon (`/sys/module/linuwu_sense/.../hwmon`)
- Writes fan control percentages to:
  `/sys/module/linuwu_sense/drivers/platform:acer-wmi/acer-wmi/nitro_sense/fan_speed`
- Updates every 3.5s on rising temps, and **slower** on cooling (configurable)

## Requirements
- Pop!_OS / Ubuntu 24.04 (kernel 6.8+ recommended)
- Kernel headers installed
- Secure Boot **disabled** or you provide your own module-signing keys

## Install
```bash
# from repo root
sudo ./install.sh
```

## Uninstall
```bash
sudo ./uninstall.sh
```

## Configure the curve
Edit `linuwu-fan-curve.json` and restart:
```bash
sudo cp linuwu-fan-curve.json /etc/linuwu-fan-curve.json
sudo systemctl restart linuwu-fan-curve.service
```

## Default curve
```json
{
  "interval_up_seconds": 3.5,
  "interval_down_seconds": 10.0,
  "min_hold_seconds": 8.0,
  "min_rpm": 900,
  "max_rpm": 6900,
  "curve": [
    {"temp": 30, "rpm": 900},
    {"temp": 35, "rpm": 1400},
    {"temp": 40, "rpm": 1900},
    {"temp": 45, "rpm": 2400},
    {"temp": 50, "rpm": 2900},
    {"temp": 55, "rpm": 3400},
    {"temp": 60, "rpm": 3900},
    {"temp": 65, "rpm": 4400},
    {"temp": 70, "rpm": 4900},
    {"temp": 75, "rpm": 5400},
    {"temp": 80, "rpm": 5900},
    {"temp": 85, "rpm": 6400},
    {"temp": 90, "rpm": 6900}
  ]
}
```

## Notes
- This is tuned for **AN16-41**. Other Nitro/Predator models may differ.
- If you hear no RPM change, your EC/BIOS may not accept manual fan control.

## License
MIT

## Credits
- Linuwu‑Sense by 0x7375646F (kernel driver)
