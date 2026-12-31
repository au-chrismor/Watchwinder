#include <Servo.h>

Servo servo1;
int i = 1;

void step1(void);
void step2(void);
void step3(void);

void setup() {
  Serial.begin(57600);
  Serial.println("Cold Start");

  Serial.println("Servo initialisation");
  servo1.attach(11);
  servo1.write(90);
}

void step1(void) {
  Serial.println("Step 1");
  servo1.write(180);
  for(i = 180; i >= 0; i--) {
    delay(20);
    Serial.println(i);
    servo1.write(i);
    delay(20);
  }
  delay(500);
}

void step2(void) {
  Serial.println("Step 2");
  servo1.write(0);
  for(i = 0; i <= 180; i++) {
    delay(20);
    Serial.println(i);
    servo1.write(i);
    delay(20);
  }
  delay(2000);

  for(i = 180; i >= 0; i--) {
    delay(20);
    Serial.println(i);
    servo1.write(i);
    delay(20);
  }
  delay(2000);
}

void step3(void) {
  Serial.println("Step 3");
  servo1.write(90);
  for(i=90; i <= 180; i++) {
    delay(20);
    Serial.println(i);
    servo1.write(i);
    delay(20);
  }
  delay(1000);

  for(i = 90; i >= 0; i--) {
    delay(20);
    Serial.println(i);
    servo1.write(i);
    delay(20);
  }
  delay(1000);
}

void loop() {
  step1();
  delay(3000);
  step2();
  delay(3000);
  step3();
  delay(3000);
}
