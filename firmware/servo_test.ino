/**
 * @file servo_test.ino
 * @brief Servo / Manipulator hardware test for flying‑excavator project
 * @details Test sketch for the excavation claw & arm servos, sweep angle back‑and‑forth, serial status output.
 * This sketch is for pre‑flight mechanical validation, test each joint servo of the manipulator mechanism.
 * Project: flying‑excavator
 */
#include <Servo.h>

/* Pin definitions — adjust these to match your actual wiring */
#define SERVO_CLAW_PIN     9
#define SERVO_ARM_JOINT1   10
#define SERVO_ARM_JOINT2   11

Servo servoClaw;
Servo servoJoint1;
Servo servoJoint2;

/* Servo angle range, modify for your mechanical limit */
const int angleMin = 20;
const int angleMax = 160;
int currentAngle;

void setup()
{
  Serial.begin(115200);
  Serial.println("=== flying‑excavator Servo Test Start ===");

  servoClaw.attach(SERVO_CLAW_PIN);
  servoJoint1.attach(SERVO_ARM_JOINT1);
  servoJoint2.attach(SERVO_ARM_JOINT2);

  /* Go to safe middle position on power‑on */
  servoClaw.write(90);
  servoJoint1.write(90);
  servoJoint2.write(90);
  delay(1000);
  Serial.println("Servos attached, initial neutral position");
}

void loop()
{
  /* Sweep increasing angle */
  for(currentAngle = angleMin; currentAngle <= angleMax; currentAngle++)
  {
    servoClaw.write(currentAngle);
    servoJoint1.write(currentAngle);
    servoJoint2.write(currentAngle);
    Serial.print("Angle: ");
    Serial.println(currentAngle);
    delay(20);
  }

  delay(500);

  /* Sweep decreasing angle */
  for(currentAngle = angleMax; currentAngle >= angleMin; currentAngle--)
  {
    servoClaw.write(currentAngle);
    servoJoint1.write(currentAngle);
    servoJoint2.write(currentAngle);
    Serial.print("Angle: ");
    Serial.println(currentAngle);
    delay(20);
  }

  delay(800);
}
