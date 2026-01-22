# 🚗 Automatic Car Shed System

An automatic shed system that opens when a car is detected and closes when the car leaves using an ultrasonic sensor and servo motor.

---

## 📌 Features
- Automatic shed opening when car is within 17 cm
- Shed remains open while car is present
- Fast automatic closing when distance exceeds 30 cm
- Smooth servo motion
- Distance shown on Serial Monitor

---

## 🛠 Components Used
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Servo Motor (SG90 / MG90)
- Jumper Wires
- External 5V Power Supply (for servo)

---

## 🔌 Connections

| Component | Arduino Pin |
|--------|------------|
| HC-SR04 Trig | D7 |
| HC-SR04 Echo | D6 |
| Servo Signal | D9 |
| GND | Common Ground |

---

## ⚙️ Working Principle
1. Ultrasonic sensor measures distance continuously.
2. If distance ≤ 17 cm, the shed opens slowly.
3. The shed stays open until distance ≥ 30 cm.
4. When distance ≥ 30 cm, the shed closes fast.
5. Hysteresis logic prevents repeated opening and closing.

---

## 📄 Code
The complete Arduino code is available in the code folder.

---

## 📸 Project Images
(Add your project images here)

---

## 🎓 Applications
- Automatic parking sheds
- Smart garages
- Weather-protection systems
- Smart infrastructure projects

---

## 🧠 Future Improvements
- IoT mobile app control
- Rain sensor integration
- Solar power
- ESP32 + cloud monitoring

---

## 👨‍💻 Author
Sujal Krishna  
B.Tech Electronics & Computer Science  
KIIT University

