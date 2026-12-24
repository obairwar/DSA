# DSA in C++

Learning Data Structures & Algorithms in C++, step by step. Still in the learning phase—this repo tracks my lecture code, practice-sheet problems, experiments, and notes

## Folder Structure

```text
.
├── Phase0/
│   ├── Sheet1/            # Basics, data types, conditionals
│   │   ├── Day0/
│   │   ├── Day1/
│   │   ├── Day2/
│   │   ├── Day3/
│   │   └── Day4/
│   ├── Sheet2/            # Loops, number theory, patterns
│   │   ├── Day5/
│   │   ├── Day6/
│   │   ├── Day7/
│   │   ├── Day8/
│   │   ├── Day9/
│   │   ├── Day10/
│   │   ├── Day11/
│   │   ├── Day12/
│   │   ├── Day13/
│   │   ├── Day14/
│   │   └── revision/
│   └── Sheet3/            # Arrays, searching, sorting, 2D arrays
│       ├── Day15/
│       ├── Day16/         # Notes only
│       ├── Day17/
│       ├── Day18/
│       ├── Day19/
│       ├── Day20/
│       ├── Day21/
│       ├── Day22/
│       ├── Day23/
│       ├── Day24/
│       └── practice/
└── learning/              # Extra notes (Chinese Remainder Theorem)
```

## Progress

| Phase | Sheet | Day | Files | Topics Covered | Short Description |
|---|---|---|---|---|---|
| Phase0 | Sheet1 | Day0 | `basicStructure.cpp` | I/O, data types, arithmetic, conditionals | First programs: type casting, overflow, floor/ceil/round, characters and quadrants. |
| Phase0 | Sheet1 | Day1 | `fileeee.cpp`, `new.cpp` | Precision, ternary operator | Compares `float` and `double` precision and finds the order of three numbers. |
| Phase0 | Sheet1 | Day2 | `day2.cpp`, `day2Practice.cpp` | Conditionals, type conversion, modulo | Classifies intervals, splits decimals and finds the last two digits of a product. |
| Phase0 | Sheet1 | Day3 | `class.cpp`, `importantProblems.cpp` | Swapping, operators, logarithms | Sorts three numbers, checks expressions, intersects intervals and compares large powers. |
| Phase0 | Sheet1 | Day4 | `class.cpp`, `importantProblems.cpp`, `practice.cpp` | Greedy, XOR, conditionals | Sorting and XOR notes, the Katryoshka problem and mixed condition-based problems. |
| Phase0 | Sheet2 | Day5 | `Practice.cpp` | Loops, primes, divisors, GCD | Core loop problems: factorial, palindrome, lucky numbers and histograms. |
| Phase0 | Sheet2 | Day6 | `class.cpp`, `homework.cpp` | Maximum tracking, counting | Finds the maximum, second maximum and k-th occurrence of the maximum. |
| Phase0 | Sheet2 | Day7 | `class.cpp`, `Practice.cpp` | Euclidean GCD, divisors, patterns, digit sums | Optimises divisor and GCD logic and solves pattern and digit problems. |
| Phase0 | Sheet2 | Day8 | `class.cpp` | GCD/LCM, functions, pattern logic | GCD of N numbers, LCM theory and a number histogram. |
| Phase0 | Sheet2 | Day9 | `animation.cpp`, `class.cpp`, `cursorDance.cpp` | ANSI escape codes, digits, arithmetic progressions | Terminal animations, digit extraction and odd-number sums without an inner loop. |
| Phase0 | Sheet2 | Day10 | `class.cpp`, `questions.cpp`, `repeatingPatterns.cpp` | Matrix-based patterns, binary, Fibonacci | Builds diamonds from coordinate equations and tiles them using modulo. |
| Phase0 | Sheet2 | Day11 | `abcdPATTERN.cpp`, `patterns.cpp` | Nested loops, patterns | Alphabet zigzag, butterfly, 0-1 triangle, half diamond and hollow square. |
| Phase0 | Sheet2 | Day12 | `abcdPatterns.cpp`, `concentric.cpp`, `spojPrblm8.cpp` | Symmetry, minimum-distance patterns | Alphabet waves, concentric rectangles and an attempt at SPOJ CPTTRN8. |
| Phase0 | Sheet2 | Day13 | `class.cpp`, `practice.cpp` | Optimisation, counting, grouped minimum | Reduces Three Numbers from O(K³) to O(K) and finds group minimums. |
| Phase0 | Sheet2 | Day14 | `class.cpp`, `practice.cpp` | Range sums, math formulas | Solves Range Sum queries in O(1) each. |
| Phase0 | Sheet2 | revision | `revisionDay11.cpp` | Pattern revision | Re-practises the Day11 patterns. |
| Phase0 | Sheet3 | Day15 | `class.cpp` | Array basics, pointers, linear search | How arrays sit in memory, plus summation, searching and replacement. |
| Phase0 | Sheet3 | Day16 | No `.cpp` files | Time complexity | Notes on counting operations and asymptotic notation. |
| Phase0 | Sheet3 | Day17 | `timeComplexity.cpp` (empty) | — | Placeholder source file. |
| Phase0 | Sheet3 | Day18 | `ArrayProblemS1.cpp` | Minimum positions, reversal, frequency arrays | Tracks every position of the minimum and counts element frequencies. |
| Phase0 | Sheet3 | Day19 | `searchingAndSorting.cpp` | Selection sort, binary search, STL | Implements sorting and searching, including lower and upper bounds. |
| Phase0 | Sheet3 | Day20 | `subarrays.cpp` | Subarrays, running minimum/maximum | Optimises Smallest Pair and Max Subarray. |
| Phase0 | Sheet3 | Day21 | `subArraysAndSubsequences.cpp` | Subarrays, subsequences, two pointers | Counts sorted subarrays from O(n³) down to O(n) and checks subsequences. |
| Phase0 | Sheet3 | Day22 | `PermutationsAndRangeQueries.cpp` | Permutations, prefix sums | Uses `next_permutation` and answers range sum queries. |
| Phase0 | Sheet3 | Day23 | `minimizeNumber_Prob_P.cpp` | Bit manipulation, trailing zeros | Solves Minimize Number with division, GCD, lowest set bit and `__builtin_ctz`. |
| Phase0 | Sheet3 | Day24 | `Array_2D_Arrays.cpp`, `traversing.cpp` | 2D arrays, grid traversal, cache locality | Matrix operations, neighbour checks and a row vs. column timing test. |
| Phase0 | Sheet3 | practice | `hello.cpp`, `practice.cpp`, `tempCodeRunnerFile.cpp` | Arrays, matrices, strings, contest problems | Mixed sheet and contest practice, plus a temporary editor file. |

## Topics Summary

Counts are problems and exercises, including commented-out solutions and incomplete attempts.

| Concept | Count | Problems practised |
|---|---|---|
| Basics and conditionals | ~25 | I/O, data types, arithmetic, rounding, characters, quadrants, intervals, comparisons, expressions, Winter Sale, Memo and Momo, Ali Baba, Data Type Guessing |
| Arrays (1D) | 20 | Summation, searching, replacement, lowest number, reverse, frequency, sorting, binary search, range queries, permutations, subarrays, subsequences |
| Loops and digits | 15 | Counting, multiplication table, max and second max, palindrome, lucky numbers, digits, digit sums, group minimums |
| Patterns | 14 | Pyramids, diamonds, butterfly, hollow and concentric squares, alphabet zigzag, repeating tiles |
| Math and number theory | 14 | Factorial, primes, divisors, GCD/LCM, Fibonacci, sum formulas, Three Numbers, Katryoshka, large powers |
| 2D arrays | 7 | Matrix search, traversal, mirroring, transpose, neighbours, diagonal difference |
| Contest practice | 6 | FizzBuzz Remixed, Minimize!, Only One Digit, One and Two, Kevin and Combination Lock, Letter Home |
| Strings | 2 | Sum Digits, Check Code |



