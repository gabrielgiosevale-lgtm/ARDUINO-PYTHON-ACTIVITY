#define LED1 2
#define LED2 3
#define LED3 4
#define LED4 5
#define LED5 6
void setup() {
  Serial.begin(9600);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  pinMode(LED5, OUTPUT);
  allOff();
}
void loop() {
  if (Serial.available() > 0) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    if (cmd == "PATTERN1") pattern1();
    else if (cmd == "PATTERN2") pattern2();
    else if (cmd == "PATTERN3") pattern3();
    else if (cmd == "PATTERN4") pattern4();
    else if (cmd == "PATTERN5") pattern5();
    else if (cmd == "OFF") allOff();
  }
}
void allOff() {
  for (int i = LED1; i <= LED5; i++) digitalWrite(i, LOW);
}
void pattern1() {
  for (int i = LED1; i <= LED5; i++) {
    digitalWrite(i, HIGH);
    delay(100);
    digitalWrite(i, LOW);
  }
  for (int i = LED5; i >= LED1; i--) {
    digitalWrite(i, HIGH);
    delay(100);
    digitalWrite(i, LOW);
  }
}
void pattern2() {
  int mid = LED3;
  digitalWrite(mid, HIGH);
  delay(150);
  for (int offset = 1; offset <= 2; offset++) {
    digitalWrite(mid - offset, HIGH);
    digitalWrite(mid + offset, HIGH);
    delay(150);
  }
  allOff();
  delay(150);
}
void pattern3() {
  for (int loopCount = 0; loopCount < 10; loopCount++) {
    for (int i = LED1; i <= LED5; i++) {
      allOff();
      digitalWrite(i, HIGH);
      delay(100);
    }
  }
  allOff();
}
void pattern4() {
  for (int i = 0; i < 20; i++) {
    int randomLED = random(LED1, LED5 + 1);
    digitalWrite(randomLED, HIGH);
    delay(100);
    digitalWrite(randomLED, LOW);
  }
  allOff();
}
void pattern5() {
  for (int i = LED1; i <= LED5; i++) {
    digitalWrite(i, HIGH);
    delay(100);
    digitalWrite(i, LOW);
  }
  for (int i = LED4; i > LED1; i--) {
    digitalWrite(i, HIGH);
    delay(100);
    digitalWrite(i, LOW);
  }
}