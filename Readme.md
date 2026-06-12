# 🎰 Electronic Slot Machine Using Arduino UNO

## 📌 Project Overview

The Electronic Slot Machine is an Arduino UNO-based gaming project that simulates a casino-style slot machine. The system generates random numbers when the SPIN button is pressed and displays the results on a 16×2 LCD screen.

Depending on the generated combination, the player can achieve a Jackpot, Partial Match, or No Match. The system also maintains a score counter and jackpot statistics while providing visual and audio feedback through LEDs and a buzzer.

---

## 🎯 Objectives

- Generate random numbers using Arduino.
- Implement interactive game logic.
- Display results on an LCD screen.
- Track player score and jackpot count.
- Learn embedded programming concepts through a fun project.

---

## 🛠 Components Used

- Arduino UNO
- 16×2 LCD Display
- Push Button
- Green LED
- Yellow LED
- Red LED
- Piezo Buzzer
- Breadboard
- Jumper Wires
- 220Ω Resistors

---

## ⚙️ Working Principle

When the SPIN button is pressed:

1. The LCD displays a spinning animation.
2. Three random numbers are generated.
3. The numbers are displayed on the LCD.
4. The system evaluates the result.

### 🏆 Jackpot

All three numbers match.

Example:

7 7 7

- Green LED ON
- Celebration sound
- +100 Points

### ⭐ Partial Match

Any two numbers match.

Example:

4 4 1

- Yellow LED ON
- Notification sound
- +20 Points

### ❌ No Match

No numbers match.

Example:

2 5 8

- Red LED ON
- Failure sound
- No points awarded

---

## 🔌 Connections

### Push Button

| Component | Arduino Pin |
|------------|------------|
| SPIN Button | D2 |

### LCD Display

| LCD Pin | Arduino Pin |
|----------|-------------|
| RS | D12 |
| E | D11 |
| D4 | D5 |
| D5 | D6 |
| D6 | D7 |
| D7 | D8 |
| VSS | GND |
| VDD | 5V |
| RW | GND |
| VO | GND |
| LED+ | 5V |
| LED- | GND |

### LEDs

| LED | Arduino Pin |
|------|-------------|
| Green LED | D9 |
| Yellow LED | D10 |
| Red LED | A0 |

### Buzzer

| Component | Arduino Pin |
|-----------|-------------|
| Buzzer (+) | A1 |
| Buzzer (-) | GND |

---

## 🚀 Features

- Random Number Generation
- LCD-Based User Interface
- Jackpot Detection
- Score Tracking System
- Jackpot Counter
- LED Result Indication
- Buzzer Sound Effects
- Interactive Gameplay

---

## 🌍 Applications

- Embedded Gaming Systems
- Educational Arduino Projects
- Electronics Learning
- Random Number Generation Demonstrations
- Interactive Embedded Applications

---

## ✅ Advantages

- Fun Learning Experience
- Beginner Friendly
- Interactive Design
- Low-Cost Implementation
- Real-Time User Feedback
- Expandable Features

---

## 🔄 System Flow

1. User presses SPIN button.
2. Slot machine animation starts.
3. Random numbers are generated.
4. Result is evaluated.
5. LEDs and buzzer provide feedback.
6. Score and jackpot count are updated.
7. System waits for the next spin.

---

## 📈 Learning Outcomes

- Arduino Programming
- Random Number Generation
- LCD Interfacing
- Push Button Interfacing
- Embedded Game Development
- Event-Based Logic Design

---

## 🔮 Future Enhancements

- Multiple Betting Levels
- Coin System
- EEPROM Score Storage
- OLED Display Integration
- Multiplayer Mode
- Mobile App Connectivity

---

## 👨‍💻 Author

**MANAS VARANASI**

### 🚀 45 Days Embedded & Electronics Challenge

**Day 15 of 45 - Electronic Slot Machine Using Arduino UNO**

*One Project Every Day | Learning • Building • Innovating • Growing*