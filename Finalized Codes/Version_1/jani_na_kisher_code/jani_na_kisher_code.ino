#include <Servo.h>

Servo myservo;
int actuationCount = 0;

void setup() {
  myservo.attach(9);
}

void loop() {
  if (actuationCount < 3) {
    servo_actuation();
    delay(1000);
    actuationCount++;
  }
}

void servo_actuation() {
  for (int i = 103; i >= 53; i--) {
    myservo.write(i);
    delay(20);
  }

  for (int i = 53; i <= 103; i++) {
    myservo.write(i);
    delay(20);
  }
}
