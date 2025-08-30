int receivedVariable1;
int receivedVariable2;

void setup() {
  // Initialize serial communication at a baud rate of 9600
  Serial.begin(9600);
  pinMode(13,OUTPUT);
}

void loop() {
  // Check if data is available to read from the serial port
  if (Serial.available() > 0) {
    // Read the two integers separated by a space
    receivedVariable1 = Serial.parseInt();
    receivedVariable2 = Serial.parseInt();
    if (receivedVariable1 > 0){
      digitalWrite(13, HIGH);
      delay(1000);
      digitalWrite(13,LOW);
    }
    // Print the received values to the Serial Monitor
    Serial.print("Received: Variable1 = ");
    Serial.print(receivedVariable1);
    Serial.print(", Variable2 = ");
    Serial.println(receivedVariable2);
  }
}

