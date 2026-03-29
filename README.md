# 🧩 Puzzle Engine

A collection of LinkedIn puzzle solvers built in C++ using **recursive backtracking**. Currently supports Mini Sudoku and Queens.

---

## Puzzles

### 1. Mini Sudoku
Solves a 6×6 Sudoku puzzle:
- Each row must contain digits 1–6 with no repetition
- Each column must contain digits 1–6 with no repetition
- Each 2×3 box must contain digits 1–6 with no repetition

### 2. Queens
Solves the LinkedIn Queens puzzle on an n×n board:
- Exactly one queen per row
- Exactly one queen per column
- Exactly one queen per color region
- No two queens can touch each other, even diagonally

---

## How to Compile and Run

### Mini Sudoku

```bash
g++ -o minisudoku mini-sudoku/minisudoku.cpp -std=c++17
./minisudoku < mini-sudoku/sample-inputs/easy.txt
```

**Input format** — 6 rows, use `.` for empty cells:
```
1.3...
...2..
......
```

### Queens

```bash
g++ -o queens queens/queens.cpp -std=c++17
./queens < queens/sample-inputs/easy.txt
```

**Input format** — first line is board size n, then n rows. Each character represents a color region:
```
6
AAABBB
AAACBB
...
```

`Q` marks queen placement in the output.

---

## Sample Inputs

Taken directly from LinkedIn puzzles.

### Mini Sudoku
| File | Description |
|------|-------------|
| `mini-sudoku/sample-inputs/easy.txt` | Easy LinkedIn puzzle |
| `mini-sudoku/sample-inputs/hard.txt` | Hard LinkedIn puzzle |

### Queens
| File | Description |
|------|-------------|
| `queens/sample-inputs/easy.txt` | Easy LinkedIn puzzle |
| `queens/sample-inputs/hard.txt` | Hard LinkedIn puzzle |

---

## Algorithm

Both solvers use **recursive backtracking**:

```
1. Start from first empty cell
2. Try placing a valid value
3. Check all constraints
4. If valid → move to next cell
5. If stuck → backtrack and try next value
6. Repeat until solved or no solution exists
```

---

## Project Structure

```
puzzle-engine/
│
├── mini-sudoku/
│   ├── minisudoku.cpp
│   └── sample-inputs/
│       ├── easy.txt
│       └── hard.txt
│
├── queens/
│   ├── queens.cpp
│   └── sample-inputs/
│       ├── easy.txt
│       └── hard.txt
│
└── README.md
```

---

## Upcoming

- Tango puzzle solver
- Patches puzzle solver

---

## Author

Built by Nikhilesh as part of a self-driven puzzle engine project in C++.
