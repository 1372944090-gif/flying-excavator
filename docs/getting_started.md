Getting Started — Flying‑Excavator

This guide walks you through preparing, building, flashing, and first‑time testing your flying‑excavator prototype.

> ⚠️ Safety Warning: Remove propellers for all firmware‑bring‑up steps. Rotating propellers can cause severe injury. This is not a toy, fly at your own risk.

Prerequisite
Hardware
- STM32F103 flight‑controller board (V1)
- 4 × 1506 brushless motors + 4‑in‑1 ESC
- 3 × MG90S / SG90 servos for manipulator arm and claw
- Sensors: QMI8658 IMU, QMC6309 magnetometer, SPA06 barometer, VL53L1X, PAA3905 optical‑flow
- NRF24L01 radio receiver
- 2S LiPo battery
- External 5V BEC for servo power
- 3D‑printed mechanical parts assembled

 Software
- Keil‑MDK‑ARM for compiling STM32 main flight firmware
- Arduino IDE for running `servo_test.ino` servo validation sketch
- ST‑Link / J‑Link programmer for flashing STM32
- Serial terminal tool (PuTTY / TeraTerm / Serial Monitor)

 Build & Flash Workflow

Step1: Mechanical pre‑check
1. Print all required PETG parts from `/mechanical/3d_print`
2. Follow `mechanical/assembly/assembly_guide_en.md` to assemble manipulator
3. Run Arduino `servo_test.ino` to verify every manipulator servo can move full range without mechanical collision or binding.

Step2: Hardware wiring
Read full wiring document: [`hardware_wiring.md`](./hardware_wiring.md)
1. Complete all wiring, double‑check power voltage: sensors must use **3.3V, NOT 5V**.
2. Servo power must come from external 5V BEC. Do NOT draw servo current from MCU on‑board LDO.
3. Confirm common GND across all modules.
4. **Keep propellers removed.**

Step3: Compile STM32 firmware
1. Open Keil MDK project under `firmware/stm32/`
2. Compile the project, fix any compile errors
3. Flash firmware into STM32F103 via ST‑Link

Step4: First‑time sensor calibration
1. Power on controller, enter debug menu via remote controller key.
2. Run gyro calibration: keep robot completely still during calibration.
3. Run accelerometer calibration.
4. Save calibration parameters to on‑chip storage.

> See `DebugMode.c` source code for calibration menu functions.

Step5: Radio link test
1. Power on NRF24L01 transmitter handset.
2. Check radio packet receiving status. Confirm no massive lost packages.
3. Test throttle, roll, pitch, yaw stick response without motors spinning.

Step6: Motor test (No propellers!)
1. In debug mode run motor test function.
2. Verify each motor spins in correct rotation direction. Adjust motor rotation order if wrong.

Step7: First hover test
1. Mount propellers, go to wide‑open safe outdoor area.
2. Short‑time hover test, observe flight performance.
3. Tune PID parameters, especially considering shifting CoG caused by manipulator arm movement.

Common First‑time Failures
1. IMU data drift → Re‑run gyro calibration; check for power‑supply noise.
2. Servo jitter / glitch → Separate servo BEC power, check ground connection.
3. Radio packet loss → Check NRF24L01 wiring, antenna orientation.
4. Drone wobble when manipulator moves → Re‑tune PID for dynamic center‑of‑gravity.

Where to go next
- PID tuning guide: [`flight_pid_tune.md`](./flight_pid_tune.md)
- Hardware wiring: [`hardware_wiring.md`](./hardware_wiring.md)
- API reference: [`api_reference.md`](./api_reference.md)
