 flying‑excavator Mechanical Assembly Guide
> `/mechanical/assembly/assembly_guide_en.md`

 General safety pre‑condition
Before power‑on: double‑check all screw tightness. Servos / propellers can cause injury.

 Assembly Step‑by‑Step
 Step 1: Quadrotor frame assembly
1. Mount carbon‑fiber frame arms to center main plate.
2. Install 3D‑printed standoff spacers.
3. Mount flight‑controller with rubber shock dampers.
4. Mount ESCs / power module on frame.
5. Assemble landing‑gear feet.

> At this point, **test‑fly drone without manipulator**. Confirm hover works, tune basic PID.

 Step 2: Manipulator sub‑assembly
1. Print all manipulator PETG parts. Ream all joint holes for free rotation.
2. Mount 3 servos into each servo bracket.
3. Assemble upper‑arm, lower‑arm, claw using 2 mm steel pins.
4. Attach servo horns to each joint linkage.
5. Test servo movement with `firmware/servo_test.ino`.
> Make sure joints rotate without hard mechanical collision.

 Step 3: Mount manipulator onto drone
1. Attach complete manipulator assembly to bottom of quadrotor center plate.
2. Route servo wires, secure cable ties to avoid propellers.
3. Re‑check center‑of‑gravity (CG). If CG offset exists add counterweight or re‑arrange battery position.

 Step 4: Final mechanical inspection
1. Manually move manipulator full range: check no collision with frame / landing gear.
2. Check all pins and nuts are secured, no loose parts.
3. Re‑test servos with servo_test.ino.
4. Proceed to full flight‑firmware testing.

 Critical warning
> Manipulator will dynamically shift CG and inertia during flight. Re‑tune PID gains after full assembly.
> Never grab payload heavier than mechanical specification.
