# Student Performance Analyzer (C Programming)

A console-based C program that reads the examination marks of `N` students into a 1D integer array and generates a statistical performance report without modifying or sorting the original input array.

## Problem Requirements & Constraints
* **Input Bounds & Validation:** Reads `N` (`1 <= N <= 100`) and each student's mark (`0` to `100`). Rejects invalid values and prompts again until valid inputs are entered.
* **No Array Mutation or Sorting:** Preserves the original array order and computes all rankings and frequency distributions using array traversal and comparisons—without sorting the original array or using a second array for sorting.

## Features
1. **Ordered Record Display:** Prints all marks in the exact order entered alongside each student's position (`Student 1`, `Student 2`, etc.).
2. **Class Summary Statistics:** Calculates and displays the class average, highest mark, lowest mark, and total number of passing students (pass mark `>= 50`).
3. **Second-Highest Distinct Mark:** Identifies the second-highest unique mark via traversal, or prints a clear notice if all marks are identical (or `N = 1`).
4. **Above-Average Analysis:** Counts how many students scored strictly above the class average and lists their positions and marks.
5. **Descending Frequency Count:** Displays the frequency of each distinct mark from highest to lowest without using an auxiliary sorting array.

## How to Compile and Run

```bash
gcc -Wall -Wextra main.c -o student_analyzer
./student_analyzer
```
