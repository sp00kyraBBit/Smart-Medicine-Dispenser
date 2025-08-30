#include<Servo.h>
int count = 0;
Servo myservo;
void setup() {
  // put your setup code here, to run once:
myservo.attach(9);
myservo.write(106);
}

void loop() {
 
for (int i = 105; i >=48; i--){
  myservo.write(i);
  delay(10);

}

for (int i = 48; i <=105; i++){
  myservo.write(i);
  delay(10);
} // put your main code here, to run repeatedly:

delay(3000);
}
