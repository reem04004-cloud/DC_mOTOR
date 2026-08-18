
// L293D #1
const int EN1 = 5;
const int IN1 = 2;
const int IN2 = 3;

// L293D #2
const int EN2 = 6;
const int IN3 = 4;
const int IN4 = 7;

void setup() {
  pinMode(EN1, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(EN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // تشغيل المحركات
  digitalWrite(EN1, HIGH);
  digitalWrite(EN2, HIGH);
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void backward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void loop() {

  // 1. Forward for 30 seconds
  forward();
  delay(30000);

  // 2. Backward for 60 seconds
  backward();
  delay(60000);

  // 3. Right and left alternately for 60 seconds
  unsigned long startTime = millis();

  while (millis() - startTime < 60000) {

    turnRight();
    delay(5000);

    turnLeft();
    delay(5000);
  }

  // Stop after completing all movements
  stopMotors();

  // Prevent the sequence from repeating
  while (true) {
  }
}
