#include <Servo.h>
Servo myServo;
const int buttonPin = 2;
int buttonState = 0;

void setup() {
myServo.attach(10);
pinMode(buttonPin, INPUT_PULLUP);
myServo.write(180);
Serial.begin(9600);

}

void loop() {
buttonState - digitalRead(buttonPin);
Serial.println(buttonState);
if (buttonState == 0) {
myServo.write(180);
delay(2000);
myServo.write(100);
delay(2000);
} else {
myServo.write(100);
delay(1000);

}
