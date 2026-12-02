# Time Complexity: Counting Operations and Asymptotic Notation
 
## 1. How to Calculate the Number of Operations
 
Time complexity is an **estimate of the number of operations** an algorithm performs, as a function of the input size `n`.
 
The exact count depends on what you decide counts as one "operation", so the numbers below are illustrative. What matters is how the count grows with `n`.
 
### Example: Linear Search
 
```cpp
#include <iostream>
using namespace std;
 
int main()
{
    int n;              // declaration: no operation, just reserves 4 bytes
                        // (at a relative offset in the stack frame)
 
    cin >> n;           // 1 operation
 
    int arr[n];         // n * 4 bytes are reserved; roughly 3-4 operations
                        // (note: a variable-length array is a GCC extension,
                        //  not standard C++. Prefer vector<int> arr(n);)
 
    for (int i = 0; i < n; i++)   // i = 0 runs once (1 op)
    {                             // then, n times:
        cin >> arr[i];            //   input into array: ~3 ops
    }                             //   condition check:  1 op
                                  //   increment i++:    1 op
 
    int target;
    cin >> target;      // 1 operation
 
    int pos = -1;       // 1 operation
 
    for (int i = 0; i < n; i++)   // loop overhead again
    {
        if (arr[i] == target)     // comparison: runs up to n times
        {
            pos = i;              // at most once
            break;                // at most once
        }
    }
 
    cout << pos << endl;          // 1 operation
}
```
 
**Total (worst case):** roughly `8n + 12` operations.
 
- The first loop costs about `5n` (condition + input + increment).
- The second loop costs about `3n` (condition + comparison + increment).
- The remaining constants add up to about 12.
---
 
## 2. Big O Notation
 
When `n` becomes very large, only the fastest-growing term matters. Two rules:
 
1. **Drop all lower-order terms.** For example, `an² + bn + c` becomes `an²`.
2. **Drop constant multipliers.** For example, `an²` becomes `n²`.
So `an² + bn + c = O(n²)`.
 
| T(n)            | Big O   |
|-----------------|---------|
| `3n² + 6n + 7`  | O(n²)   |
| `15n² + 8n + 4` | O(n²)   |
| `8n + 12`       | O(n)    |
 
> **Note:** Theoretically we ignore constants and lower-order terms, but in practice they matter. An algorithm with a large constant can be slower than one with a worse Big O on realistic input sizes.
 
### What Big O Means
 
- **Time complexity** is an estimate of the number of operations with respect to the input size.
- It tells you **how fast the number of operations grows** as the input size grows.
---
 
## 3. Asymptotic Notations
 
| Notation | Name | Meaning |
|----------|------|---------|
| **O** (Big Oh) | Upper bound | The function grows **no faster than** g(n) |
| **Ω** (Big Omega) | Lower bound | The function grows **at least as fast as** g(n) |
| **Θ** (Big Theta) | Tight bound | The function grows **at the same rate as** g(n) (both O and Ω) |
 
> **Common mistake:** Big O is not "the worst case" and Big Omega is not "the best case". The bounds describe the growth of a function. Worst/best/average case describe which input you analyse. You can state a Big O for the best case, the worst case, or any other case.
 
### Formal Definition of Big O
 
`T(n) = O(g(n))` if there exist constants `c > 0` and `n₀` such that:
 
```
T(n) ≤ c · g(n)   for all n ≥ n₀
```
 
### Example
 
Let `T(n) = 4n² + 5n + 6`. Find `g(n)`.
 
Pick `c = 5` and test `g(n) = n²`:
 
```
5n² ≥ 4n² + 5n + 6
 n² ≥ 5n + 6
 n² - 5n - 6 ≥ 0
 (n - 6)(n + 1) ≥ 0   →   true for n ≥ 6
```
 
So with `c = 5` and `n₀ = 6`, `T(n) = O(n²)`.
 
`n²`, `n³`, `n⁴`, `2ⁿ`, `n!` are **all valid upper bounds** of `T(n)`. In practice, choose the **tightest** one, the one closest to the actual function. Here that is `n²`.
 
---
 
## 4. Common Loop Patterns
 
### Single loop: O(n)
 
```cpp
for (int i = 0; i < n; i++) {
    cout << i << endl;      // O(1)
}
```
 
### Two sequential loops: O(n + m)
 
```cpp
for (int i = 0; i < n; i++) {
    // O(1)
}                            // O(n)
 
for (int j = 0; j < m; j++) {
    // O(1)
}                            // O(m)
```
 
Total: `O(n) + O(m) = O(n + m)`
 
### Nested independent loops: O(n · m)
 
```cpp
for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
        // O(1)
    }
}
```
 
The two loops are independent. The inner loop runs `m` times for each value of `i`:
 
```
i = 0  →  m iterations
i = 1  →  m iterations
i = 2  →  m iterations
...
i = n-1 → m iterations
```
 
Total: `n × m` → **O(n · m)**. If `m = n`, this is O(n²).
 
### Loop that doubles: O(log n)
 
```cpp
// n = 100
int i = 1;
while (i < n) {
    cout << i << endl;
    i *= 2;
}
```
 
Trace:
 
```
i = 1    ✓
i = 2    ✓
i = 4    ✓
i = 8    ✓
i = 16   ✓
i = 32   ✓
i = 64   ✓
i = 128  ✗  (128 ≥ 100, loop stops)
```
 
#### How we get O(log n)
 
**Step 1: Write down the value of `i` after each iteration.**
 
`i` starts at 1 and is multiplied by 2 every time, so it is always a power of 2:
 
| Iteration | Value of `i` at the check |
|-----------|---------------------------|
| 1st       | 1 = 2⁰ |
| 2nd       | 2 = 2¹ |
| 3rd       | 4 = 2² |
| 4th       | 8 = 2³ |
| ...       | ... |
| (k+1)th   | 2ᵏ |
 
**Step 2: Find when the loop stops.**
 
The loop runs while `i < n`. It stops at the first `k` where:
 
```
2ᵏ ≥ n
```
 
**Step 3: Solve for k by taking log base 2 on both sides.**
 
```
2ᵏ ≥ n
k ≥ log₂(n)
```
 
So the loop stops after about `k = log₂(n)` iterations (strictly, `⌈log₂ n⌉`).
 
**Step 4: Check with n = 100.**
 
```
log₂(100) ≈ 6.64  →  ⌈6.64⌉ = 7 iterations
```
 
This matches the trace above: `i = 1, 2, 4, 8, 16, 32, 64` is 7 runs.
 
**Step 5: Each iteration does O(1) work.**
 
```
Total operations = (number of iterations) × (work per iteration)
                 = log₂(n) × O(1)
                 = O(log n)
```
 
#### Why the base doesn't matter
 
If the loop did `i *= 3` instead, it would run `log₃(n)` times. By the change-of-base rule:
 
```
log₃(n) = log₂(n) / log₂(3)
```
 
`1 / log₂(3)` is just a constant multiplier, and Big O drops constant multipliers. So `log₂ n`, `log₃ n` and `log₁₀ n` are all written **O(log n)**.
 
#### Intuition
 
`log₂(n)` answers the question: "How many times can I double 1 before reaching n?" Equivalently, it is how many times you can halve `n` before reaching 1. Whenever a loop variable is **multiplied or divided by a constant** each step (`i *= 2`, `n /= 2`), expect O(log n). Binary search is the classic example.
 
### Linear loop inside a doubling loop: O(n log n)
 
```cpp
int i = 1;
while (i < n) {
    for (int j = 0; j < n; j++) {
        // O(1)
    }
    i *= 2;                  // O(1)
}
```
 
- The outer loop runs `log n` times.
- The inner loop runs `n` times per outer iteration.
Total: `n × log n` → **O(n log n)**