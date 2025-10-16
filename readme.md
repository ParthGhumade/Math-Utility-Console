# 🧮 Math Utility Console Program (C)

## 📝 About
This is a simple **console-based math utility program** developed in C.  
It provides three main functionalities:  

1. **Factorial Calculator** – Computes the factorial of a given integer.  
2. **Prime Number Detector** – Checks if a number is prime.  
3. **Odd/Even Segregator** – Determines if a number is odd or even.  

The program demonstrates the use of **functions**, **recursion**, **loops**, **conditional statements**, and **console-based menus** in C.

---

## 📘 Overview
The program displays a menu-driven interface where users can:

- Choose the desired operation.
- Input numbers.
- Receive results instantly.
- Navigate back to the main menu or exit the program.

---

## 🧩 Features

- 🔢 **Factorial Calculator**
  - Computes factorial recursively.
  - Handles negative numbers with a warning.

- 🔍 **Prime Number Detector**
  - Checks whether a number is prime.
  - Handles numbers less than 1 as neither prime nor composite.

- ⚡ **Odd/Even Segregator**
  - Determines if a number is odd or even.

- 🖥️ **Interactive Menu**
  - Clear and easy-to-use console interface.
  - Returns to main menu after each operation.
  - Option to exit program gracefully.

---

## ⚙️ Technologies Used

| Component     | Description                                              |
|---------------|----------------------------------------------------------|
| **Language**  | C                                                        |
| **Libraries** | `stdio.h`, `stdlib.h`, `string.h`, `math.h`              |
| **Platform**  | Windows / Linux (uses `cls` or `clear` to clean console) |

---

## 🧮 Program Logic

| Feature         | Description                                                              |
|-----------------|--------------------------------------------------------------------------|
| Factorial       | Uses recursion to calculate factorial of a number.                       |
| Prime Check     | Loops up to √n to check if a number is divisible by any other number.    |
| Odd/Even        | Uses modulo operator `%` to determine parity.                            |
| Menu Navigation | Uses `switch` statements and recursive calls to `menu()` for navigation. |

---

## 🖥️ How to Run

1. **Clone or Download** this repository.
2. **Compile the code**:
   ```bash
   gcc math_utility.c -o math_utility -lm
