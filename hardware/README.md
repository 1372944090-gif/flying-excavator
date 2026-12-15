 flying‑excavator Hardware

> This folder contains all electronic hardware related resources for flying‑excavator open‑source project.

Version: **V1 Prototype**
Main MCU: STM32F103C8T6

 Directory Overview
- `pcb/` — KiCad 7.0+ PCB & schematic project source files
- `schematics/` — Exported schematic PDF for quick review
- `bom/` — Electronic Bill‑of‑Materials CSV and notes
- `docs/` — Wiring guide, hardware revision log, errata

 Peripheral supported by V1 hardware
- ✅ STM32F103 main controller
- ✅ 4‑channel BLDC ESC output (quadcopter motor)
- ✅ 3‑channel hobby servo output (manipulator arm & claw)
- ✅ SPI interface: NRF24L01, PAA3905 optical flow
- ✅ I2C interface: QMI8658 IMU, QMC6309 magnetometer, SPA06 barometer, VL53L1X laser rangefinder
- ✅ 2S LiPo battery voltage ADC detection
- ✅ UART serial port for bluetooth / debug log
- ✅ LED indicator, key input

> Files end with `.meta.md` / `.placeholder.md` are placeholder metadata.
> Replace them with real KiCad project files / PDF files.

 Hardware Warning
1. This is prototype hardware, double‑check wiring before power‑on.
2. Servos draw large instantaneous current. V1 board has separate BEC input for servos, **do NOT power servos from MCU 5V**.
3. 2S LiPo: Never reverse polarity, risk burning chips.
4. Brushless motors & propellers are dangerous, remove propellers during firmware debug.

 License
Hardware design released under **CERN‑OHL‑S‑2.0**.
See root LICENSE file.
