#include "IMU.h"
#include <math.h>

static float q0 = 1.0f, q1 = 0.0f, q2 = 0.0f, q3 = 0.0f;
static const float Kp = 0.5f;
static const float Ki = 0.02f;

void IMU_InitQuaternion(float ax, float ay, float az)
{
    float norm = sqrtf(ax*ax + ay*ay + az*az);
    if (norm > 0.001f)
    {
        ax /= norm; ay /= norm; az /= norm;
    }
    q0 = sqrtf(0.5f * (1.0f + az));
    q1 = -ay / (2.0f * q0);
    q2 = ax / (2.0f * q0);
    q3 = 0.0f;
}

void IMU_6Axis_Gyro_Acc(float ax, float ay, float az,
                         float gx, float gy, float gz,
                         float *roll, float *pitch, float *yaw, float dt)
{
    float gx_rad = gx * 3.1415926f / 180.0f;
    float gy_rad = gy * 3.1415926f / 180.0f;
    float gz_rad = gz * 3.1415926f / 180.0f;

    float vx = 2.0f*(q1*q3 - q0*q2);
    float vy = 2.0f*(q0*q1 + q2*q3);
    float vz = q0*q0 - q1*q1 - q2*q2 + q3*q3;

    float ex = ay*vz - az*vy;
    float ey = az*vx - ax*vz;
    float ez = ax*vy - ay*vx;

    gx_rad += Kp * ex + Ki * ex * dt;
    gy_rad += Kp * ey + Ki * ey * dt;
    gz_rad += Kp * ez + Ki * ez * dt;

    float q0_dot = 0.5f * (-q1*gx_rad - q2*gy_rad - q3*gz_rad);
    float q1_dot = 0.5f * ( q0*gx_rad + q2*gz_rad - q3*gy_rad);
    float q2_dot = 0.5f * ( q0*gy_rad - q1*gz_rad + q3*gx_rad);
    float q3_dot = 0.5f * ( q0*gz_rad + q1*gy_rad - q2*gx_rad);

    q0 += q0_dot * dt;
    q1 += q1_dot * dt;
    q2 += q2_dot * dt;
    q3 += q3_dot * dt;

    float norm = sqrtf(q0*q0 + q1*q1 + q2*q2 + q3*q3);
    if (norm > 0.001f)
    {
        q0 /= norm; q1 /= norm; q2 /= norm; q3 /= norm;
    }

    *roll = atan2f(2.0f*(q0*q1 + q2*q3), 1.0f - 2.0f*(q1*q1 + q2*q2)) * 180.0f / 3.1415926f;
    *pitch = asinf(2.0f*(q0*q2 - q1*q3)) * 180.0f / 3.1415926f;
    *yaw = atan2f(2.0f*(q0*q3 + q1*q2), 1.0f - 2.0f*(q2*q2 + q3*q3)) * 180.0f / 3.1415926f;
}
