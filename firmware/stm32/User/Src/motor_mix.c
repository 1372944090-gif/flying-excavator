#include "motor_mix.h"

void Motor_Mix(float roll_out, float pitch_out, float yaw_out, float throttle)
{
    float m1 = throttle + roll_out + pitch_out + yaw_out;
    float m2 = throttle - roll_out + pitch_out - yaw_out;
    float m3 = throttle - roll_out - pitch_out + yaw_out;
    float m4 = throttle + roll_out - pitch_out - yaw_out;
    (void)m1; (void)m2; (void)m3; (void)m4;
}
