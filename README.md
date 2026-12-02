# SWYNEX C Fundamentals Mini-Program

## Project: Student Performance Analyzer

A beginner-friendly C program that accepts marks for a group of students and generates a summary report. It demonstrates variables, arrays, loops, conditional statements, functions, input validation, and formatted output.

## Features

- Accepts between 1 and 100 student marks.
- Validates that each mark is numeric and between 0 and 100.
- Calculates average, highest, and lowest marks.
- Assigns a grade based on the average.
- Displays an overall result based on the average.

## C concepts demonstrated

- **Variables and constants:** `studentCount`, `marks`, and `MAX_STUDENTS`.
- **Arrays:** Stores marks for multiple students in `marks`.
- **Control flow:** Uses `if-else`, `do-while`, and `for` loops.
- **Functions:** Separates input, calculations, grade selection, and report display into reusable functions.
- **Input validation:** Rejects invalid values and marks outside the 0–100 range.

## Requirements

- GCC or another C compiler.
- A terminal or command prompt.

## Compile and run with GCC

### Linux / macOS

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o student_analyzer
./student_analyzer
```

### Windows (MinGW GCC)

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o student_analyzer.exe
student_analyzer.exe
```

## Example run

```text
*** SWYNEX C FUNDAMENTALS MINI-PROGRAM ***
Student Performance Analyzer

Enter number of students (1-100): 4
Enter marks for Student 1 (0-100): 85
Enter marks for Student 2 (0-100): 92
Enter marks for Student 3 (0-100): 74
Enter marks for Student 4 (0-100): 89

========== STUDENT PERFORMANCE REPORT ==========
Student 1: 85.00 / 100
Student 2: 92.00 / 100
Student 3: 74.00 / 100
Student 4: 89.00 / 100
-------------------------------------------------
Average marks : 85.00
Highest marks : 92.00
Lowest marks  : 74.00
Overall grade : A
Result        : PASS
=================================================
```

## Project structure

```text
SWYNEX-C-Fundamentals-Mini-Program/
├── main.c
└── README.md
```

## Author

Kranti Bhushan  
C Programming Internship — SWYNEX Technologies

---

This project was prepared as a learning exercise for Task 1: C Fundamentals Mini-Program.
