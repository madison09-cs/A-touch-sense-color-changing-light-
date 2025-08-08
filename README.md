# 🌈 Touch Sense Color-Changing Light

A fun and interactive Arduino-based RGB lamp that changes color with a touch! Inspired by popular sensory lamps, this project cycles through a calming sequence of three vibrant colors whenever the touch sensor is activated.

---

## 📝 Description

This project uses an RGB LED to cycle through a set of three colors when the user touches a digital touch sensor. It mimics the behavior of trendy color-changing lamps, with added interactivity and a soft piezo sound for feedback.

Touching the sensor (or pressing a button) triggers the light to change color. The system continuously cycles through the colors with each touch, creating a mesmerizing light effect.

---

## 🔧 Components Used

| Component               | Quantity |
|-------------------------|----------|
| Arduino Uno R3          | 1        |
| Breadboard              | 1        |
| RGB LED (Common Cathode)| 1        |
| 220Ω Resistor           | 3        |
| 10kΩ Resistor           | 1        |
| Digital Touch Sensor *(or Button)* | 1        |
| Piezo Buzzer            | 1        |
| Jumper Wires            | Several  |

---

## 🚀 Installation & Setup

1. **Connect the RGB LED**:
   - Red pin → Digital Pin 9 (with 220Ω resistor)
   - Green pin → Digital Pin 10 (with 220Ω resistor)
   - Blue pin → Digital Pin 11 (with 220Ω resistor)
   - Common cathode → GND

2. **Connect the Digital Touch Sensor (or Button)**:
   - Signal → Digital Pin 2
   - VCC → 5V
   - GND → GND
   - (If using a button, connect a 10kΩ pull-down resistor between signal and GND)

3. **Connect the Piezo Buzzer**:
   - Positive lead → Digital Pin 7
   - Negative lead → GND

4. **Upload the Code**:
   - Use the Arduino IDE to upload your `.ino` sketch to the Arduino Uno.
   - Make sure to select the correct board and COM port.

---

## ⚙️ How It Works

- When the project is powered on, the RGB LED stays off.
- Each time the touch sensor is triggered, the LED changes to the next color in the sequence (e.g., red → green → blue).
- A short beep from the piezo buzzer provides audible feedback for each touch.
- After reaching the last color, the cycle resets to the beginning.

---

## 📸 Images / Videos

> **Add your images and videos here**
- https://sites.google.com/d/1kRYFgoPpI5KiRHlfU4u9C--i8z4OA6I5/p/1_OBXWBdZmJmZyCm2dnbjwf0j3rWf9t4M/edit 

---

## 🔬 Simulation

If you’d like to test the project in a virtual environment, you can simulate it using **Tinkercad** or similar:

- [🔗 View Simulation on Tinkercad]([https://www.tinkercad.com/your-project-link](https://www.tinkercad.com/things/8FXzsPzGog0-showcase-project-replacing-the-dts-with-a-button?sharecode=F0wrWufodIMxxI-sJ-llQ0zl-dSnl6MPNrVjrMUTuRA 
))

---

## 🙌 Credits

- Project created by **Madison Diggs**
- Based on Arduino UNO R3
- Inspired by ambient sensory color-changing lights

---

## 📄 License

This project is open-source under the Codein the Schools.

---
