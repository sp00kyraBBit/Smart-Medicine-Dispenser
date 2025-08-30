#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;

int servo1_actuations = 0;
int servo2_actuations = 0;
int servo3_actuations = 0;
bool actuations_completed = false;

void setup() {
  servo1.attach(9);  // Servo 1 on pin 9 (adjust to your specific pin)
  servo2.attach(10); // Servo 2 on pin 10 (adjust to your specific pin)
  servo3.attach(11); // Servo 3 on pin 11 (adjust to your specific pin)
  
  Serial.begin(9600); // Initialize serial communication
}

void loop() {
  if (!actuations_completed) {
    servo1.write(0);
    servo2.write(0);
    servo3.write(0);

    if (Serial.available() > 0) {
      servo1_actuations = Serial.parseInt();
      servo2_actuations = Serial.parseInt();
      servo3_actuations = Serial.parseInt();
    
      for (int i = 0; i < servo1_actuations; i++) {
        // Actuate servo 1
        servo1.write(0);
        delay(1000);
        servo1.write(90);
        delay(1000);
        servo1.write(0);
        delay(1000);
      }
    
      for (int i = 0; i < servo2_actuations; i++) {
        // Actuate servo 2
        servo2.write(0);
        delay(1000);
        servo2.write(90);
        delay(1000);
        servo2.write(0);
        delay(1000);
      }
    
      for (int i = 0; i < servo3_actuations; i++) {
        // Actuate servo 3
        servo3.write(0);
        delay(1000);
        servo3.write(90);
        delay(1000);
        servo3.write(0);
        delay(1000);
      }
  
      // Notify the Python code that the actuations are done
      //Serial.println("Done");
      
      actuations_completed = true; // Set the flag to signal completion
    }
    //Serial.println("Done");
  }
  Serial.println("Done");
}
