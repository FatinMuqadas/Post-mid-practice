# Post-mid-practice
A collection of C++ programming exercises covering nested loops, recursion, and 2D array traversal developed in Visual Studio.

# C++ Post-Mid Lab Exercises

A collection of C++ programming lab tasks exploring nested loops, recursion, and two-dimensional arrays, written and tested in Microsoft Visual Studio.

## Programs Included (`post mid lab.cpp`)
1. **Inverted Number Triangle Pattern:** Uses nested `for` loops to print decreasing sequences of numbers from `1` up to `n`.
2. **10x10 Multiplication Table:** Generates a formatted multiplication grid using nested loops and tab spacing.
3. **12-Hour Digital Clock Simulation:** Uses triple-nested `for` loops with `<iomanip>` (`setw` and `setfill`) to display hours, minutes, and seconds in `HH:MM:SS` format.
4. **Recursive Power Calculator (`calculatePower`):** Computes $base^{exponent}$ recursively with input validation for non-negative exponents.
5. **Recursive Sum of Digits (`sumDigit`):** Recursively extracts and sums the individual digits of a positive integer.
6. **2D Array Sum Traversal:** Iterates through a `4x3` integer matrix using nested loops to compute the total sum of all elements.

## Tech Stack
* **Language:** C++
* **Libraries:** `<iostream>`, `<iomanip>`
* **IDE:** Microsoft Visual Studio

## How to Run
1. Open `post mid lab.cpp` in Visual Studio (or any C++ compiler).
2. Uncomment the specific exercise block you want to test (along with the `#include` directives and `int main()` header at the top).
3. Build and run the program (`Ctrl + F5` in Visual Studio).
```[cite: 4]

*(Note: In your `sumDigit` function inside `post mid lab.cpp`, `number = number % 10; number = number / 10;` overwrites `number` before the recursive call—if you run that exercise later, change those lines to `return (number % 10) + sumDigit(number / 10);` so it adds each digit properly[cite: 4].)*
