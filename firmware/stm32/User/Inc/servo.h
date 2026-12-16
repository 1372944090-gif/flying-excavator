#ifndef SERVO_H
#define SERVO_H

void Servo_Init(void);
void Servo_Update(void);
void Servo_SetAngle(uint8_t ch, float angle);

#endif
