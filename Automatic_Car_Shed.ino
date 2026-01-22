#include "arduino_secrets.h"

#include <Servo.h>

#define TRIG_PIN 7
#define ECHO_PIN 6
#define SERVO_PIN 9

#define OPEN_ANGLE 90
#define CLOSE_ANGLE 0

#define OPEN_DISTANCE 17    // cm
#define CLOSE_DISTANCE 30   // cm

Servo shedServo;
bool shedOpen = false;
int currentAngle = CLOSE_ANGLE;

long duration;
float distance;

// -------------------- FUNCTIONS --------------------

float getDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH, 30000);
  if (duration == 0) return -1;

  return (duration * 0.0343) / 2;
}

void openShedSlowly() {
  for (int angle = currentAngle; angle <= OPEN_ANGLE; angle++) {
    shedServo.write(angle);
    delay(20);   // speed control
  }
  currentAngle = OPEN_ANGLE;
}

void closeShedSlowly() {
  for (int angle = currentAngle; angle >= CLOSE_ANGLE; angle--) {
    shedServo.write(angle);
    delay(20);
  }
  currentAngle = CLOSE_ANGLE;
}

// -------------------- SETUP --------------------

void setup() {
  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  shedServo.attach(SERVO_PIN);
  shedServo.write(CLOSE_ANGLE);

  Serial.println("Automatic Car Shed System Started");
}

// -------------------- LOOP --------------------

void loop() {
  distance = getDistance();
  if (distance < 0) return;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // OPEN condition
  if (distance <= OPEN_DISTANCE && !shedOpen) {
    Serial.println("Car detected â Opening shed");
    openShedSlowly();
    shedOpen = true;
  }

  // CLOSE condition
  if (distance >= CLOSE_DISTANCE && shedOpen) {
    Serial.println("Car gone â Closing shed");
    closeShedSlowly();
    shedOpen = false;
  }

  delay(300);
}
