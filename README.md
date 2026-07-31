# 🚗 ESP32 Bluetooth Smart Robot Car With BTS7960

A Bluetooth-controlled ESP32 robot car with dual BTS7960 motor drivers, PWM speed control, and an automotive-style lighting system for learning embedded systems and robotics.

---

## ✨ Features

- 📱 Bluetooth Classic control using an Android Bluetooth RC Controller app
- ⚡ Dual BTS7960 high-power motor drivers for independent left and right motor control
- 🎚 Adjustable PWM speed control with 11 speed levels
- 🚘 Forward, backward, left, right, and diagonal movement
- 💡 Front headlights and rear reverse lights
- 🚦 Left indicator, right indicator, and hazard warning lights
- ⏱ Non-blocking LED blinking using `millis()`
- 🔋 Efficient ESP32 hardware PWM (LEDC) for smooth motor control
- 🛠 Clean and beginner-friendly Arduino code structure

---

## 📦 Prerequisites & Installation

### Hardware Required

- ESP32 DevKit V1
- 2 × BTS7960 Motor Drivers
- 2 × DC Geared Motors
- Robot Chassis
- Battery Pack (7.4V–12V)
- Buck Converter (5V output for ESP32)
- Power Switch
- LEDs (Headlights, Reverse Lights, Indicators)
- 220Ω Resistors
- Jumper Wires

---

### Software Required

- Arduino IDE
- ESP32 Board Package
- BluetoothSerial Library (included with ESP32 Arduino Core)

---

### Clone the Repository

```bash
git clone https://github.com/yourusername/ESP32-Bluetooth-Smart-Robot-Car.git
```

---

### Open the Project

Open the `.ino` file using the Arduino IDE.

---

### Select Board

```text
Board:
ESP32 Dev Module
```

---

### Upload

Compile and upload the program to the ESP32.

---

### Pair Bluetooth

Search for the Bluetooth device.

```text
Sayan hazra Lead of team HERTZ ROBOTIC
```

Connect using any Bluetooth RC Car Android application.

---

## 🚀 Usage

### Motion Commands

| Command | Action |
|----------|--------|
| F | Forward |
| B | Backward |
| L | Left |
| R | Right |
| G | Forward Left |
| I | Forward Right |
| H | Backward Left |
| J | Backward Right |
| S | Stop |

---

### Speed Control

| Command | Speed |
|----------|-------|
| 0–9 | Low → High |
| q | Maximum Speed |

---

### Lighting Controls

| Command | Function |
|----------|----------|
| W | Headlight ON |
| w | Headlight OFF |
| U | Reverse Light ON |
| u | Reverse Light OFF |
| X | Hazard Lights ON |
| x | Hazard Lights OFF |

---

### PWM Configuration

```cpp
ledcSetup(channel, 5000, 8);
ledcAttachPin(pin, channel);
```

Motor speed is controlled using the ESP32's hardware PWM (LEDC) running at **5 kHz** with **8-bit resolution**.

---

### Indicator Logic

The left indicator, right indicator, and hazard lights use the `millis()` timer for non-blocking blinking, allowing the robot to remain responsive while the LEDs flash.

---

## 🤝 Contributing

Contributions are welcome.

1. Fork the repository.
2. Create a feature branch.

```bash
git checkout -b feature/my-feature
```

3. Commit your changes.

```bash
git commit -m "Add new feature"
```

4. Push to your fork.

```bash
git push origin feature/my-feature
```

5. Open a Pull Request.

Please keep the code clean, well-documented, and consistent with the existing style.

---

## 📄 License

This project is licensed under the **MIT License**.

You are free to use, modify, and distribute this project for personal or educational purposes under the terms of the MIT License.# 🚗 ESP32 Bluetooth Smart Robot Car

A Bluetooth-controlled ESP32 robot car with dual BTS7960 motor drivers, PWM speed control, and an automotive-style lighting system for learning embedded systems and robotics.

---

## ✨ Features

- 📱 Bluetooth Classic control using an Android Bluetooth RC Controller app
- ⚡ Dual BTS7960 high-power motor drivers for independent left and right motor control
- 🎚 Adjustable PWM speed control with 11 speed levels
- 🚘 Forward, backward, left, right, and diagonal movement
- 💡 Front headlights and rear reverse lights
- 🚦 Left indicator, right indicator, and hazard warning lights
- ⏱ Non-blocking LED blinking using `millis()`
- 🔋 Efficient ESP32 hardware PWM (LEDC) for smooth motor control
- 🛠 Clean and beginner-friendly Arduino code structure

---

## 📦 Prerequisites & Installation

### Hardware Required

- ESP32 DevKit V1
- 2 × BTS7960 Motor Drivers
- 2 × DC Geared Motors
- Robot Chassis
- Battery Pack (7.4V–12V)
- Buck Converter (5V output for ESP32)
- Power Switch
- LEDs (Headlights, Reverse Lights, Indicators)
- 220Ω Resistors
- Jumper Wires

---

### Software Required

- Arduino IDE
- ESP32 Board Package
- BluetoothSerial Library (included with ESP32 Arduino Core)

---

### Clone the Repository

```bash
git clone https://github.com/yourusername/ESP32-Bluetooth-Smart-Robot-Car.git
```

---

### Open the Project

Open the `.ino` file using the Arduino IDE.

---

### Select Board

```text
Board:
ESP32 Dev Module
```

---

### Upload

Compile and upload the program to the ESP32.

---

### Pair Bluetooth

Search for the Bluetooth device.

```text
Sayan hazra Lead of team HERTZ ROBOTIC
```

Connect using any Bluetooth RC Car Android application.

---

## 🚀 Usage

### Motion Commands

| Command | Action |
|----------|--------|
| F | Forward |
| B | Backward |
| L | Left |
| R | Right |
| G | Forward Left |
| I | Forward Right |
| H | Backward Left |
| J | Backward Right |
| S | Stop |

---

### Speed Control

| Command | Speed |
|----------|-------|
| 0–9 | Low → High |
| q | Maximum Speed |

---

### Lighting Controls

| Command | Function |
|----------|----------|
| W | Headlight ON |
| w | Headlight OFF |
| U | Reverse Light ON |
| u | Reverse Light OFF |
| X | Hazard Lights ON |
| x | Hazard Lights OFF |

---

### PWM Configuration

```cpp
ledcSetup(channel, 5000, 8);
ledcAttachPin(pin, channel);
```

Motor speed is controlled using the ESP32's hardware PWM (LEDC) running at **5 kHz** with **8-bit resolution**.

---

### Indicator Logic

The left indicator, right indicator, and hazard lights use the `millis()` timer for non-blocking blinking, allowing the robot to remain responsive while the LEDs flash.

---

## 🤝 Contributing

Contributions are welcome.

1. Fork the repository.
2. Create a feature branch.

```bash
git checkout -b feature/my-feature
```

3. Commit your changes.

```bash
git commit -m "Add new feature"
```

4. Push to your fork.

```bash
git push origin feature/my-feature
```

5. Open a Pull Request.

Please keep the code clean, well-documented, and consistent with the existing style.

---

## 📄 License

This project is licensed under the **MIT License**.

You are free to use, modify, and distribute this project for personal or educational purposes under the terms of the MIT License.# 🚗 ESP32 Bluetooth Smart Robot Car

A Bluetooth-controlled ESP32 robot car with dual BTS7960 motor drivers, PWM speed control, and an automotive-style lighting system for learning embedded systems and robotics.

---

## ✨ Features

- 📱 Bluetooth Classic control using an Android Bluetooth RC Controller app
- ⚡ Dual BTS7960 high-power motor drivers for independent left and right motor control
- 🎚 Adjustable PWM speed control with 11 speed levels
- 🚘 Forward, backward, left, right, and diagonal movement
- 💡 Front headlights and rear reverse lights
- 🚦 Left indicator, right indicator, and hazard warning lights
- ⏱ Non-blocking LED blinking using `millis()`
- 🔋 Efficient ESP32 hardware PWM (LEDC) for smooth motor control
- 🛠 Clean and beginner-friendly Arduino code structure

---

## 📦 Prerequisites & Installation

### Hardware Required

- ESP32 DevKit V1
- 2 × BTS7960 Motor Drivers
- 2 × DC Geared Motors
- Robot Chassis
- Battery Pack (7.4V–12V)
- Buck Converter (5V output for ESP32)
- Power Switch
- LEDs (Headlights, Reverse Lights, Indicators)
- 220Ω Resistors
- Jumper Wires

---

### Software Required

- Arduino IDE
- ESP32 Board Package
- BluetoothSerial Library (included with ESP32 Arduino Core)

---

### Clone the Repository

```bash
git clone https://github.com/yourusername/ESP32-Bluetooth-Smart-Robot-Car.git
```

---

### Open the Project

Open the `.ino` file using the Arduino IDE.

---

### Select Board

```text
Board:
ESP32 Dev Module
```

---

### Upload

Compile and upload the program to the ESP32.

---

### Pair Bluetooth

Search for the Bluetooth device.

```text
Sayan hazra Lead of team HERTZ ROBOTIC
```

Connect using any Bluetooth RC Car Android application.

---

## 🚀 Usage

### Motion Commands

| Command | Action |
|----------|--------|
| F | Forward |
| B | Backward |
| L | Left |
| R | Right |
| G | Forward Left |
| I | Forward Right |
| H | Backward Left |
| J | Backward Right |
| S | Stop |

---

### Speed Control

| Command | Speed |
|----------|-------|
| 0–9 | Low → High |
| q | Maximum Speed |

---

### Lighting Controls

| Command | Function |
|----------|----------|
| W | Headlight ON |
| w | Headlight OFF |
| U | Reverse Light ON |
| u | Reverse Light OFF |
| X | Hazard Lights ON |
| x | Hazard Lights OFF |

---

### PWM Configuration

```cpp
ledcSetup(channel, 5000, 8);
ledcAttachPin(pin, channel);
```

Motor speed is controlled using the ESP32's hardware PWM (LEDC) running at **5 kHz** with **8-bit resolution**.

---

### Indicator Logic

The left indicator, right indicator, and hazard lights use the `millis()` timer for non-blocking blinking, allowing the robot to remain responsive while the LEDs flash.

---

## 🤝 Contributing

Contributions are welcome.

1. Fork the repository.
2. Create a feature branch.

```bash
git checkout -b feature/my-feature
```

3. Commit your changes.

```bash
git commit -m "Add new feature"
```

4. Push to your fork.

```bash
git push origin feature/my-feature
```

5. Open a Pull Request.

Please keep the code clean, well-documented, and consistent with the existing style.

---

## 📄 License

This project is licensed under the **MIT License**.

You are free to use, modify, and distribute this project for personal or educational purposes under the terms of the MIT License.
