# Day 22: Permutations & Range Queries 


---

## 1. Problem R: Permutation with Arrays

### What is a Permutation?
Given two arrays $A$ and $B$ of the same size $N$, we want to check if $B$ is a **permutation** of $A$.

Think of a permutation as simply **rearranging** the elements of an array in any order. For $B$ to be a permutation of $A$:
* Both arrays must have the exact same elements.
* Every element must appear the exact same number of times (same frequency) in both arrays.

**Quick Math Fact (How many permutations exist?):**
* If all $N$ elements are unique: $N!$ permutations.
* If there are duplicates: $\frac{N!}{c_1! \cdot c_2! \cdots c_k!}$ (divide by the factorial of each repeated element's count).

---

### How to Solve It (From Slowest to Fastest)

1. **Brute Force — Generate Everything**
   * Generate every possible permutation of $A$ and check if any of them equals $B$.
   * **Time Complexity:** $O(N \times N!)$ — way too slow for anything beyond tiny arrays.

2. **Brute Force — Count Frequencies Manually**
   * For each element in $A$, scan both $A$ and $B$ to verify its count matches.
   * **Time Complexity:** $O(N^2)$ — simple, but slow for large $N$.

3. **Sort & Compare (Recommended)**
   * Sort both $A$ and $B$. If they have the same elements with the same frequencies, they will look identical after sorting.
   * **Time Complexity:** $O(N \log N)$
   * **Space Complexity:** $O(\log N)$ auxiliary space. *(Note: Built-in sorts like QuickSort use recursion under the hood, so they aren't $O(1)$ space—they use $O(\log N)$ stack space. Also, remember that standard space complexity ignores the input arrays themselves.)*

4. **Frequency Array**
   * Create a frequency array, add `+1` for every element in $A$, and `-1` for every element in $B$. If the entire frequency array ends up as `0`, then $B$ is a permutation of $A$.
   * **Time Complexity:** $O(N + \max(A_i))$
   * **Trade-off:** Even though this looks linear on paper, if the numbers in the array can go up to $10^7$, you end up allocating ~40 MB of mostly empty memory. In practice, **Sorting & Comparing** is cleaner and safer here.

---

### Bonus: Generating All Permutations in C++
Normally, generating permutations is done with **Recursion** (covered in Phase 1). However, C++ STL gives us a handy built-in shortcut: `std::next_permutation`.

* It rearranges the array in-place into the next lexicographically larger permutation.
* It returns `false` once you hit the largest possible permutation.
* **Rule:** Always **sort the array first**, otherwise you'll miss permutations that come lexicographically earlier. It also handles duplicates automatically.

```cpp
sort(arr, arr + n);
do {
    // Print or process the current permutation
} while (next_permutation(arr, arr + n));
```
*(Using a `do-while` loop ensures we process the very first sorted arrangement before moving to the next one.)*

---

### Follow-Up 1: Checking Permutations with Live Updates
**The Twist:** Now $B$ isn't static. You are given $Q$ queries ($N, Q \le 10^5$). Each query permanently updates `B[idx] = newVal`, and you must immediately say `YES` or `NO` to whether $B$ is still a permutation of $A$.

* **Why sorting fails:** Re-sorting $B$ after every query takes $O(Q \cdot N \log N)$, which will time out.
* **The Smart Way — $O(N + Q)$:**
  * Build `freqA` and `freqB` once at the start.
  * Keep a single integer counter `same` that tracks how many values currently have `freqA[x] == freqB[x]`.
  * When `B[idx]` changes from `oldVal` to `newVal`, treat it as two tiny steps: **removing** `oldVal` and **adding** `newVal`.
  * For each step:
    1. Before changing `freqB[x]`, if it was matching `freqA[x]`, decrement `same` (we're about to break a match).
    2. Update `freqB[x]`.
    3. After changing `freqB[x]`, if it now matches `freqA[x]`, increment `same` (we just created a match).
  * After both steps, if `same` equals the total number of tracked positions, the answer is `YES`; otherwise `NO`.
  *(Later, when we learn Hash Maps, we can swap out the frequency arrays to handle huge value ranges without wasting memory.)*

---

## 2. Range Queries & Prefix Arrays

### What is a Range Query?
A range query asks you to repeatedly compute something (sum, product, minimum, XOR, etc.) over a subarray from index $L$ to $R$.

### Problem Y: Range Sum Query
Given an array of size $N$ and $Q$ queries $(L, R)$ (1-based indexing), find the sum of elements from $L$ to $R$ for each query.

* **Brute Force:** Loop from $L$ to $R$ for every query $\rightarrow O(Q \times N)$ (too slow when $N, Q \le 10^5$).

### The Prefix Sum Superpower
Instead of recalculating sums over and over, we do a quick **preprocessing** step before answering any queries:
1. Create a `prefix` array where `prefix[i]` holds the running sum from index `0` all the way to `i`.
   $$\text{prefix}[0] = A[0]$$
   $$\text{prefix}[i] = \text{prefix}[i - 1] + A[i]$$
2. Now, to get the sum of any subarray $[L, R]$, just take the big prefix up to $R$ and subtract the small prefix right before $L$:
   $$\text{Sum}(L, R) = \begin{cases} \text{prefix}[R] & \text{if } L = 0 \\ \text{prefix}[R] - \text{prefix}[L - 1] & \text{if } L > 0 \end{cases}$$

```cpp
// 1. Preprocessing: O(N)
vector<long long> prefix(n);
prefix[0] = arr[0];
for (int i = 1; i < n; i++) {
    prefix[i] = prefix[i - 1] + arr[i];
}

// 2. Answering Queries: O(1) each
while (q--) {
    int l, r;
    cin >> l >> r;
    l--; r--; // Convert 1-based input to 0-based indexing

    long long ans = (l > 0) ? (prefix[r] - prefix[l - 1]) : prefix[r];
    cout << ans << "\n";
}
```

**Watch Out For:**
* **Overflow:** Always use `long long` for the prefix array, since sums can easily exceed `int` limits (up to $10^{14}$).
* **Edge Case (`L == 0`):** Don't try to access `prefix[l - 1]` when `l == 0`; the answer is simply `prefix[r]`.
* **Final Complexity:** $O(N + Q)$ time and $O(N)$ auxiliary space.

---

## 3. When Can You Use Prefix Arrays?

**The Golden Rule:** Prefix arrays only work if the operation can be **undone** (has an inverse)—meaning you can cleanly remove the contribution of $[0, L-1]$ from $[0, R]$.

| Query Type | Works with Prefix Arrays? | Why / How? |
| :--- | :--- | :--- |
| **Range Sum (`+`)** | Yes | Subtraction (`-`) undoes addition. |
| **Range Product (`*`)** | Yes (with a catch) | Division (`/`) undoes multiplication (assuming no overflow). **The `0` Trap:** A single `0` turns all future prefix products into `0`. To fix this, keep a **second prefix array** that counts how many zeros appear (`prefixZero`), and treat `0` as `1` in `prefixProduct`. If a range contains at least one `0`, the answer is `0`; otherwise, divide `prefixProduct`. |
| **Range XOR (`^`)** | Yes | XOR is its own inverse ($a \oplus a = 0$). Doing `prefix[R] ^ prefix[L-1]` cancels out everything before $L$. |
| **Range Min / Max** | No | You can't "un-min" a number. If a tiny number appears early in the array, it dominates the rest of the prefix array. *(Needs Sparse Tables or Segment Trees.)* |
| **Range GCD** | No | No inverse. An early `1` forces the rest of the prefix GCDs to become `1`. |
| **Range AND / OR** | No (not in 1D) | Cannot be directly undone in a simple 1D prefix array. *(Can be solved later using 2D / bit-level prefix arrays.)* |

---

## 4. Homework Problems

1. **Count Permutation Subarrays:** Given a large array $A$ ($N \le 10^5$) and a smaller array $B$, count how many contiguous subarrays of $A$ are permutations of $B$. *(Hint: Use the frequency + `same` counter idea. You can practice this on LeetCode as **"Find All Anagrams in a String"**.)*
2. **Most Frequent Character in a Range:** Given a string of length $N \le 10^5$ and $Q \le 10^5$ queries $(L, R)$, return the most frequent character in the substring $[L, R]$. If there's a tie, return the lexicographically smallest character.
3. **Codeforces 1807D (Odd Queries):** Given an array and $Q$ independent queries $(L, R, K)$, determine whether replacing every element in $[L, R]$ with $K$ makes the total sum of the array odd or even.