Flight PID Tuning Guide — Flying‑Excavator

> Critical challenge for this robot: the robotic manipulator arm dynamically shifts the Center‑of‑Gravity(CoG) during flight. PID tuning is different from ordinary quadcopters.

Source PID implementation: `firmware/stm32/User/PID.c / PID.h`
Uses incremental‑style PID function `PID_Update(PID_t *p, float dt)`.

PID Structure Overview
This firmware uses double‑loop PID control:
1. Outer‑loop: attitude angle PID (roll / pitch target angle → angular rate target)
2. Inner‑loop: angular‑rate PID (gyro rate target → motor PWM output)

> When manipulator arm extends / retracts, inertia and CoG change rapidly. Aggressive D term may introduce oscillation.

PID_t struct
```c
typedef struct {
	float Target;
	float Actual;
	float Out;

	float Kp;
	float Ki;
	float Kd;

	float Error0;
	float Error1;
	float ErrorInt;

	float OutMax;
	float OutMin;
} PID_t;
General tuning sequence
1. Set Ki=0, Kd=0, increase Kp until small vibration appears.
2. Back‑off Kp until vibration disappears.
3. After basic hover works, test manipulator movement in flight and adjust gains for dynamic CoG disturbance.
Step 1: Rate loop (inner loop)
1. Set Ki=0, Kd=0, increase Kp until small vibration appears.
2. Back‑off Kp until vibration disappears.
3. Add small Kd to damp high‑frequency shake. Too large Kd will cause noise‑induced jitter.
4. Add small Ki for steady‑state drift compensation.
For flying‑excavator: Do NOT use very large D gain. Arm movement will excite high‑frequency oscillation.
Step 2: Angle loop (outer loop)
Angle loop converts desired roll/pitch angle into target angular rate for inner loop.
· Increase Kp until attitude responds quickly but without overshoot.
· Keep Ki small.
· D term for angle‑loop can be very small or zero in many cases.
Step3: Dynamic CoG tuning (special for this project)

Once basic hover works, move manipulator arm while hovering. You will observe wobble.

Tips for dynamic payload / shifting CoG:
1. Avoid extremely high Kp; higher gain makes system sensitive to CoG shift.
2. Increase D term moderately for damping against sudden disturbance from arm movement.
3. Limit PID output saturation (`OutMax` / `OutMin`). Anti‑windup logic inside PID helps during large disturbance.
4. Mechanical optimization first: try to reduce total manipulator weight as much as possible before tuning PID. Larger mass shift makes control problem much harder.
5. Test arm movement slowly first, do not perform fast large‑angle arm motion in early test.
## Integrator wind‑up note

In `PID.c`, when `Ki == 0`, integral term will be cleared.
Always set reasonable `OutMax` / `OutMin` for every PID instance to limit output magnitude and mitigate integrator wind‑up.

IMU related tuning

IMU attitude solving source: `IMU.c` Mahony‑style PI complementary filter.
Parameters `IMU_KP`, `IMU_KI`, `IMU_INT_LIMIT` affect attitude quality.
· If drone vibrates heavily: reduce IMU_KP.
· If attitude drifts in static: increase IMU_KI slightly.
· When robot is accelerating (arm moving fast), acceleration magnitude will go out of `IMU_ACC_MIN_G ~ IMU_ACC_MAX_G`, then accelerometer correction is temporarily disabled. This is expected behavior.
Common problem table
Phenomenon	Possible cause	Remedy
Hover stable, wobble only when manipulator moves	Dynamic CoG disturbance	Reduce Kp, increase D damping; lighten manipulator
High‑frequency motor vibration all time	Rate‑loop Kp too high / D too large	Decrease rate‑loop Kp or Kd
Attitude slow to correct	Kp too low	Increase angle‑loop Kp
Slow drift over time	Gyro bias not calibrated / IMU Ki too small	Re‑calibrate gyro, adjust IMU_KI
Safety tip

Always tune PID in incremental small steps. One parameter change at a time.
Test with short‑time low‑throttle near ground before full‑altitude flight.

