# AVR Voting System using Seven Segment Display

This project implements a **simple voting system** using an **AVR microcontroller** (e.g., ATmega16 or ATmega32).  
Each button represents one candidate, and every press counts as a vote.  
The total votes for each candidate are shown on **7-segment displays** in real time.

## 🧠 Project Overview
- **Inputs (PORTA)** → Three push buttons act as voting inputs (for three candidates).
- **Outputs (PORTB & PORTD)** → Multiplexed 7-segment displays show vote counts.
- The program continuously reads button states and increments counters for each candidate.
- After voting, the display cycles through each candidate’s number and their total votes.

## ⚙️ Features
- Real-time vote counting
- Multiplexed 7-segment display control
- Simple input reading using AVR I/O ports
- Easy to simulate in **Proteus** or run on real hardware

## 🛠️ Tools Used
- **Language:** Embedded C  
- **Microcontroller:** ATmega16 / ATmega32  
- **Compiler:** CodeVisionAVR or AVR-GCC  
- **Simulator (optional):** Proteus  

## 💡 Educational Value
This project demonstrates:
- Digital input/output handling in AVR
- Delay management and display multiplexing
- Application of embedded C for interactive systems
