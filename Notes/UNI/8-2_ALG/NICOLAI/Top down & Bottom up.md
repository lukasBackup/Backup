### Top-down approach

> [!definition] Top-down
> Start with the full problem and recursively break it into smaller subproblems.

| Feature | Top-down |
|---|---|
| Style | Recursive |
| Common technique | Memoization |
| Strength | Natural and intuitive |
| Weakness | Recursion overhead, possible stack issues |

### Bottom-up approach

> [!definition] Bottom-up
> Start with the smallest subproblems and build the final solution from them.

| Feature | Bottom-up |
|---|---|
| Style | Iterative |
| Common technique | Dynamic programming table |
| Strength | Often efficient, avoids recursion |
| Weakness | Can be less intuitive at first |

### Comparison

| Feature | Top-down | Bottom-up |
|---|---|---|
| Starts from | Whole problem | Small subproblems |
| Uses recursion | Usually yes | Usually no |
| Uses memoization | Often yes | Usually no |
| Stack usage | Higher | Lower |
| Typical in | Recursive DP, divide and conquer | DP tables, heap construction |

### Example in heaps

| Method | Description | Complexity |
|---|---|---|
| Top-down build | Insert elements one by one | `O(n log n)` |
| Bottom-up build | Heapify from last internal node | `O(n)` |

> [!tip] Exam note
> Bottom-up is often more efficient for dynamic programming and heap construction.

### Quick review
- Top-down = solve big problem by splitting it up
- Bottom-up = solve small pieces first and combine them
- Bottom-up often avoids recursion overhead