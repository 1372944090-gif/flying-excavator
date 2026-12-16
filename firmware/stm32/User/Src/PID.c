#include "PID.h"

static PID_t pid_roll;
static PID_t pid_pitch;
static PID_t pid_yaw;

void PID_Init(PID_t *p)
{
    p->Kp = 0.0f;
    p->Ki = 0.0f;
    p->Kd = 0.0f;
    p->Target = 0.0f;
    p->Actual = 0.0f;
    p->Out = 0.0f;
    p->Error0 = 0.0f;
    p->Error1 = 0.0f;
    p->Integral = 0.0f;
    p->OutMax = 200.0f;
    p->OutMin = -200.0f;
}

void PID_Update(PID_t *p, float dt)
{
    float err = p->Target - p->Actual;
    float diff = (err - p->Error1) / dt;
    p->Integral += err * dt;
    p->Error1 = p->Error0;
    p->Error0 = err;

    p->Out = p->Kp * err + p->Ki * p->Integral + p->Kd * diff;

    if (p->Out > p->OutMax) p->Out = p->OutMax;
    if (p->Out < p->OutMin) p->Out = p->OutMin;
}

void PID_InitAll(void)
{
    PID_Init(&pid_roll);
    PID_Init(&pid_pitch);
    PID_Init(&pid_yaw);
    pid_roll.Kp = 2.5f;
    pid_roll.Ki = 0.08f;
    pid_roll.Kd = 0.12f;
    pid_pitch.Kp = 2.5f;
    pid_pitch.Ki = 0.08f;
    pid_pitch.Kd = 0.12f;
    pid_yaw.Kp = 1.8f;
}

void PID_UpdateAttitude(float roll_tgt, float pitch_tgt, float roll_now, float pitch_now, float dt)
{
    pid_roll.Target = roll_tgt;
    pid_roll.Actual = roll_now;
    pid_pitch.Target = pitch_tgt;
    pid_pitch.Actual = pitch_now;
    PID_Update(&pid_roll, dt);
    PID_Update(&pid_pitch, dt);
}

float PID_GetRollOut(void) { return pid_roll.Out; }
float PID_GetPitchOut(void) { return pid_pitch.Out; }
float PID_GetYawOut(void) { return pid_yaw.Out; }
