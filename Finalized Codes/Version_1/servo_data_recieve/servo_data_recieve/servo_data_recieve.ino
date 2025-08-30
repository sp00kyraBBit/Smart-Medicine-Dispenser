int receivedVariable1;
int receivedVariable2;
int receivedVariable3;
int receivedVariable4;
#include <Servo.h>

Servo servo_1;
Servo servo_2;
Servo servo_3;
Servo servo_4;

void setup() {
  // Initialize serial communication at a baud rate of 9600
  Serial.begin(9600);
  servo_1.attach(9);
  servo_2.attach(10);
  servo_3.attach(11);
  servo_4.attach(5);
  pinMode(4, OUTPUT);
}

void loop() {
  // Check if data is available to read from the serial port
  if (Serial.available() > 0) {
    // Read the two integers separated by a space
    receivedVariable1 = Serial.parseInt();
    receivedVariable2 = Serial.parseInt();
    receivedVariable3 = Serial.parseInt();
    receivedVariable4 = Serial.parseInt();

    // Actuate servo based on receivedVariable1
    for (int count = 0; count < receivedVariable1; count++) {
      servo_1.write(0);
      delay(1000);
      servo_1.write(90);
      delay(1000);
    }

    for (int count = 0; count < receivedVariable2; count++) {
      servo_2.write(0);
      delay(1000);
      servo_2.write(90);
      delay(1000);
    }

    for (int count = 0; count < receivedVariable3; count++) {
      servo_3.write(0);
      delay(1000);
      servo_3.write(90);
      delay(1000);
    }

    for (int count = 0; count < receivedVariable4; count++) {
      servo_4.write(0);
      delay(1000);
      servo_4.write(90);
      delay(1000);
    }

    // Blink LED on pin 12
    for (int i = 0; i < receivedVariable4; i++) {
      digitalWrite(4, HIGH); // Assuming LED is connected to pin 12
      delay(500);
      digitalWrite(4, LOW);
      delay(500);
    }

    // Print the received values to the Serial Monitor
    Serial.print("Received: Variable1 = ");
    Serial.print(receivedVariable3);
    Serial.print(", Variable2 = ");
    Serial.println(receivedVariable4);
  }
}
