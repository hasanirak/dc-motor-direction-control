// DC Motor Direction Control - Arduino Uno + L293D
const int EN1 = 9;   // L293D pin 1 (PWM speed)
const int IN1 = 7;   // L293D pin 2
const int IN2 = 8;   // L293D pin 7
const int BTN_FWD = 2;  // forward button
const int BTN_REV = 3;  // reverse button
const int BTN_STOP = 4; // stop button
const int POT = A0;     // speed potentiometer

void setup() {
  pinMode(EN1, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(BTN_FWD, INPUT_PULLUP);
  pinMode(BTN_REV, INPUT_PULLUP);
  pinMode(BTN_STOP, INPUT_PULLUP);
  Serial.begin(9600);
}

int dir = 0; // 0 stop, 1 forward, -1 reverse

void loop() {
  if (digitalRead(BTN_FWD) == LOW)  dir = 1;
  if (digitalRead(BTN_REV) == LOW)  dir = -1;
  if (digitalRead(BTN_STOP) == LOW) dir = 0;

  int speed = map(analogRead(POT), 0, 1023, 0, 255);

  if (dir == 1)       { digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);  }
  else if (dir == -1) { digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH); }
  else                { digitalWrite(IN1, LOW);  digitalWrite(IN2, LOW);  }
  analogWrite(EN1, dir == 0 ? 0 : speed);

  Serial.print("Dir: "); Serial.print(dir); Serial.print(" Speed: "); Serial.println(speed);
  delay(50);
}
