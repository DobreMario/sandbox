// Pini L298N
const int ENA = 5;
const int IN1 = 2;
const int IN2 = 3;
const int ENB = 6;
const int IN3 = 4;
const int IN4 = 7;

// Pini senzor ultrasonic
const int trigPin = 9;
const int echoPin = 8;

void setMotorA(int speed, bool forward) {
  digitalWrite(IN1, forward ? HIGH : LOW);
  digitalWrite(IN2, forward ? LOW : HIGH);
  analogWrite(ENA, speed);
}

void setMotorB(int speed, bool forward) {
  digitalWrite(IN3, forward ? HIGH : LOW);
  digitalWrite(IN4, forward ? LOW : HIGH);
  analogWrite(ENB, speed);
}

void stopMotors() {
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
}

void moveForward(int speed) {
  setMotorA(speed, true);
  setMotorB(speed, true);
}

void moveBackward(int speed) {
  setMotorA(speed, false);
  setMotorB(speed, false);
}

void turnLeft(int speed) {
  setMotorA(speed, false);
  setMotorB(speed, true);
}

void turnRight(int speed) {
  setMotorA(speed, true);
  setMotorB(speed, false);
}

long readDistanceCM() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  long distance = duration * 0.034 / 2;
  return distance;
}

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Serial.begin(9600);
}

void loop() {
  long dist = readDistanceCM();
  Serial.print("Distanta: ");
  Serial.println(dist);

  if (dist > 20) {
    moveForward(180);
  } else {
    stopMotors();
    delay(300);

    moveBackward(150);
    delay(500);

    turnRight(180);
    delay(400);
  }
}
