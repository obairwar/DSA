# Algorithm Follow-Up Notes: Operations & Trailing Zeros

---

### Problem Statement

Given an array of size $N$ and a subset size $M$ ($M \le N$), find the maximum number of operations achievable across any chosen subset of $M$ elements.

### Core Concept

* Each element's maximum allowed operations equals its **count of trailing zeros (CTZ)** in binary representation (equivalently, the highest power of $2$ in its prime factorization).

### Greedy Approach

1. **Compute:** Calculate the operation count (trailing zeros) for every element in the array.
2. **Sort:** Sort the resulting operation counts in **descending order**.
3. **Select:** Pick the top $M$ values to obtain the optimal result for a subset of size $M$.

---

## II. Follow-Up 2: Range Queries for Minimum Operations

### Problem Statement

Answer multiple range queries asking for the **minimum** number of operations possible within any given subarray/range $[L, R]$.

### Array Transformation

* Convert each element of the original array into its operation count (CTZ).
* This reduces the problem to a standard **Range Minimum Query (RMQ)** on the transformed array.

### Why Prefix Arrays Fail

* A prefix minimum array cannot accurately answer arbitrary range minimum queries.
* **Example:** An early `0` forces all subsequent prefix minimums to remain `0`, hiding valid larger minimums that exist in later subranges (e.g., $[L, R]$ where $L$ is past the `0`).

### Data Structures Needed

Efficiently answering arbitrary Range Minimum Queries requires more advanced data structures, such as:

* **Sparse Tables** (ideal for static arrays with $O(1)$ query time)
* **Segment Trees** (ideal when array updates are also required)