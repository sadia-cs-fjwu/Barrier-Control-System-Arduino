#include <Servo.h>

Servo barrier;

const int irSensorPin = 2;
const int servoPin = 9;
const int buzzerPin = 8;

const int CLOSED = 0;
const int OPEN = 90;

bool gateOpen = false;

void setup() {

  barrier.attach(servoPin);

  pinMode(irSensorPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  barrier.write(CLOSED);
}

void loop() {

  int sensor = digitalRead(irSensorPin);

  // Vehicle Detected
  if (sensor == LOW && !gateOpen) {

    gateOpen = true;

    tone(buzzerPin, 1000);
    delay(200);
    noTone(buzzerPin);

    barrier.write(OPEN);
  }

  // Vehicle Passed
  if (sensor == HIGH && gateOpen) {

    gateOpen = false;

    barrier.write(CLOSED);
  }

  delay(50);
}
