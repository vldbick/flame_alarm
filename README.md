# 🔥 Flame Sensor Alarm System

A simple **Arduino-based flame detection system** using a **flame sensor**, **LED indicators**, and a **buzzer**.  
When fire is detected, the system activates a sound and light alarm; otherwise, it blinks a green LED to show that everything is normal.

---

## ⚙️ Components

| Component        | Description                      | Arduino Pin |
|------------------|----------------------------------|--------------|
| Flame Sensor (D) | Digital output                   | D3           |
| Flame Sensor (A) | Analog output (optional)         | A1           |
| Green LED        | Normal operation indicator       | D9           |
| Red LED          | Alarm indicator                  | D8           |
| Buzzer           | Sound alarm                      | D7           |

---

## 🧠 How It Works

- The system continuously reads data from the **digital output** of the flame sensor.  
- If a flame is detected, the **red LED** and **buzzer** activate in alarm mode.  
- If no flame is detected, the **green LED** blinks every 0.8 seconds to indicate normal operation.

---
