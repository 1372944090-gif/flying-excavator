BOM Notes — flying‑excavator V1

`hardware_bom_v1.csv` is electronic BOM for flight‑controller PCB.

Important purchasing tips
1. STM32F103C8T6: pay attention to counterfeit chips.
2. AMS1117‑3.3: enough current for MCU and sensors, servos must use external BEC.
3. Connectors: 2.54mm pin header, match your cable harness.
4. XT60 for 2S lipo input, max continuous current depends on your ESCs.

External off‑board components (NOT on PCB)
These parts are **not on flight‑controller PCB**, you need prepare separately:
- 4 × Brushless motor 1506
- 4 × 4‑in‑1 ESC
- 3 × MG90S / SG90 servo for manipulator
- NRF24L01 wireless module
- QMI8658 IMU module
- QMC6309 magnetometer
- SPA06 barometer
- VL53L1X laser rangefinder
- PAA3905 optical‑flow sensor
- 2S LiPo battery
- External 5V BEC for servos
