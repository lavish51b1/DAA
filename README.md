# C Algorithms

A collection of basic algorithms implemented in C.

---

## 1. Binary Search

### What it does
* Searches for an element in a sorted array by repeatedly dividing the search space into half.

### Approach
* **Divide and Conquer**

### Example
- Array: `[10, 20, 30, 40, 50]`
- Target: `30`
- Result: `Found at index 2`

### Complexity
- Time: `O(log n)`
- Space: `O(1)` (iterative)

### Code
* [View Code](binary.c)

---

## 2. Factorial

### What it does
* Calculates the factorial of a non-negative integer.

### Approach
* Repeated multiplication.

### Example
- `n = 5`
- `5! = 5 × 4 × 3 × 2 × 1`
- Result: `120`

### Complexity
- Time: `O(n)`
- Space: `O(1)` (iterative)

### Code
* [View Code](factorial.c)

---

## 3. Tower of Hanoi

### What it does
* Moves `n` disks from the source rod to the destination rod using an auxiliary rod.

### Approach
* **Recursion**

### Example
- `n = 3`
- Minimum moves: `2³ - 1 = 7`

### Complexity
- Time: `O(2ⁿ)`
- Space: `O(n)` due to recursion

### Code
* [View Code](tower_of_hanoi.c)

---

## 4. Quick Sort

### What it does
* Sorts an array by selecting a pivot and partitioning elements around it.

### Approach
* **Divide and Conquer**

### Example
- Input: `[10, 7, 8, 9, 1]`
- Output: `[1, 7, 8, 9, 10]`

### Complexity
- Best/Average: `O(n log n)`
- Worst: `O(n²)`
- Space: `O(log n)` average

### Code
* [View Code](quicksort.c)

---

## 5. Merge Sort

### What it does
* Sorts an array by dividing it into smaller subarrays and merging them in sorted order.

### Approach
* **Divide and Conquer**

### Example
- Input: `[38, 27, 43, 3, 9]`
- Output: `[3, 9, 27, 38, 43]`

### Complexity
- Time: `O(n log n)`
- Space: `O(n)`

### Code
* [View Code](merge_sort.c)

---

## 6. Activity Selection

### What it does
* Selects the maximum number of non-overlapping activities.

### Approach
* **Greedy Algorithm**
* Selects activities based on the earliest finish time.

### Example
- Start: `[1, 3, 0, 5, 8, 5]`
- Finish: `[2, 4, 6, 7, 9, 9]`
- Selected: `A1 -> A2 -> A4 -> A5`

### Complexity
- Time: `O(n²)` (with Bubble Sort)
- Space: `O(1)`

### Code
* [View Code](activitySelection.c)

---

## 7. Matrix Multiplication

### What it does
* Multiplies two compatible matrices to produce a resultant matrix.

### Approach
* Multiplies each row of the first matrix with each column of the second matrix.

### Example
- `A = [[1, 2], [3, 4]]`
- `B = [[5, 6], [7, 8]]`
- `A × B = [[19, 22], [43, 50]]`

### Complexity
- Time: `O(n³)` for `n × n` matrices
- Space: `O(n²)` for the resultant matrix

### Code
* [View Code](matrixMultiplication.c)

---

## 8. Strassen Matrix Multiplication

### What it does
* Multiplies two matrices faster than conventional matrix multiplication by reducing the number of recursive multiplications.

### Approach
* **Divide and Conquer**
* Divides matrices into smaller submatrices and uses 7 multiplications instead of 8.

### Example
- `A = [[1, 2], [3, 4]]`
- `B = [[5, 6], [7, 8]]`
- Result: `[[19, 22], [43, 50]]`

### Complexity
- Time: `O(n^2.81)`
- Space: `O(n²)`

### Code
* [View Code](strassenMultiplication.c)

---

## 9. Dijkstra's Algorithm

### What it does
* Finds the shortest path from a source vertex to all other vertices in a weighted graph.

### Approach
* **Greedy Algorithm**
* Repeatedly selects the unvisited vertex having the minimum distance.

### Example
- Source: `A`
- Edges: `A-B = 4, A-C = 1, C-B = 2`
- Shortest distance from A to B: `3`

### Complexity
- Time: `O(V²)` using an adjacency matrix
- Space: `O(V²)`

### Code
* [View Code](Dijkstra.c)

---

## 10. 0/1 Knapsack

### What it does
* Selects items to maximize total profit without exceeding the capacity of the knapsack.

### Approach
* **Dynamic Programming**
* Each item can either be selected completely or not selected.

### Example
- Capacity: `10`
- Items `(Weight, Profit)`: `(6,30), (3,14), (4,16), (2,9)`
- Maximum Profit: `46`

### Complexity
- Time: `O(nW)`
- Space: `O(nW)`

Where:
- `n` = Number of items
- `W` = Knapsack capacity

### Code
* [View Code](knapsack0-1.c)

---

## 11. Bellman-Ford Algorithm

### What it does
* Finds the shortest path from a source vertex to all other vertices in a weighted graph.

### Approach
* **Dynamic Programming / Relaxation**
* Relaxes every edge `V - 1` times.
* Can handle negative edge weights.
* Can also detect negative-weight cycles.

### Example
- Source: `0`
- Edge: `0 -> 1 = 4`
- Edge: `0 -> 2 = 5`
- Edge: `1 -> 2 = -3`
- Shortest distance from `0` to `2` = `1`

### Complexity
- Time: `O(VE)`
- Space: `O(V)`

Where:
- `V` = Number of vertices
- `E` = Number of edges

### Code
* [View Code](bellmann_ford.c)

---

## 12. N-Queen Problem

### What it does
* Places `N` queens on an `N × N` chessboard such that no two queens attack each other.

### Approach
* **Backtracking**
* Places one queen in each row.
* If a valid position cannot be found, it backtracks and tries another position.

### Example
For `N = 4`:

```text
. Q . .
. . . Q
Q . . .
. . Q .
```

### Complexity
- Time: `O(N!)`
- Space: `O(N²)` for the chessboard
- Recursion Space: `O(N)`

### Code
* [View Code](N-queeen.c)

---

## Algorithms Summary

| # | Algorithm | Technique | Time Complexity |
|---|-----------|-----------|-----------------|
| 1 | Binary Search | Divide and Conquer | `O(log n)` |
| 2 | Factorial | Iterative | `O(n)` |
| 3 | Tower of Hanoi | Recursion | `O(2ⁿ)` |
| 4 | Quick Sort | Divide and Conquer | `O(n log n)` Average |
| 5 | Merge Sort | Divide and Conquer | `O(n log n)` |
| 6 | Activity Selection | Greedy | `O(n²)` |
| 7 | Matrix Multiplication | Brute Force | `O(n³)` |
| 8 | Strassen Multiplication | Divide and Conquer | `O(n^2.81)` |
| 9 | Dijkstra's Algorithm | Greedy | `O(V²)` |
| 10 | 0/1 Knapsack | Dynamic Programming | `O(nW)` |
| 11 | Bellman-Ford | Relaxation | `O(VE)` |
| 12 | N-Queen | Backtracking | `O(N!)` |

---

## Techniques Covered

- **Divide and Conquer:** Binary Search, Quick Sort, Merge Sort, Strassen
- **Greedy:** Activity Selection, Dijkstra
- **Dynamic Programming:** 0/1 Knapsack
- **Backtracking:** N-Queen
- **Recursion:** Tower of Hanoi
- **Graph Algorithms:** Dijkstra, Bellman-Ford
- **Matrix Algorithms:** Standard Matrix Multiplication, Strassen Matrix Multiplication