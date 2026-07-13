# Sudoku Solver (C++)

**CodeAlpha Internship — Task 3**

A C++ program that automatically solves any valid 9x9 Sudoku puzzle using a recursive backtracking algorithm.

---

## 📋 Table of Contents
- [Overview](#overview)
- [Features](#features)
- [Program Flow](#program-flow)
- [Flowchart](#flowchart)
- [How to Compile & Run](#how-to-compile--run)
- [Sample Output](#sample-output)
- [Concepts Used](#concepts-used)
- [Future Improvements](#future-improvements)

---

## Overview

Sudoku is a classic constraint-satisfaction puzzle: fill a 9x9 grid so that every row, column, and 3x3 sub-grid contains the digits 1-9 exactly once. This program solves any valid puzzle automatically using **backtracking** — a systematic trial-and-error approach that "undoes" incorrect choices and tries alternatives until a full solution is found.

---

## Features

- ✅ Solves any valid 9x9 Sudoku puzzle automatically
- ✅ Full constraint validation — checks row, column, and 3x3 box rules
- ✅ Clean console output with boundary lines separating 3x3 blocks
- ✅ Supports custom puzzles — users can input their own unsolved grid
- ✅ Includes a built-in sample puzzle for quick testing

---

## Program Flow

1. The program starts with a default sample puzzle (or the user provides their own 9x9 grid, using `0` for empty cells).
2. The board is printed with clear grid boundaries.
3. The solver scans the grid for the first empty cell.
4. It tries placing numbers `1` through `9` in that cell, checking each against the row, column, and 3x3 box.
5. If a number is valid, it's placed, and the algorithm recursively moves to the next empty cell.
6. If a dead end is reached (no valid number works), the algorithm **backtracks** — it resets the last cell and tries the next possible number.
7. This continues until the entire grid is filled correctly, at which point the solved puzzle is displayed.

---

## Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Load puzzle grid]
    B --> C[Display original puzzle]
    C --> D[Find next empty cell]
    D --> E{Empty cell found?}
    E -- No --> F[Puzzle solved - Display result]
    F --> Z([End])
    E -- Yes --> G[Try number 1 to 9 in cell]
    G --> H{Valid in row, column, and 3x3 box?}
    H -- No --> I{More numbers to try?}
    I -- Yes --> G
    I -- No --> J[Backtrack to previous cell]
    J --> D
    H -- Yes --> K[Place number in cell]
    K --> L[Recursively solve next cell]
    L --> M{Solved successfully?}
    M -- Yes --> F
    M -- No --> N[Undo placement - Backtrack]
    N --> G
```

---

## How to Compile & Run

```bash
g++ -std=c++17 sudoku_solver.cpp -o sudoku_solver
./sudoku_solver
```

---

## Sample Output

```
Original Puzzle:

+-------+-------+-------+
| 5 3 . | . 7 . | . . . |
| 6 . . | 1 9 5 | . . . |
| . 9 8 | . . . | . 6 . |
+-------+-------+-------+
| 8 . . | . 6 . | . . 3 |
| 4 . . | 8 . 3 | . . 1 |
| 7 . . | . 2 . | . . 6 |
+-------+-------+-------+
| . 6 . | . . . | 2 8 . |
| . . . | 4 1 9 | . . 5 |
| . . . | . 8 . | . 7 9 |
+-------+-------+-------+

Solved Sudoku:

+-------+-------+-------+
| 5 3 4 | 6 7 8 | 9 1 2 |
| 6 7 2 | 1 9 5 | 3 4 8 |
| 1 9 8 | 3 4 2 | 5 6 7 |
+-------+-------+-------+
| 8 5 9 | 7 6 1 | 4 2 3 |
| 4 2 6 | 8 5 3 | 7 9 1 |
| 7 1 3 | 9 2 4 | 8 5 6 |
+-------+-------+-------+
| 9 6 1 | 5 3 7 | 2 8 4 |
| 2 8 7 | 4 1 9 | 6 3 5 |
| 3 4 5 | 2 8 6 | 1 7 9 |
+-------+-------+-------+
```

---

## Concepts Used

- 2D arrays (`int board[9][9]`)
- Recursion and backtracking algorithms
- Constraint validation logic (row, column, and sub-grid checks)
- Function decomposition (`isSafe`, `isInRow`, `isInCol`, `isInBox`, `solveSudoku`)

---

## Future Improvements

- Add a difficulty-based random puzzle generator
- Visualize the backtracking process step-by-step for educational purposes
- Build a GUI version to make grid input more intuitive

---

*Built as part of the CodeAlpha C++ Programming Internship.*
