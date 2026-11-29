# DC Motor Direction Control / التحكم باتجاه محرك DC

Arduino Uno + L293D H-bridge. Three buttons (forward, reverse, stop) and a pot for speed.
أردوينو Uno مع L293D، ثلاثة أزرار (أمام، عكس، إيقاف) وبوتنشيومتر للسرعة.

## Files / الملفات
- `dc_motor.ino`: Arduino code / كود الأردوينو
- `wiring_diagram.png`: wiring diagram / مخطط الربط
- `steps_ar.md`: wiring table and Tinkercad/Proteus steps (Arabic) / خطوات التوصيل والمحاكاة
- `dc_motor_2d.html`: interactive 2D simulation (open in a browser) / محاكاة ثنائية الأبعاد
- `dc_motor_3d.html`: interactive 3D simulation, works offline / محاكاة ثلاثية الأبعاد
- `dc_motor_simulation.mp4`: 30 s animated walkthrough / فيديو شرح

## Pins / الأطراف
| Arduino | L293D |
|---|---|
| D9 (PWM) | EN1 (pin 1) |
| D7 | IN1 (pin 2) |
| D8 | IN2 (pin 7) |
| D2 / D3 / D4 | forward / reverse / stop buttons (to GND, INPUT_PULLUP) |
| A0 | speed pot |

Motor on OUT1 (pin 3) and OUT2 (pin 6). VCC1 = 5V, VCC2 = 9V battery, common GND.

The simulations model the circuit logic, not real electrical behavior.

Update: L298N simulation (Tinkercad style) / محاكاة بشكل Tinkercad: `dc_motor_l298n_sim.html` (open in a browser), code `dc_motor_l298n.ino`, preview `l298n_preview.png`.
