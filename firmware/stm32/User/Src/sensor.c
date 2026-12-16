#include "sensor.h"

SensorData_t sensor;

void Sensor_Init(void)
{
    sensor.ax = 1.0f;
    sensor.ay = 0.0f;
    sensor.az = 0.0f;
    sensor.gx = 0.0f;
    sensor.gy = 0.0f;
    sensor.gz = 0.0f;
    sensor.throttle = 0.0f;
}

void Sensor_Read(void)
{
}
