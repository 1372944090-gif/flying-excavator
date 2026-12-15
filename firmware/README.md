 Firmware

- **MCU:** STM32F103
- **Tools:** Keil MDK / Arduino IDE
- **Functions:**
  - Quadcopter stabilization (PID)
  - MG90S gripper control
  - Moving CoG compensation experiments

Current Status
Basic servo test code is included. Full flight control and CoG compensation code will be released in phases after prototype tuning.

> Safety: Power MG90S servo from a proper 5V supply with common GND. Do not power it directly from the 3.3V MCU pin.
