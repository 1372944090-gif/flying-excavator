Flying Excavator Firmware

This directory contains all embedded firmware for the flying‑excavator open‑source multi‑modal robot.

Structure
- `arduino/`
  - `servo_test.ino`: Simple servo validation sketch for manipulator arm and gripper.
- `stm32/`
  - `Core/`: STM32 HAL core, interrupt handler, system clock.
  - `Drivers/`: STM32 HAL library (import from STM32CubeMX).
  - `User/`: Application‑level flight control logic, PID, IMU, radio, servo, sensors, debug.

Target Hardware
- MCU: STM32F103C8T6
- Clock: 72 MHz
- Control loop: 100 Hz
- Radio: NRF24L01
- IMU: QMI8658
- Servo: 3 channels for manipulator
- Motor: 4 ESC PWM outputs

Build Environment
- Keil MDK‑ARM
- ST‑Link for flashing and debugging
- STM32CubeMX for peripheral configuration

Safety
Remove propellers before flashing, calibrating sensors, or testing motors.
Brushless motors and propellers can cause serious injury.

License
Firmware source code is released under MIT License.
