int receivedVariable1;
int receivedVariable2;
int receivedVariable3;
int receivedVariable4;
int time = 2000;
#include <Servo.h>

Servo servo_1;
Servo servo_2;
Servo servo_3;
Servo servo_4;

int pos = 109;

void setup() {
  // Initialize serial communication at a baud rate of 9600
  Serial.begin(9600);
  servo_1.attach(9);
  servo_2.attach(10);
  servo_3.attach(3);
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

    //servo_1.write(105);
    //servo_2.write(105);
    //servo_3.write(110);
    //servo_4.write(105);

    // Actuate servo based on receivedVariable1
    for (int count = 0; count < receivedVariable1; count++) {
      servo_actuation1();
      delay(time);
    }

    for (int count = 0; count < receivedVariable2; count++) {
      servo_actuation2();
      delay(time);
    }

    for (int count = 0; count < receivedVariable3; count++) {
      servo_actuation3();
      delay(time);
    }

    for (int count = 0; count < receivedVariable4; count++) {
      servo_actuation4();
      delay(time);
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

void servo_actuation1(){
for (int i = pos; i >=48; i--){
  servo_1.write(i);
  delay(20);

  }

for (int i = 48; i <=pos; i++){
  servo_1.write(i);
  delay(20);
  } // put your main code here, to run repeatedly:
}

void servo_actuation2(){
for (int i = pos; i >=43; i--){
  servo_2.write(i);
  delay(20);

  }

for (int i = 43; i <=pos; i++){
  servo_2.write(i);
  delay(25);
  } // put your main code here, to run repeatedly:
}

void servo_actuation3(){
for (int i = pos; i >=45; i--){
  servo_3.write(i);
  delay(20);

  }

for (int i = 45; i <=pos; i++){
  servo_3.write(i);
  delay(20);
  } // put your main code here, to run repeatedly:
}

void servo_actuation4(){
for (int i = pos; i >=48; i--){
  servo_4.write(i);
  delay(20);

  }

for (int i = 48; i <=pos; i++){
  servo_4.write(i);
  delay(20);
  } // put your main code here, to run repeatedly:
}
