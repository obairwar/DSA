#  Subarrays and Subsequences


## 1. Core Definitions

### Subarrays vs. Subsequences

| Feature | Subarray | Subsequence |
| :--- | :--- | :--- |
| **Contiguity** | Must be a **contiguous** section of the array. | Elements do **not** need to be contiguous (you can delete any elements). |
| **Order** | Preserves original relative order. | Preserves original relative order (`3, 1` is not a subsequence of `1, 3`). |
| **Total Count (Non-empty)** | $\frac{n(n+1)}{2}$ | $2^n - 1$ (each index has 2 choices: include or exclude, minus the empty set) |
| **Relationship** | Every subarray is also a valid subsequence. | Not every subsequence is a subarray. |

* **Competitive Programming Rule of Thumb (Time Limit):** Standard online judges execute roughly $10^7$ to $5 \times 10^7$ basic operations per second. Always check constraints ($n$) before choosing between $O(n^3)$, $O(n^2)$, and $O(n)$.

## 2. Problem Q: Count Subarrays

### Problem Statement

Given an array `arr` of size $n$, count the total number of contiguous subarrays that are **non-decreasing** (`arr[i] >= arr[i-1]` for every adjacent pair in the subarray).

* *"Non-decreasing"* allows equal adjacent elements (e.g., `[2, 2, 3, 5]`), whereas *"strictly increasing"* does not.

* Every single-element subarray is valid.

### Approach 1: Brute Force — $O(n^3)$ Time, $O(1)$ Space

* **Intuition:** Generate every possible subarray pair $(i, j)$ with $0 \le i \le j < n$. For each pair, run a third inner loop $k$ from $i+1$ to $j$ to check if `arr[k] < arr[k-1]`.

* **Debugging Tip:** Print valid `(i, j)` index pairs while testing small inputs to verify your boundary assumptions before optimizing.

```cpp
// Approach 1: Brute Force - O(n^3)
#include <vector>
using namespace std;

int countSubarraysBruteForce(vector<int>& arr) {
    int n = arr.size();
    int ans = 0;

    for (int j = 0; j < n; j++) {
        for (int i = j; i >= 0; i--) {
            bool isSorted = true;
            // Check if subarray from i to j is non-decreasing
            for (int k = i + 1; k <= j; k++) {
                if (arr[k] < arr[k - 1]) {
                    isSorted = false;
                    break;
                }
            }
            ans += isSorted; // Adds 1 if true, 0 if false
        }
    }
    return ans;
}
```

### Approach 2: Dropping the Redundant Inner Loop — $O(n^2)$ Time, $O(1)$ Space

* **Intuition:** Fix the end index `j` and expand the start index `i` backward (`j - 1` down to `0`). Because you already verified that `(i+1 ... j)` is sorted, you only need to check the **single new bond** (`arr[i] <= arr[i+1]`).

* **Early Break:** As soon as `arr[i] > arr[i+1]`, `break` out of the inner loop immediately because no longer subarray ending at `j` can be valid.

```cpp
// Approach 2: Optimized Nested Loops - O(n^2)
#include <vector>
using namespace std;

int countSubarraysQuadratic(vector<int>& arr) {
    int n = arr.size();
    int ans = 0;

    for (int j = 0; j < n; j++) {
        int currAns = 1; // Single element [arr[j]] is always valid
        for (int i = j - 1; i >= 0; i--) {
            if (arr[i] <= arr[i + 1]) {
                currAns++;
            } else {
                break; // Bond broken; stop moving i backward
            }
        }
        ans += currAns;
    }
    return ans;
}
```

### Approach 3A: Contiguous Sorted Blocks (Combinatorics) — $O(n)$ Time, $O(1)$ Space

* **Intuition:** Split the array at every "break point" (`arr[i] < arr[i-1]`). A valid subarray can never cross a break point. If a maximal non-decreasing block has length $g$, it contains $\frac{g(g+1)}{2}$ valid subarrays.

* **Critical Edge Case:** After the loop ends, you must manually add $\frac{g(g+1)}{2}$ for the final block, because no break point triggers at the end of the array.

```cpp
// Approach 3A: Block Counting Formula - O(n)
#include <vector>
using namespace std;

long long countSubarraysBlocks(vector<int>& arr) {
    int n = arr.size();
    if (n == 0) return 0;

    long long ans = 0;
    long long g = 1; // Length of current non-decreasing group

    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            // Break point: add contribution of previous group and reset
            ans += (g * (g + 1)) / 2;
            g = 1;
        } else {
            g++;
        }
    }
    // Add contribution of the final group
    ans += (g * (g + 1)) / 2;
    return ans;
}
```

### Approach 3B: The Universal Subarray Framework — $O(n)$ Time, $O(1)$ Space

This is the general mental model for subarray problems (both **counting** valid subarrays and finding the **best** subarray):

> **Core Question:** Move left-to-right across every index `i` and ask:
>
> *"How many valid subarrays **end** at index `i`?"*

* **Why Left-to-Right:** Moving forward guarantees that when you evaluate index `i`, you already know the exact answer for index `i - 1`.

* **Why `ans = 1` and `currAns = 1` Initially:**

  * Index `0` has no left neighbor (`i - 1 = -1` causes out-of-bounds access in C++).

  * Index `0` is pre-processed before starting the loop at `i = 1`: `[arr[0]]` is the only subarray ending at index `0`, so `currAns = 1` and `ans = 1`.

* **State Transition at Index `i` (`i >= 1`):**

  * **Good Connection (`arr[i] >= arr[i-1]`):** Every valid subarray ending at `i - 1` extends to `i`, plus `[arr[i]]` itself $\rightarrow$ `currAns = prevAns + 1` (`currAns++`).

  * **Broken Connection (`arr[i] < arr[i-1]`):** Streak resets to just `[arr[i]]` itself $\rightarrow$ `currAns = 1`.

```cpp
// Approach 3B: Universal "Ending At" Framework - O(n)
#include <vector>
using namespace std;

long long countSubarraysFramework(vector<int>& arr) {
    int n = arr.size();
    if (n == 0) return 0;

    long long ans = 1;      // Includes index 0's contribution
    long long currAns = 1;  // Valid subarrays ending at index 0

    for (int i = 1; i < n; i++) {
        if (arr[i] >= arr[i - 1]) {
            currAns++;      // Extend all previous valid subarrays + self
        } else {
            currAns = 1;    // Connection broken; reset to self only
        }
        ans += currAns;     // Accumulate contribution
    }
    return ans;
}
```

#### Whiteboard Dry Run (`[1, 3, 5, 5, 10, 2, 4, 8, 10]`)

| Index (`i`) | Element | Condition (`arr[i] >= arr[i-1]`) | `currAns` (Ends at `i`) | Running `ans` |
| :--- | :--- | :--- | :--- | :--- |
| **0** | `1` | Base Case | **1** | **1** |
| **1** | `3` | `3 >= 1` (True) | **2** | **3** |
| **2** | `5` | `5 >= 3` (True) | **3** | **6** |
| **3** | `5` | `5 >= 5` (True) | **4** | **10** |
| **4** | `10` | `10 >= 5` (True) | **5** | **15** |
| **5** | `2` | `2 >= 10` (**False**) | **1** | **16** |
| **6** | `4` | `4 >= 2` (True) | **2** | **18** |
| **7** | `8` | `8 >= 4` (True) | **3** | **21** |
| **8** | `10` | `10 >= 8` (True) | **4** | **25** |

## 3. Problem U: Is B a Subsequence of A?

### Problem Statement

Given two arrays `A` (of size $n$) and `B` (of size $m$), determine whether `B` appears as a **subsequence** inside `A` (`YES` or `NO`).

### Observation & Why Brute Force Fails

* **Length Check:** If $m > n$, `B` can never be a subsequence of `A`.

* **Brute Force ($O(2^n \cdot m)$):** Generating all $2^n - 1$ subsequences of `A` (using recursion or bitmasking) and comparing each against `B` in $O(m)$ time fails immediately when $n = 10^4$.

### Greedy Two-Pointer Intuition — $O(n + m)$ Time, $O(1)$ Space

* **Greedy Choice (Earliest Match):** Suppose the first element of `B` appears multiple times in `A`. Which occurrence should you pick? **Always pick the earliest (first) occurrence.**

  * *Why?* Picking the earliest match leaves the largest possible suffix of `A` remaining to match the rest of `B`.

* **Pointer Mechanics:**

  * Pointer `i` scans `A` from `0` to `n - 1` (never moves backward).

  * Pointer `j` tracks which element of `B` we are currently searching for (starts at `0`).

  * Whenever `A[i] == B[j]`, increment `j++` to start searching for the next element of `B` in the remaining part of `A`.

  * If `j == m` by the end of the scan, every element of `B` was found in order (`YES`); otherwise (`NO`).

```cpp
// Problem U: Is B a Subsequence of A - O(n + m)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> a(n), b(m);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];

    int j = 0; // Pointer for array B (element we are currently looking for)
    for (int i = 0; i < n && j < m; i++) {
        if (a[i] == b[j]) {
            j++; // Match found; advance to next required element in B
        }
    }

    if (j == m) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    return 0;
}
```

* **Complexity Analysis:** Pointer `i` advances at most $n$ times and pointer `j` advances at most $m$ times, giving $O(n + m)$ time complexity (or $O(n)$ since $m \le n$).