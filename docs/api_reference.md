API Reference — flying‑excavator Firmware

> This document describes main public function interfaces in STM32 firmware.
> Source directory: `firmware/stm32/User/`

## PID Module (`PID.h / PID.c`)

void PID_Init(PID_t *p);
void PID_Update(PID_t *p, float dt);
· `PID_Init`: Initialize PID struct, reset error, integral, output.
· `PID_Update`: Compute PID output, call every control loop cycle. `dt` is loop period in **seconds**.
Data structure `PID_t`: stores Kp,Ki,Kd, target, feedback actual value, error history, integral, output saturation limit.
IMU Attitude Solver (`IMU.h / IMU.c`)
void IMU_InitQuaternion(float ax, float ay, float az);
void IMU_6Axis_Gyro_Acc(float ax, float ay, float az,
                         float gx, float gy, float gz,
                         float *roll, float *pitch, float *yaw, float dt);
void IMU_9Axis_Gyro_Acc_Mag(float ax,float ay,float az,
                            float gx,float gy,float gz,
                            float mx,float my,float mz,
                            float *roll,float *pitch,float *yaw,float dt);
· `IMU_InitQuaternion`: Initialize quaternion from static accelerometer reading at power‑on.
· `IMU_6Axis_Gyro_Acc`: 6‑axis Mahony complementary filter, input acc(g), gyro(°/s), output Euler angles roll/pitch/yaw(deg).
· `IMU_9Axis_Gyro_Acc_Mag`: 9‑axis fusion with magnetometer for yaw drift suppression.
Unit note: gyro input unit is degree per second. `dt` in seconds.
Debug & Menu System (`DebugMode.h / Menu.h`)
void DebugMode(void);
void DebugMode_Tick(void);
void DebugMode_Back(void);
Debug mode provides on‑board OLED menu for hardware test, IMU calibration.
Available test items: LED test, motor test, sensor test, gyro / accelerometer calibration, bluetooth config.
Utility Filters (`Utils.h / Utils.c`)
float AverageFilter(float *Buffer, uint8_t N, float Input);
float MedianFilter(float *Buffer, uint8_t N, float Input);
float Shifter(float *Buffer, uint8_t N, float Input);
· `AverageFilter`: sliding‑window mean filter
· `MedianFilter`: sliding‑window median filter for impulse noise suppression
· `Shifter`: signal delay line
Radio Receive & Mode Controller
`mode_controler.h` / `mode_rc.h`
void mode_controler_init(void (*callback)(uint8_t), uint8_t param);
void mode_controler_loop(uint8_t *rxBuffer);
· `mode_controler_init`: initialize flight‑mode state machine
· `mode_controler_loop`: invoke in main loop when NRF24L01 receives new radio packet. Process remote‑controller stick data, trigger flight mode switch.
Sensor drivers
· `QMI8658.h`: IMU read function `QMI8658_GetData()`
· `SPA06.h`: Barometer read
· `QMC6309.h`: Magnetometer read
· `VL53L1X.h`: Laser distance read
· `PAA3905.h`: Optical‑flow delta movement read
Serial / OLED / PWM / Servo / LED / Key / Delay
Low‑level peripheral drivers. See corresponding `.h` header files for function prototypes.

Typical main‑loop workflow pseudocode
// Main loop
if(new_radio_packet_received)
{
    mode_controler_loop(rx_buf);
}

// Control timer interrupt (fixed‑frequency control loop)
void Control_Timer_ISR(void)
{
    // 1. Read all sensors
    QMI8658_GetData(&ax,&ay,&az,&gx,&gy,&gz);
    // 2. IMU attitude solve
    IMU_6Axis_Gyro_Acc(ax,ay,az,gx,gy,gz,&roll,&pitch,&yaw,dt);
    // 3. Run attitude PID compute
    PID_Update(&pid_roll_angle, dt);
    PID_Update(&pid_pitch_angle, dt);
    // 4. Mix motor output
    // 5. Set PWM for motors and manipulator servos
}
Important notes
· All time `dt` must use unit **seconds**, NOT milliseconds.
· IMU gyro input unit: degree/s.
· PID output must always be clamped with `OutMax` / `OutMin` saturation limit.
