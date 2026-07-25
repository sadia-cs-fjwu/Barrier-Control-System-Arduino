# 🚧 Automatic Barrier Control System using Arduino Uno

## 📖 Overview

The **Automatic Barrier Control System** is an Arduino-based automation project developed as part of the **Digital Logic Design (DLD)** course during the **2nd Semester**.

This system detects an approaching vehicle using an **IR Obstacle Sensor** and automatically opens the barrier using a **Servo Motor**. A **Buzzer** provides an audible alert during operation. Once the vehicle passes and is no longer detected by the sensor, the barrier closes automatically.

This project provided practical experience in **Arduino programming, embedded systems, sensor interfacing, circuit design, and hardware prototyping**.

---

## 📸 Project Preview

<p align="center">
  <img src="Project.jpg" alt="Automatic Barrier Control System" width="700">
</p>

---

## ✨ Features

- 🚗 Automatic vehicle detection
- 🚧 Automatic barrier opening and closing
- ⚙️ Servo motor control
- 🔔 Audible buzzer alert
- 💻 Arduino-based automation
- 💰 Low-cost hardware prototype

---

## 🛠 Components Used

- Arduino Uno
- IR Obstacle Sensor
- SG90 Servo Motor
- Active Buzzer
- Breadboard
- Jumper Wires
- USB Cable
- Cardboard Prototype

---

## 🔌 Circuit Connections

| Component | Arduino Pin |
|-----------|-------------|
| IR Obstacle Sensor (OUT) | D2 |
| Servo Motor (Signal) | D9 |
| Active Buzzer (+) | D8 |
| IR Obstacle Sensor (VCC) | 5V |
| Servo Motor (VCC) | 5V |
| IR Obstacle Sensor (GND) | GND |
| Servo Motor (GND) | GND |
| Buzzer (-) | GND |

---

## ⚙️ Working Principle

1. A vehicle approaches the barrier.
2. The IR obstacle sensor detects the vehicle.
3. Arduino activates the buzzer.
4. The servo motor rotates to open the barrier.
5. The vehicle passes through the gate.
6. When the vehicle leaves the sensor's detection range, the barrier closes automatically.

---

## 🎯 Applications

- Smart Parking Systems
- Residential Security Gates
- Vehicle Access Control
- Toll Booth Automation
- Industrial Entry Gates

---

## 🚀 Future Improvements

- RFID-based Vehicle Authentication
- Automatic Vehicle Counter
- LCD Status Display
- IoT-based Remote Monitoring
- Mobile Application Integration

---

## 💻 Technologies Used

- Arduino IDE
- C++
- Arduino Uno
- Embedded Systems
- Digital Logic Design
- Sensor Interfacing

---

## 👩‍💻 Author

**Sadia Ali**

Bachelor of Computer Science (BCS)

Fatima Jinnah Women University

**Course:** Digital Logic Design (DLD)

**Semester:** 2nd Semester (Spring 2025)
