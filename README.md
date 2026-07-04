<div align="center">

![Typing SVG](https://readme-typing-svg.demolab.com/?lines=⚡+4-Bit+Subtractor;Using+1's+Complement;Digital+Logic+Design+Project;&center=true&width=700&height=80&size=28&weight=700&color=378ADD&pause=1000)

</div>

---

## 📌 Overview

A **4-Bit Subtractor Using 1's Complement** is a digital logic circuit that performs binary subtraction on two 4-bit numbers using the 1's complement method. The project covers the full design pipeline — from theory and truth table generation to circuit simulation and physical hardware implementation.

---

## 🧮 How It Works

### Step 1 — Obtaining the 1's Complement
The 1's complement is obtained by **inverting all bits** in the binary number.

| Input | Output |
|-------|--------|
| 0 | 1 |
| 1 | 0 |

> **Example:** Binary `0101` → 1's Complement: `1010`

---

### Step 2 — Subtraction Process (A − B)

1. Take the 1's complement of B
2. Add the complement of B to A
3. **If carry = 1** → add carry to the result *(positive result)*
4. **If carry = 0** → take 1's complement of result and add a negative sign *(negative result)*

---

## 📋 Truth Table

The truth table covers all possible 4-bit input combinations:

- Total combinations: **256** (since 16² = 256)
- Generated automatically using a **C++ program** and exported to an Excel sheet
- Used to verify the circuit simulation

---

## 🖥️ Simulation

Built using **CircuitVerse** with the following components:

- **NOT gates** — applied to B to get its 1's complement (B')
- **4 Full Adders** — each consisting of:
  - 2 XOR gates
  - 2 AND gates
  - 1 OR gate (carry)
- **Carry In = 1** → circuit acts as a **subtractor**
- **Carry In = 0** → circuit acts as an **adder**

🔗 [Open Simulation 1 on CircuitVerse](https://circuitverse.org/simulator/embed/dld-project-simulator-d4dabe32-a763-4ae7-a8a5-13f008b09575)

🔗 [Open Simulation 2 on CircuitVerse](https://circuitverse.org/simulator/embed/dld-project-2-9da909b9-d87e-4bba-b890-363212498310)

---

## 🔧 Hardware Implementation

Built physically using real ICs and components:

### Components Used

| Component | Quantity |
|-----------|----------|
| 4-input Switch | 1 |
| 4-Bit Full Adder IC (74LS283) | 1 |
| Hex Inverter IC (74LS04) | 1 |
| Lamps | 5 |
| Resistors | 9 |

### Wiring Steps

1. **Switches** connected to control B input (B0, B1, B2, B3)
2. **B outputs** connected to corresponding pins on the **Hex Inverter** (based on datasheet)
3. **Hex Inverter output** connected to corresponding pins on the **4-Bit Full Adder** (based on datasheet)
4. **Adder outputs** connected to lamps through resistors
5. Both ICs connected to **power and ground** per their datasheets

🔗 [View Hardware on Tinkercad](https://www.tinkercad.com/things/eKVfBAbokcX-subtraction-using-1s-complement)

---

## 📄 Datasheets

| IC | Link |
|----|------|
| Hex Inverter (74LS04) | [View Pinout](https://netsonic.fi/en/wp-content/uploads/2021/07/74ls04-pinout.png) |
| 4-Bit Full Adder (74LS283) | [View Pinout](https://th.bing.com/th/id/R.1c9ab53ef976d785ed56da4e45c32b20?rik=gJjGzwTzMPsogQ&riu=http%3a%2f%2fcircuits-diy.com%2fwp-content%2fuploads%2f2021%2f01%2f74ls283-pinout.jpg&ehk=WkrtMUCnK%2fikiJ83QldKP%2fw4xjFCy8kxVheIHctONZU%3d&risl=&pid=ImgRaw&r=0&sres=1&sresct=1) |

---

## 🛠️ Tech Stack

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![CircuitVerse](https://img.shields.io/badge/CircuitVerse-Simulation-378ADD?style=for-the-badge)
![Tinkercad](https://img.shields.io/badge/Tinkercad-Hardware-EF9F27?style=for-the-badge)
![Digital Logic](https://img.shields.io/badge/Digital_Logic_Design-7F77DD?style=for-the-badge)

---

> *"From bits to circuits — logic made real."*
