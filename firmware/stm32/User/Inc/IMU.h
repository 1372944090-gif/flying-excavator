#ifndef IMU_H
#define IMU_H

void IMU_InitQuaternion(float ax, float ay, float az);
void IMU_6Axis_Gyro_Acc(float ax, float ay, float az,
                         float gx, float gy, float gz,
                         float *roll, float *pitch, float *yaw, float dt);

#endif
