#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);
//test3
//test4

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
  Serial.println("shaun wiz here");
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}