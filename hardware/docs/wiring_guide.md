Wiring Guide — flying‑excavator V1
> hardware/docs/wiring_guide.md

> ⚠️ Remove propellers when you do any wiring / firmware debugging!

Power system
1. Battery: 2S LiPo connected to XT60(J1).
2. On‑board AMS1117‑3.3 provides power for MCU and sensors.
3. Servo power: **External 5V BEC connected to J12**. Never feed servos from board 5V rail.

Motor / ESC wiring (4‑in‑1 ESC)
J2 ~ J5 → ESC signal wire (signal, GND).
> ESC power comes directly from LiPo battery, not flight‑controller board.

Manipulator Servo wiring
J6 Shoulder servo
J7 Elbow servo
J8 Claw servo
- Signal: from PCB pin
- GND: common GND
- Power: from external BEC J12

SPI Devices
J9 — NRF24L01 & PAA3905 optical‑flow
> CSN, SCK, MOSI, MISO, VCC3.3, GND

I2C Devices J10
QMI8658 / QMC6309 / SPA06 / VL53L1X
- SDA SCL 3.3V GND
> All I2C sensors are 3.3V, **DO NOT feed 5V**.

UART J11
Bluetooth module (HC‑05 etc.)
TX / RX cross connect: Board TX → Module RX; Board RX → Module TX, GND common.

ADC Battery voltage
On‑board voltage divider reads 2S LiPo voltage, software read via ADC channel.

Ground rule
All modules must share common ground. Floating ground causes sensor noise / crash.

Pre‑power‑on checklist
- [ ] No short‑circuit on power rail
- [ ] Servo power comes from external BEC
- [ ] All sensors powered by 3.3V, not 5V
- [ ] All GND connected together
- [ ] Propellers removed
