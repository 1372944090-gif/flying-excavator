# flying‑excavator — Mechanical Design

This folder contains mechanical‑related resources for the flying‑excavator open‑source multi‑modal robot project.

> flying‑excavator is a quadrotor drone integrated with an excavator‑style manipulator claw mechanism, capable of flight and object‑grabbing operation.

## Folder Contents
- `cad/` — Fusion360 / STEP / STL CAD source files for frame, manipulator, landing gear
- `3d_print/` — STL files ready for 3D‑printing (PLA / PETG recommended)
- `drawings/` — 2D dimension engineering drawings
- `assembly/` — assembly instruction documents, bolt & fastener BOM
- `render/` — render images of complete robot assembly

## Mechanical System Overview

### 1. Quadrotor Flight Frame
- X‑shaped quadcopter frame layout.
- Carbon‑fiber main arms, central mounting plate for flight‑controller, battery, power modules.
- Integrated landing‑gear structure to support ground resting, protect manipulator.
- Propeller protective guards optional for indoor safety testing.

### 2. Excavator Manipulator (Core Feature)
A multi‑joint servo‑driven mechanical arm + claw gripper, mounted on bottom of quadrotor center‑plate.
- Joint‑1: shoulder pitch joint
- Joint‑2: elbow pitch joint
- Claw joint: open‑close gripper for grabbing small objects
- All joints driven by standard hobby servos.
> ⚠️ Important: Pay attention to total manipulator weight, extra payload will change drone center‑of‑gravity, must re‑tune flight PID parameters.

### 3. Material Recommendation
| Component | Suggested Material | Note |
|---|---|---|
| Central plate / frame arms | Carbon fiber | High strength, low weight |
| Manipulator arm structural parts | PETG | Impact‑resistant for manipulator collision |
| Auxiliary bracket / spacer | PLA | For non‑load‑bearing parts |

## Bill of Mechanical Parts Summary
- Carbon‑fiber quadrotor frame set
- Multiple SG90 / MG996R hobby servos for manipulator joints
- M2 / M3 screws, nuts, stand‑offs
- 3D‑printed manipulator claw & arm parts
- Rubber shock‑absorbing dampers for flight‑controller mounting

## Assembly Notes
1. Assemble quadrotor frame first, test flight without manipulator to validate basic hovering performance.
2. Then install manipulator mechanism, check mechanical movement range, avoid hard‑stop collision.
3. After manipulator mounted, re‑check center‑of‑gravity. If center‑of‑gravity offset is large, add counterweight or adjust component layout.
4. Use `../firmware/servo_test.ino` sketch to validate every manipulator servo before connecting full flight firmware.
5. Check all screw tightness before power‑on; loose screws may cause mechanical resonance during flight.

## Known Mechanical Limitations
- Manipulator movement changes robot inertia & center‑of‑gravity dynamically, flight controller must tolerate dynamic payload shift.
- Servo payload torque is limited, do not grab overweight objects.
- When manipulator extends downwards, risk of ground collision during landing.

## License
Mechanical design files are released under MIT License. See project root LICENSE file.

## Contribute
If you find mechanical interference problems or improved‑version CAD optimization, you can open pull‑request or GitHub issue.
