  #define BLYNK_TEMPLATE_ID "TMPL6zOlrZP8U"
#define BLYNK_TEMPLATE_NAME "Dispenser"
#define BLYNK_AUTH_TOKEN "SxRHg9wVUIJMb6v27vX2aXPEHZOmyVKm"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <ESP32Servo.h>

// Blynk authentication token and Wi-Fi credentials
char auth[] = "SxRHg9wVUIJMb6v27vX2aXPEHZOmyVKm";
char ssid[] = "ASDF";
char pass[] = "00000000";

Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;  

int servo1Pin = 19; // GPIO pin for servo1
int servo2Pin = 18; // GPIO pin for servo2
int servo3Pin = 17; // GPIO pin for servo3
int servo4Pin = 16; // GPIO pin for servo4

int slider1Value = 0;
int slider2Value = 0;
int slider3Value = 0;
int slider4Value = 0;

void setup() {
  Serial.begin(115200);
  Blynk.begin(auth, ssid, pass);

  servo1.attach(servo1Pin);
  servo2.attach(servo2Pin);
  servo3.attach(servo3Pin);
  servo4.attach(servo4Pin);
}

void loop() {
  Blynk.run();
}

BLYNK_WRITE(V0) {
  slider1Value = param.asInt();
}

BLYNK_WRITE(V1) {
  slider2Value = param.asInt();
}

BLYNK_WRITE(V2) {
  slider3Value = param.asInt();
}

BLYNK_WRITE(V3) {
  slider4Value = param.asInt();
}

BLYNK_WRITE(V4) {
  // Confirm button
  if (param.asInt() == 1) {
    actuateServos();
  }
}

void actuateServos() {
  for (int i = 0; i < slider1Value; i++) {
    servo_actuation1();
    Serial.print("Pera\n");
  }

  for (int i = 0; i < slider2Value; i++) {
    servo_actuation2();
    Serial.print("onek\n");
    delay(500);
  }

  for (int i = 0; i < slider3Value; i++) {
    servo_actuation3();
    Serial.print("lage\n");
    delay(500);
  }

  for (int i = 0; i < slider4Value; i++) {
    servo_actuation4();
    Serial.print("bai\n");
    delay(500);
  }
}

void servo_actuation1(){
  for (int i = 106; i >= 50; i--){
    servo1.write(i);
    delay(20);
  }
  
  for (int i = 50; i >=10; i++){
    servo1.write(i);
    delay(20);
  }
}

void servo_actuation2(){
  for (int i = 106; i >= 50; i--){
    servo2.write(i);
    delay(20);
  }
  
  for (int i = 106; i >= 50; i--){
    servo2.write(i);
    delay(20);
  }
}

void servo_actuation3(){
  for (int i = 106; i >= 50; i--){
    servo3.write(i);
    delay(20);
  }
  
  for (int i = 106; i >= 50; i--){
    servo3.write(i);
    delay(20);
  }
}
  void servo_actuation4(){
  for (int i = 106; i >= 50; i--){
    servo4.write(i);
    delay(20);
  }
  
  for (int i = 106; i >= 50; i--){
    servo4.write(i);
    delay(20);
  }
}
  