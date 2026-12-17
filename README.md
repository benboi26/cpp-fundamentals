# C++ Fundamentals (2018–2019)

My first programs, from **Introduction to Programming (ENGG 30.02)** in my first semester of Electronics Engineering at Ateneo de Manila University (2018), plus a few from Engineering Data Analysis (2019).

I'm keeping them here, warts and all, as a record of where I started.

## Machine problems & final project

| Project | What it does | Concepts |
|---|---|---|
| [Machine Problem 1: Star Patterns](machine-problem-1-star-patterns/star_patterns.cpp) | Pick pattern 1 or 2 and enter an odd number. It prints a centered asterisk pyramid or an inverted one, and rejects even, zero or negative input | Nested loops, `switch`, input validation |
| [Machine Problem 2: Fast Power + Square Root](machine-problem-2-fast-power/fast_power_and_sqrt.cpp) | Computes xᴺ with al-Kashi's algorithm (exponentiation by squaring), including negative exponents, then estimates a square root with Newton's method | Functions, pass-by-reference, algorithms |
| [Final Project: Bubble Sort](final-project-bubble-sort) | The same bubble sort in **C++ and Python**, side by side | Arrays, sorting, comparing languages |

```
Choose a Pattern(1 or 2): 1
Enter an odd number: 7
    *
   ***
  *****
 *******
```

## Practice programs

| File | What it does |
|---|---|
| `compound_interest.cpp` | Adds 5% interest each period until the amount doubles |
| `nested_loop_triangle.cpp` | Prints a right-aligned triangle with nested loops |
| `recursive_factorial.cpp` | Factorial with recursion |
| `read_sequential_file.cpp` | Reads account records from a text file with `ifstream` |
| `fair_vs_biased_die.cpp` | Simulates a fair die and a weighted die and counts the outcomes (Engineering Data Analysis, 2019) |

## Run any of them

```bash
g++ -o program file.cpp && ./program
python3 final-project-bubble-sort/bubble_sort.py
```

## Known quirks (kept as written)

- **MP1:** pattern 1 has no `break`, so it runs straight into pattern 2 afterwards.
- **MP2:** I added a missing `return` so it runs on modern compilers. The square-root guess still returns 0 for inputs where the first guess is already below the root, e.g. 2.
- **Bubble sort (C++):** the print loop skips the last element. The Python version is correct.

Fixing these today would take a minute. Leaving them in shows how far I've come since.
