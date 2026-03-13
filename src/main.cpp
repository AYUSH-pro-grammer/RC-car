#include <Arduino.h>
#include <TB6612_ESP32.h>


int myFunction(int, int);

#define  AIN1 13 // connected
#define  AIN2 12 // connected
#define  BIN1 27 // connected
#define  BIN2 26 // connected

#define  pwm1 16 // connected
#define  pwm2 15 // connected
#define  stby 33 // connected


Motor motor1 = Motor(AIN1, AIN2, pwm1, 1, stby, 5000, 8, 1);
Motor motor2 = Motor(BIN1, BIN2, pwm2, 1, stby, 5000, 8, 2);


void setup() {

  int result = myFunction(2, 3);


  Serial.begin(115200);



}

void forward(int speed){
  motor1.drive(speed);
  motor2.drive(speed);
}

void backward(int speed){
  motor1.drive(-1*speed);
  motor2.drive(-1*speed);
}

void left(int speed){
  motor1.drive(-1*speed);
  motor2.drive(speed);
}

void right(int speed){
  motor1.drive(speed);
  motor2.drive(-1*speed);
}

void brake(int speed){
  motor1.drive(0);
  motor2.drive(0);
}



void loop() {
  // put your main code here, to run repeatedly:
  forward(255);
  delay(1000);
  brake(255);
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}