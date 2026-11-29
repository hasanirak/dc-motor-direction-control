# محاكاة التحكم باتجاه محرك DC (Arduino Uno + L293D)

## القطع (Tinkercad Circuits)
Arduino Uno، L293D (Dual H-bridge)، DC Motor، 3 أزرار (Pushbutton)، مقاومة متغيرة Potentiometer، بطارية 9V (أو 5V).

## التوصيل
| L293D | يتوصل بـ |
|---|---|
| 1 (EN1) | D9 (PWM) |
| 2 (IN1) | D7 |
| 7 (IN2) | D8 |
| 3 (OUT1) | طرف المحرك الأول |
| 6 (OUT2) | طرف المحرك الثاني |
| 16 (VCC1) | 5V أردوينو |
| 8 (VCC2) | موجب بطارية المحرك |
| 4،5،12،13 | GND |

- الأزرار: D2 أمام، D3 عكس، D4 إيقاف. كل زر بين البن والـ GND (الكود يستخدم INPUT_PULLUP، ما تحتاج مقاومات).
- البوتنشيومتر: طرف 5V، طرف GND، الوسط على A0 (للسرعة).
- لازم GND البطارية والأردوينو مشترك.

## الخطوات
1. افتح tinkercad.com > Circuits > Create new Circuit.
2. ضيف القطع ووصلها حسب الجدول (أو شوف صورة wiring_diagram.png).
3. اضغط Code > Text، الصق محتوى dc_motor.ino.
4. اضغط Start Simulation: زر D2 يدور المحرك أمام، D3 عكس، D4 يوقف، والبوت يغير السرعة.

## بـ Proteus
نفس التوصيل. ضيف ARDUINO UNO و L293D و MOTOR، حمّل ملف hex مترجم من Arduino IDE (Sketch > Export compiled binary) على الأردوينو.
