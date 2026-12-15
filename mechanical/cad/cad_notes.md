# CAD Notes — flying‑excavator
> Folder: `/mechanical/cad`
All original design source files (Fusion360 `.f3d` / STEP / IGES) belong in this directory.

## File list (planned source files):
1. `flying_excavator_main_frame.f3d` : Quadrotor main frame assembly
2. `manipulator_arm_assembly.f3d` : Full manipulator arm assembly
3. `manipulator_claw.f3d` : Gripper claw assembly
4. `landing_gear.f3d` : Landing‑gear parts

## Export rules
- For 3D printing: Export each part as STL (mm unit)
- For engineering drawing: Export DXF 2D drawing
- For external collaboration: Export STEP AP214 format
- Unit: **Millimeters (mm)**
- Design software: Autodesk Fusion360

## Design constraints
1. Total takeoff weight target: < 800 g
2. Manipulator total weight <120 g
3. Avoid mechanical interference between arm and propeller
4. CG must stay near flight‑controller center point
5. Servo clearance for SG90 / MG996R

> `.meta.md` files are metadata placeholder, real CAD binary files should replace them.
