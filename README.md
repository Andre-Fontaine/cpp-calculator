# Calculator

A command-line calculator built in C++ using object-oriented programming as part 
of my game development learning journey.

## About
A chaining calculator where each result becomes the input for the next operation. 
The calculator maintains a rolling log of the last 10 operations and includes 
full input validation for both menu choices and numeric input.

## Features
- Four arithmetic operations: add, subtract, multiply, divide
- Chaining behaviour — each result carries forward to the next operation
- Operation history log storing the last 10 entries
- Clear function that resets the result and wipes the history
- Input validation — rejects letters and non-numeric input at all prompts
- Division by zero protection with an error message

## Built With
- C++17
- Visual Studio

## How to Build and Run

### Requirements
- Windows
- Visual Studio 2019 or later

### Visual Studio
1. Clone the repository
2. Open the solution file in Visual Studio
3. Build in Release mode (Build → Build Solution)
4. Press Ctrl+F5 to run

### Command Line
```bash
g++ Source.cpp Calculator.cpp Utils.cpp -o Calculator
./Calculator
```

## How to Use
- Select an operation by entering its number
- Enter a value when prompted
- The result carries forward automatically to the next operation
- Select 5 to view the last 10 operations
- Select 6 to clear the result and history
- Select 7 to exit

## Project Structure
```
├── Calculator.h / Calculator.cpp   -- Calculator class with all operations and history
├── Utils.h / Utils.cpp             -- Input validation functions
└── Source.cpp                      -- Menu loop and entry point
```

## Screenshots
**Menu**
<img width="1487" height="767" alt="Calc1" src="https://github.com/user-attachments/assets/4e743621-2fa8-469e-86f9-c21ef0475104" />

**Operations**
<img width="1477" height="760" alt="Calc2" src="https://github.com/user-attachments/assets/4ea78a6f-3571-4d4d-a670-e71a01f085e6" />

<img width="1480" height="761" alt="Calc3" src="https://github.com/user-attachments/assets/421d94d2-4950-411d-9a32-a4c28163000d" />

## What I Learned
- Designing a class with private state and a public interface
- Separating interface from implementation across .h and .cpp files
- Using std::vector for a rolling history log with a fixed size limit
- Building reusable input validation functions
- Constructor member initialiser lists
- Encapsulation — hiding implementation details behind a clean public API

## Part of
This project is part of my C++ Game Development learning roadmap.
Working toward a career in game development using C++ and Unreal Engine 5.
