// التحكم باتجاه وسرعة محرك DC باستخدام Arduino Uno + L298N
// التوصيل: D9->ENA (أزل الجمبر)، D8->IN1، D7->IN2
// OUT1/OUT2 -> المحرك، بطارية 9V+ -> 12V، سالب البطارية -> GND
// GND الأردوينو يجب أن يتصل بـ GND الـL298N
// الأوامر من Serial Monitor (9600): F أمام، B خلف، S توقف، + زيادة السرعة، - تقليل
const int ENA = 9;  // PWM
const int IN1 = 8;
const int IN2 = 7;
int speedVal = 200; // 0-255

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  Serial.begin(9600);
  stopMotor();
}

void forward()  { digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);  analogWrite(ENA, speedVal); }
void backward() { digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH); analogWrite(ENA, speedVal); }
void stopMotor(){ digitalWrite(IN1, LOW);  digitalWrite(IN2, LOW);  analogWrite(ENA, 0); }

void loop() {
  if (Serial.available()) {
    char c = Serial.read();
    if (c == 'F') forward();
    else if (c == 'B') backward();
    else if (c == 'S') stopMotor();
    else if (c == '+') speedVal = min(255, speedVal + 25);
    else if (c == '-') speedVal = max(0, speedVal - 25);
  }
}
