# clsInputValidate Library (C++)

## Overview
clsInputValidate is an educational C++ input validation utility library that provides reusable functions for safely reading and validating user input in console-based applications.

This project was built early in my programming learning journey to practice defensive programming, input handling, and utility-based design in C++.

---
## Purpose
* Safely handle invalid user input
* Prevent runtime errors caused by incorrect input
* Centralize validation logic instead of duplicating it across projects
* Practice building reusable utility libraries in C++

--- 
## Features
The library includes functions for:
* Reading validated numeric input (int, short, double, float)
* Handling invalid input using cin.fail()
* Clearing input buffers correctly
* Validating numeric ranges
* Checking if values fall between two limits
* Validating dates using a date utility class

All functionality is implemented using static methods, allowing easy reuse without creating objects.
---
## Technologies & Concepts
Language: C++

Concepts:
* Defensive programming
* Input validation
* Static utility methods
* Stream error handling (cin.fail, cin.clear, cin.ignore)
* Reusable utility design

---
## Educational Note
This library is educational and intended for learning purposes.
It focuses on clarity, correctness, and practicing fundamentals rather than UI-independent input handling or advanced abstractions.
