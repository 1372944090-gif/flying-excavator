markdown
Hardware Wiring Overview
> For full detailed connector description see: `/hardware/docs/wiring_guide.md`

This document is a high‑level summary mapping STM32 peripherals to external modules for flying‑excavator V1.

STM32F103C8T6 Peripheral Assignment

Timer / PWM Output
| Pin | Function | Note |
|---|---|---|
| TIM1_CH1 | Motor 1 PWM | ESC signal output |
| TIM1_CH2 | Motor 2 PWM | ESC signal output |
| TIM1_CH3 | Motor 3 PWM | ESC signal output |
| TIM1_CH4 | Motor 4 PWM | ESC signal output |
| TIM2_CH1 | Servo 1 — Shoulder joint | Manipulator arm shoulder |
| TIM2_CH2 | Servo 2 — Elbow joint | Manipulator arm elbow |
| TIM2_CH3 | Servo 3 — Claw | Gripper open‑close |

SPI Peripheral (SPI1)
| Pin | Device |
|---|---|
| PA5 SCK | NRF24L01 / PAA3905 optical‑flow |
| PA7 MOSI | NRF24L01 / PAA3905 |
| PA6 MISO | NRF24L01 / PAA3905 |
| PA4 NSS | NRF24L01 CSN |

I2C Peripheral (I2C1)
All I2C sensors share one I2C bus:
- QMI8658 IMU
- QMC6309 magnetometer
- SPA06 barometer
- VL53L1X laser rangefinder

> All I2C devices run at **3.3V, DO NOT feed 5V**.

UART
| UART | Usage |
|---|---|
| USART1 | Bluetooth / Serial debug (115200 baud) |

ADC
| Channel | Purpose |
|---|---|
| ADC_IN0 | 2S LiPo battery voltage detection |

GPIO
- PC13: onboard status LED
- KEY input: debug menu trigger key

Power‑System Important Rules
1. Main logic (MCU, all sensors): powered by on‑board AMS1117‑3.3.
2. **Servos must use external separate 5V BEC power supply.** Do not draw servo current from flight‑controller board. Servo peak current will crash MCU and sensors.
3. ESC power is directly connected to 2S LiPo battery, not flight‑controller board. Only signal wire connects flight‑controller to ESC.
4. Every module must share common ground. Floating ground will create huge sensor noise.

Pre‑power‑on checklist
Before you apply battery power:
- [ ] No short‑circuit on power rail
- [ ] Servo power source is external BEC
- [ ] All sensors powered at 3.3V
- [ ] GND wires connected for every peripheral
- [ ] Propellers removed during bring‑up

> If you create custom wiring harness, reference `hardware/bom/hardware_bom_v1.csv` for connector specification.
