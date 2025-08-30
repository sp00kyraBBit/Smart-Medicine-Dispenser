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
    servo1.write(90);
    delay(500);
    Serial.print("Pera");
    servo1.write(0);
    delay(500);
  }

  for (int i = 0; i < slider2Value; i++) {
    servo2.write(90);
    delay(500);
    Serial.print("onek");
    servo2.write(0);
    delay(500);
  }

  for (int i = 0; i < slider3Value; i++) {
    servo3.write(90);
    delay(500);
    Serial.print("lage");
    servo3.write(0);
    delay(500);
  }

  for (int i = 0; i < slider4Value; i++) {
    servo4.write(90);
    delay(500);
    Serial.print("bai");
    servo4.write(0);
    delay(500);
  }
}
