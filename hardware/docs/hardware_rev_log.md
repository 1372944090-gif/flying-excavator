Hardware Revision Log — flying‑excavator

V1.0 — Prototype
Date: 2026‑12
Status: Prototype, for lab test only
Features:
- STM32F103C8T6 main controller
- 4 ESC output, 3 servo output with external BEC
- SPI: NRF24L01, PAA3905
- I2C multi‑sensor port
- 2S LiPo voltage ADC read
Known issues / limitations:
1. No hardware over‑current protection for motor signal path
2. No reverse‑voltage protection for battery input
3. IMU placement position could be optimized.

Future plan for V1.1:
- Add reverse‑polarity protection on battery input
- Add polyfuse for logic power
- Optimize IMU position away from power trace noise
