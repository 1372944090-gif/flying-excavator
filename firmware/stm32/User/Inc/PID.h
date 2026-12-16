#ifndef PID_H
#define PID_H

typedef struct
{
    float Kp;
    float Ki;
    float Kd;
    float Target;
    float Actual;
    float Out;
    float Error0;
    float Error1;
    float Integral;
    float OutMax;
    float OutMin;
} PID_t;

void PID_Init(PID_t *p);
void PID_Update(PID_t *p, float dt);
void PID_InitAll(void);
float PID_GetRollOut(void);
float PID_GetPitchOut(void);
float PID_GetYawOut(void);
void PID_UpdateAttitude(float roll_tgt, float pitch_tgt, float roll_now, float pitch_now, float dt);

#endif
