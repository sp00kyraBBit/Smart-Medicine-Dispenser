int receivedVariable1;
int receivedVariable2;
int receivedVariable3;
int receivedVariable4;

void setup() {
  // Initialize serial communication at a baud rate of 9600
  Serial.begin(9600);
  pinMode(2, OUTPUT);

}

void loop() {
  // Check if data is available to read from the serial port
  if (Serial.available() > 0) {
    // Read the two integers separated by a space
    receivedVariable1 = Serial.parseInt();
    receivedVariable2 = Serial.parseInt();
    receivedVariable3 = Serial.parseInt();
    receivedVariable4 = Serial.parseInt();
    
    
      // Blink LED on pin 13
      for(int i = 0; i < receivedVariable1; i++){
      
      delay(500);
      digitalWrite(2, LOW);
      delay(500);
      }

      // Blink LED on pin 12
      for(int i = 0; i < receivedVariable1; i++){
      digitalWrite(4, HIGH);
      delay(500);
      digitalWrite(4, LOW);
      delay(500);
      }
    

    // Print the received values to the Serial Monitor
    delay(500);
    Serial.print("Received: Variable1 = ");
    Serial.print(receivedVariable3);
    Serial.print(", Variable2 = ");
    Serial.println(receivedVariable4);
  }
}
