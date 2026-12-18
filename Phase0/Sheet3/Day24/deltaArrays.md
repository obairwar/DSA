# Delta Arrays (Direction Arrays) for Grid Traversal

Delta arrays—commonly named `dr` (Delta Row) and `dc` (Delta Column)—store the relative coordinate offsets needed to move from a cell `(i, j)` to its adjacent neighbors in a 2D grid. Instead of writing 4 or 8 repetitive `if` statements, you use a single loop to visit every neighbor cleanly.

![Delta Arrays Grid Diagram](C:\Users\ubair\Desktop\DSA\Phase0\Sheet3\Day24\image.png)

---

## How Coordinate Offsets Work

From any current cell `(i, j)`, a neighbor's coordinates `(ni, nj)` are calculated as:
- `ni = i + dr[k]`
- `nj = j + dc[k]`

The first **4 indices (`k = 0..3`)** cover the cardinal directions (Up, Down, Left, Right), and the next **4 indices (`k = 4..7`)** cover the diagonals:

| Index (`k`) | Direction | `dr[k]` | `dc[k]` | New Coordinates `(ni, nj)` |
| :---: | :--- | :---: | :---: | :---: |
| **0** | Up | `-1` | `0` | `(i - 1, j)` |
| **1** | Down | `+1` | `0` | `(i + 1, j)` |
| **2** | Left | `0` | `-1` | `(i, j - 1)` |
| **3** | Right | `0` | `+1` | `(i, j + 1)` |
| **4** | Top-Left | `-1` | `-1` | `(i - 1, j - 1)` |
| **5** | Top-Right | `-1` | `+1` | `(i - 1, j + 1)` |
| **6** | Bottom-Left | `+1` | `-1` | `(i + 1, j - 1)` |
| **7** | Bottom-Right | `+1` | `+1` | `(i + 1, j + 1)` |

- **4-Direction Traversal:** Loop `k` from `0` to `3` (`k < 4`).
- **8-Direction Traversal:** Loop `k` from `0` to `7` (`k < 8`).

---

## C++ Template & Implementation

Keep the 8-direction arrays in your competitive programming template—you can use the exact same arrays for both 4-way and 8-way problems just by changing the loop limit.

```cpp
// First 4 = Cardinal (U, D, L, R) | Last 4 = Diagonals
int dr[] = {-1, 1, 0, 0, -1, -1, 1, 1};
int dc[] = {0, 0, -1, 1, -1, 1, -1, 1};

// Example: Checking all 8 neighbors of cell (r, c) in an n x m grid
for (int k = 0; k < 8; k++) { // Change 8 to 4 for only U, D, L, R
    int nr = r + dr[k];
    int nc = c + dc[k];

    // Mandatory boundary check before accessing grid[nr][nc]
    if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
        // Safe to process grid[nr][nc]
    }
}
```

---

## Key Rules to Remember

- **Always Check Bounds First:** Before accessing `arr[nr][nc]`, verify $0 \le nr < n$ and $0 \le nc < m$. Skipping this causes out-of-bounds runtime errors (segmentation faults / garbage values) on edge and corner cells.
- **No Center-Cell Check Needed:** Unlike nested $3 \times 3$ loops (where you must manually skip `row == r && col == c`), delta arrays never generate `(0, 0)`, so the center cell is automatically excluded.
- **Reusable Across Algorithms:** This same pattern is the standard foundation for **BFS**, **DFS**, **flood fill**, and **shortest-path** problems on grids.