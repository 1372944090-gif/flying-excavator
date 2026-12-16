#ifndef SENSOR_H
#define SENSOR_H

typedef struct
{
    float ax, ay, az;
    float gx, gy, gz;
    float throttle;
} SensorData_t;

extern SensorData_t sensor;

void Sensor_Init(void);
void Sensor_Read(void);

#endif
