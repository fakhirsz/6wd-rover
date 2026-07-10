/*
  6WD Robot Rover — Arduino
  Author: Muhammad Fakhir
  Description: A 6-wheel drive robot controlled via Bluetooth (HC-05 module).
               Commands received via Serial: F=Forward, B=Backward, L=Left, R=Right, S=Stop.
               Motors grouped into Left side (3 motors) and Right side (3 motors).
               Motor driver: L298N (two units for 6 motors)
*/

// Motor Driver 1 — Left side motors (3 motors wired in parallel)
const int leftIN1 = 2;
const int leftIN2 = 3;
const int leftEN  = 5;   // PWM speed control

// Motor Driver 2 — Right side motors (3 motors wired in parallel)
const int rightIN3 = 4;
const int rightIN4 = 7;
const int rightEN  = 6;   // PWM speed control

int motorSpeed = 180;  // Speed 0–255

void setup() {
  pinMode(leftIN1,  OUTPUT);
  pinMode(leftIN2,  OUTPUT);
  pinMode(leftEN,   OUTPUT);
  pinMode(rightIN3, OUTPUT);
  pinMode(rightIN4, OUTPUT);
  pinMode(rightEN,  OUTPUT);

  Serial.begin(9600);
  Serial.println("6WD Rover Ready. Send F/B/L/R/S");
  stopMotors();
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();
    executeCommand(command);
  }
}

void executeCommand(char cmd) {
  switch (cmd) {
    case 'F': moveForward();  break;
    case 'B': moveBackward(); break;
    case 'L': turnLeft();     break;
    case 'R': turnRight();    break;
    case 'S': stopMotors();   break;
    default: break;
  }
}

void moveForward() {
  analogWrite(leftEN,  motorSpeed);
  analogWrite(rightEN, motorSpeed);
  digitalWrite(leftIN1,  HIGH);
  digitalWrite(leftIN2,  LOW);
  digitalWrite(rightIN3, HIGH);
  digitalWrite(rightIN4, LOW);
  Serial.println("Moving Forward");
}

void moveBackward() {
  analogWrite(leftEN,  motorSpeed);
  analogWrite(rightEN, motorSpeed);
  digitalWrite(leftIN1,  LOW);
  digitalWrite(leftIN2,  HIGH);
  digitalWrite(rightIN3, LOW);
  digitalWrite(rightIN4, HIGH);
  Serial.println("Moving Backward");
}

void turnLeft() {
  analogWrite(leftEN,  motorSpeed);
  analogWrite(rightEN, motorSpeed);
  digitalWrite(leftIN1,  LOW);
  digitalWrite(leftIN2,  HIGH);
  digitalWrite(rightIN3, HIGH);
  digitalWrite(rightIN4, LOW);
  Serial.println("Turning Left");
}

void turnRight() {
  analogWrite(leftEN,  motorSpeed);
  analogWrite(rightEN, motorSpeed);
  digitalWrite(leftIN1,  HIGH);
  digitalWrite(leftIN2,  LOW);
  digitalWrite(rightIN3, LOW);
  digitalWrite(rightIN4, HIGH);
  Serial.println("Turning Right");
}

void stopMotors() {
  analogWrite(leftEN,  0);
  analogWrite(rightEN, 0);
  digitalWrite(leftIN1,  LOW);
  digitalWrite(leftIN2,  LOW);
  digitalWrite(rightIN3, LOW);
  digitalWrite(rightIN4, LOW);
  Serial.println("Stopped");
}
