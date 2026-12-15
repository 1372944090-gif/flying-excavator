Mechanical‑related Wiring Notes
Manipulator 3 hobby servos connect to flight‑controller PWM output pins.

Pin suggestion
- Shoulder servo → PWM‑5
- Elbow servo → PWM‑6
- Claw servo → PWM‑7

⚠️ Important notes:
1. Servo power draw can be high. Do NOT power servos from flight‑controller 5V rail if current is insufficient. Use external BEC power supply for servos.
2. Servo signal wires must add ferrite bead / filter to reduce noise.
3. Use cable ties for strain‑relief on moving joints; avoid wire being pulled when arm moves.
4. Servo ground must common with flight‑controller GND.
