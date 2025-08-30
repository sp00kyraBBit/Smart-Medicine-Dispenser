#define BLYNK_TEMPLATE_ID "TMPL6zOlrZP8U"
#define BLYNK_TEMPLATE_NAME "Dispenser"
#define BLYNK_AUTH_TOKEN "SxRHg9wVUIJMb6v27vX2aXPEHZOmyVKm"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>


// Blynk authentication token and Wi-Fi credentials
char auth[] = "SxRHg9wVUIJMb6v27vX2aXPEHZOmyVKm";
char ssid[] = "ASDF";
char pass[] = "00000000";



 // GPIO pin for servo4

int slider1Value = 0;
int slider2Value = 0;
int slider3Value = 0;
int slider4Value = 0;

void setup() {
  Serial.begin(9600);
  Blynk.begin(auth, ssid, pass);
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

Serial.print(slider1Value);
Serial.print(' ');

Serial.print(slider2Value);
Serial.print(' ');

Serial.print(slider3Value);
Serial.print(' ');

Serial.print(slider4Value);

delay(1000);
}






  

