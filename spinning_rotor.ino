#include <Stepper.h>

const int stepsPerRevolution = 2048;
Stepper myStepper(stepsPerRevolution, 8, 10, 9, 11);
int joyX = A0;



void setup() {
  pinMode(joyX, INPUT);
  myStepper.setSpeed(10);
}

void loop() {
  int xVal = analogRead(joyX);

  if (xVal < 400) {
    myStepper.step(-20);
  } else if (xVal > 600) {
    myStepper.step(20);
  }
}


