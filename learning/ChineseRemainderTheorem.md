# Chinese Remainder Theorem

### 1. The Core Idea 
* **Divisibility by both $A$ and $B$:** If $A$ and $B$ are **coprime** ($\gcd(A, B) = 1$), being divisible by both is identical to being divisible by $A \times B$.
* **Equal remainders (`i % A == i % B`):** Because remainders repeat every $\text{LCM}(A, B)$ numbers, the two remainders only match for the **first $\min(A, B)$ numbers** of every cycle.

---

### 2. The Cycle Pattern (for 3 and 5)
* **Cycle length:** $\text{LCM}(3, 5) = 15$
* **Winners per cycle:** $\min(3, 5) = 3$ (the offsets `0`, `1`, and `2` at the start of every block of 15).
* **Winning numbers:** `0, 1, 2` $\rightarrow$ `15, 16, 17` $\rightarrow$ `30, 31, 32` $\rightarrow$ `45, 46, 47`...

---

### 3. The $O(1)$ Counting Formula (for $0$ to $n$)
Instead of looping from $0$ to $n$, count total numbers ($n + 1$) and split them into full blocks of $15$ plus a leftover remainder:

$$\text{Count}(0 \text{ to } n) = \left(\left\lfloor \frac{n + 1}{15} \right\rfloor \times 3\right) + \min\big((n + 1) \bmod 15,\; 3\big)$$

* **Why `n + 1`?** Because $0$ is included in the count (e.g., $0$ to $14$ is $15$ numbers, not $14$).
* **Why `min(leftover, 3)`?** The leftover numbers fill the start of an incomplete block from left to right. You collect 1 match per number up to the 3rd slot; any numbers after that in the incomplete block add $0$ matches.


[problem](https://codeforces.com/problemset/problem/2070/A)