# 🚗 ESP32 Bluetooth Controlled Robot Car (BTS7960)

## 📌 About This Project
This repository contains an **ESP32 Arduino firmware example** for building a **Bluetooth-controlled robot car** using the **BTS7960 motor driver**.

The purpose of this project is **learning and teaching**:
- Understanding Bluetooth control with ESP32
- Interfacing high-current motor drivers
- Writing clean, readable embedded code
- Integrating vehicle lights and indicators

This project is intended for **students, beginners, and robotics enthusiasts**.

---

## 🎯 What You Will Learn
- How to use **Bluetooth Classic** with ESP32
- Motor control using **BTS7960 dual H-bridge**
- Speed control using PWM
- Directional and diagonal robot movement
- Non-blocking LED blinking using `millis()`
- Structuring Arduino code for real projects

---

## ✨ Project Features
- Wireless Bluetooth control using ESP32
- Forward, backward, left, right & diagonal movement
- Speed control through Bluetooth commands
- Front headlight and rear reverse light
- Left, right & hazard indicators
- Simple and readable Arduino-style code

---

## 🧰 Hardware Used
- ESP32 Development Board
- BTS7960 Motor Driver
- DC Gear Motors
- Android Smartphone (Bluetooth)
- LEDs (Headlight, Reverse, Indicators)
- External Motor Power Supply

---

## 📱 Bluetooth Control App
This project uses a **third-party Android Bluetooth RC controller app** to send control commands to the ESP32.

- App Name: Bluetooth RC Car  
- Platform: Android  

> The Android application is **not included** in this repository and is used only as a controller interface.

---

## 🔘 Bluetooth Command Reference

| Command | Action |
|--------|-------|
| F | Move Forward |
| B | Move Backward |
| L | Turn Left |
| R | Turn Right |
| S | Stop |
| I | Forward Right |
| G | Forward Left |
| J | Backward Right |
| H | Backward Left |
| 0 – 9 | Speed Control |
| q | Maximum Speed |
| W / w | Headlight ON / OFF |
| U / u | Reverse Light ON / OFF |
| X / x | Hazard Lights ON / OFF |

---

## 📂 Repository Structure
