#include "servo.h"

static float servo_angle[3];

void Servo_Init(void)
{
    servo_angle[0] = 90.0f;
    servo_angle[1] = 90.0f;
    servo_angle[2] = 90.0f;
}

void Servo_SetAngle(uint8_t ch, float angle)
{
    if (ch >= 3) return;
    if (angle < 0.0f) angle = 0.0f;
    if (angle > 180.0f) angle = 180.0f;
    servo_angle[ch] = angle;
}

void Servo_Update(void)
{
}
