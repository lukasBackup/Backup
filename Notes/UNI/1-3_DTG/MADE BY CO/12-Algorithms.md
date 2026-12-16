
> [!note] Chapter Overview
> An algorithm is a finite sequence of precise instructions for solving a problem.   This chapter covers algorithm analysis, complexity, Big-O notation, searching, sorting, and fundamental algorithmic techniques.

## Algorithm Fundamentals

### What is an Algorithm? 

> [!definition] Algorithm
> An **algorithm** is a finite set of precise instructions for performing a computation or solving a problem.

**Properties of algorithms:**
1. **Input:** Zero or more inputs
2. **Output:** One or more outputs
3. **Definiteness:** Each step is precisely defined
4. **Correctness:** Produces correct output for all valid inputs
5. **Finiteness:** Terminates after a finite number of steps
6. **Effectiveness:** Steps are basic enough to be executed
7. **Generality:** Applies to a set of inputs, not just one case

> [!example] Algorithm Example - Finding Maximum
> **Input:** List of n integers a₁, a₂, .. ., aₙ
> **Output:** Maximum value
> 
> ```
> Algorithm: FindMax(a₁, a₂, ..., aₙ)
> 1. max := a₁
> 2. for i := 2 to n: 
> 3.     if aᵢ > max:
> 4.         max := aᵢ
> 5. return max
> ```

### Pseudocode Conventions

**Common constructs:**
- **Assignment:** x := 5
- **If-then-else:** if condition then ...  else ...
- **Loops:** for i := 1 to n, while condition
- **Functions:** function name(parameters)
- **Return:** return value
- **Comments:** // comment

## Algorithm Analysis

### Time Complexity

> [!definition] Time Complexity
> **Time complexity** measures the number of basic operations (comparisons, assignments, etc.) as a function of input size.

**Why analyze algorithms?**
- Predict resource usage (time, memory)
- Compare different algorithms
- Optimize performance

### Space Complexity

> [!definition] Space Complexity
> **Space complexity** measures the amount of memory used as a function of input size.

### Best, Worst, and Average Case

> [!definition] Cases
> - **Best case:** Minimum time over all inputs of size n
> - **Worst case:** Maximum time over all inputs of size n  
> - **Average case:** Expected time over all inputs of size n

> [!example] Linear Search Cases
> ```
> LinearSearch(A, x):
>     for i := 1 to n:
>         if A[i] = x:
>             return i
>     return -1
> ```
> 
> - **Best case:** O(1) — x is the first element
> - **Worst case:** O(n) — x is not in the array or is last
> - **Average case:** O(n/2) = O(n) — on average, check half the elements

## Asymptotic Notation

### Big-O Notation

> [!definition] Big-O (Upper Bound)
> f(n) = O(g(n)) if there exist constants c > 0 and n₀ such that:  
> 
> |f(n)| ≤ c·g(n) for all n ≥ n₀
> 
> **Interpretation:** f grows no faster than g (up to constant factors)

> [!example] Big-O Examples
> - 3n² + 2n + 5 = O(n²)
>   (Choose c = 4, n₀ = 5:  for n ≥ 5, 3n² + 2n + 5 ≤ 4n²)
> 
> - n = O(n²) (but not tight)
> - log n = O(n)
> - 2ⁿ ≠ O(n²)

**Common complexity classes (from fastest to slowest):**
- O(1): constant
- O(log n): logarithmic
- O(n): linear
- O(n log n): linearithmic
- O(n²): quadratic
- O(n³): cubic
- O(2ⁿ): exponential
- O(n! ): factorial

> [!theorem] Big-O Properties
> 1. If f(n) = O(g(n)), then c·f(n) = O(g(n)) for any constant c
> 2. If f(n) = O(g(n)) and g(n) = O(h(n)), then f(n) = O(h(n)) (transitive)
> 3. O(f(n)) + O(g(n)) = O(max{f(n), g(n)})
> 4. O(f(n)) · O(g(n)) = O(f(n) · g(n))

### Big-Omega Notation

> [!definition] Big-Omega (Lower Bound)
> f(n) = Ω(g(n)) if there exist constants c > 0 and n₀ such that: 
> 
> f(n) ≥ c·g(n) for all n ≥ n₀
> 
> **Interpretation:** f grows at least as fast as g

> [!example] Big-Omega Example
> 3n² + 2n = Ω(n²)
> 3n² + 2n = Ω(n)
> 3n² + 2n ≠ Ω(n³)

### Big-Theta Notation

> [!definition] Big-Theta (Tight Bound)
> f(n) = Θ(g(n)) if f(n) = O(g(n)) AND f(n) = Ω(g(n))
> 
> **Interpretation:** f and g grow at the same rate

> [! example] Big-Theta Example
> 3n² + 2n + 5 = Θ(n²)
> - It's O(n²) ✓
> - It's Ω(n²) ✓
> - So it's Θ(n²)

> [!theorem] Relationship
> f(n) = Θ(g(n)) if and only if f(n) = O(g(n)) and f(n) = Ω(g(n))

### Little-o and Little-omega

> [!definition] Little-o (Strict Upper Bound)
> f(n) = o(g(n)) if for every c > 0, there exists n₀ such that:
> 
> |f(n)| < c·g(n) for all n ≥ n₀
> 
> **Interpretation:** f grows strictly slower than g

> [!example] Little-o Examples
> - n = o(n²)
> - n² ≠ o(n²) (not strictly slower than itself)
> - log n = o(n)

> [!definition] Little-omega (Strict Lower Bound)
> f(n) = ω(g(n)) if g(n) = o(f(n))
> 
> **Interpretation:** f grows strictly faster than g

### Growth Rates Comparison

**Hierarchy (slowest to fastest):**

$$1 < \log \log n < \log n < \sqrt{n} < n < n \log n < n^2 < n^3 < 2^n < n!  < n^n$$

> [!example] Comparing Functions
> Rank by growth rate:
> - f₁(n) = n²
> - f₂(n) = 2ⁿ
> - f₃(n) = n log n
> - f₄(n) = n³
> 
> Answer: f₃ < f₁ < f₄ < f₂

## Searching Algorithms

### Linear Search

> [!example] Linear Search
> ```
> LinearSearch(A[1..n], x):
>     for i := 1 to n:
>         if A[i] = x:
>             return i
>     return -1
> ```
> 
> **Time Complexity:**
> - Best case: O(1)
> - Worst case: O(n)
> - Average case: O(n)
> 
> **Space Complexity:** O(1)

**Advantages:** Works on unsorted arrays
**Disadvantages:** Slow for large arrays

### Binary Search

> [!example] Binary Search
> ```
> BinarySearch(A[1..n], x):  // A must be sorted! 
>     left := 1
>     right := n
>     while left ≤ right:
>         mid := ⌊(left + right)/2⌋
>         if A[mid] = x: 
>             return mid
>         else if A[mid] < x: 
>             left := mid + 1
>         else:
>             right := mid - 1
>     return -1
> ```
> 
> **Time Complexity:** O(log n) in all cases
> **Space Complexity:** O(1) iterative, O(log n) recursive

**Recurrence relation:** T(n) = T(n/2) + 1, T(1) = 1
**Solution:** T(n) = O(log n)

> [!theorem] Binary Search Correctness
> Binary search finds x in a sorted array if it exists, or returns -1 otherwise. 

**Proof (by loop invariant):** If x is in the array, it's always in the range [left, right]. 

### Recursive Binary Search

> [!example] Recursive Binary Search
> ```
> BinarySearchRec(A, x, left, right):
>     if left > right:
>         return -1
>     mid := ⌊(left + right)/2⌋
>     if A[mid] = x:
>         return mid
>     else if A[mid] < x: 
>         return BinarySearchRec(A, x, mid+1, right)
>     else:
>         return BinarySearchRec(A, x, left, mid-1)
> ```

## Sorting Algorithms

### Bubble Sort

> [!example] Bubble Sort
> ```
> BubbleSort(A[1.. n]):
>     for i := 1 to n-1:
>         for j := 1 to n-i: 
>             if A[j] > A[j+1]: 
>                 swap(A[j], A[j+1])
> ```
> 
> **Time Complexity:**
> - Best case: O(n) with optimization (already sorted)
> - Worst case: O(n²)
> - Average case: O(n²)
> 
> **Space Complexity:** O(1)
> **Stable:** Yes

**How it works:** Repeatedly "bubbles" largest element to the end

### Selection Sort

> [!example] Selection Sort
> ```
> SelectionSort(A[1..n]):
>     for i := 1 to n-1:
>         minIndex := i
>         for j := i+1 to n: 
>             if A[j] < A[minIndex]:
>                 minIndex := j
>         swap(A[i], A[minIndex])
> ```
> 
> **Time Complexity:** Θ(n²) in all cases
> **Space Complexity:** O(1)
> **Stable:** No

**How it works:** Repeatedly selects minimum and places it at the front

### Insertion Sort

> [!example] Insertion Sort
> ```
> InsertionSort(A[1..n]):
>     for i := 2 to n:
>         key := A[i]
>         j := i - 1
>         while j > 0 and A[j] > key:
>             A[j+1] := A[j]
>             j := j - 1
>         A[j+1] := key
> ```
> 
> **Time Complexity:**
> - Best case: O(n) (already sorted)
> - Worst case: O(n²) (reverse sorted)
> - Average case: O(n²)
> 
> **Space Complexity:** O(1)
> **Stable:** Yes

**How it works:** Builds sorted array one element at a time, like sorting playing cards

**Good for:** Nearly sorted arrays, small arrays, online sorting

### Merge Sort

> [!example] Merge Sort
> ```
> MergeSort(A[1..n]):
>     if n ≤ 1:
>         return A
>     mid := ⌊n/2⌋
>     left := MergeSort(A[1.. mid])
>     right := MergeSort(A[mid+1..n])
>     return Merge(left, right)
> 
> Merge(L, R):
>     result := empty array
>     while L and R not empty:
>         if L[0] ≤ R[0]:
>             append L[0] to result, remove from L
>         else:
>             append R[0] to result, remove from R
>     append remaining elements
>     return result
> ```
> 
> **Time Complexity:** Θ(n log n) in all cases
> **Space Complexity:** O(n)
> **Stable:** Yes

**Recurrence:** T(n) = 2T(n/2) + O(n)

**How it works:** Divide array in half, recursively sort, then merge

### Quick Sort

> [!example] Quick Sort
> ```
> QuickSort(A[1.. n]):
>     if n ≤ 1:
>         return
>     pivot := A[n]  // or choose randomly
>     partition A into: 
>         left:  elements < pivot
>         right:  elements ≥ pivot
>     QuickSort(left)
>     QuickSort(right)
>     return left + [pivot] + right
> ```
> 
> **Time Complexity:**
> - Best case: O(n log n)
> - Worst case: O(n²) (already sorted with bad pivot)
> - Average case: O(n log n)
> 
> **Space Complexity:** O(log n) for recursion
> **Stable:** No (standard version)

**How it works:** Pick a pivot, partition around it, recursively sort partitions

**Optimization:** Random pivot selection makes worst case unlikely

### Heap Sort

> [!definition] Heap Sort
> Uses a binary heap data structure. 
> 
> **Time Complexity:** Θ(n log n) in all cases
> **Space Complexity:** O(1)
> **Stable:** No

**How it works:**
1. Build a max heap from the array
2. Repeatedly extract maximum and rebuild heap

See [[Trees]] for heap data structure details. 

### Sorting Algorithm Comparison

| Algorithm | Best | Average | Worst | Space | Stable |
|-----------|------|---------|-------|-------|--------|
| Bubble | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Selection | O(n²) | O(n²) | O(n²) | O(1) | No |
| Insertion | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Merge | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes |
| Quick | O(n log n) | O(n log n) | O(n²) | O(log n) | No |
| Heap | O(n log n) | O(n log n) | O(n log n) | O(1) | No |

> [!theorem] Lower Bound for Comparison Sorting
> Any comparison-based sorting algorithm must make Ω(n log n) comparisons in the worst case.

**Proof idea:** Decision tree has n!  leaves (all permutations), height ≥ log(n!) = Ω(n log n).

## Divide and Conquer

> [!definition] Divide and Conquer
> A problem-solving paradigm: 
> 1. **Divide:** Break problem into smaller subproblems
> 2. **Conquer:** Solve subproblems recursively
> 3. **Combine:** Merge solutions to subproblems

> [!example] Divide and Conquer Examples
> - Binary Search: Divide in half, search one half
> - Merge Sort:  Divide in half, sort each, merge
> - Quick Sort:  Partition, sort each partition

### Master Theorem

> [!theorem] Master Theorem
> For recurrence T(n) = aT(n/b) + f(n) where a ≥ 1, b > 1:
> 
> Let c = log_b(a)
> 
> 1. If f(n) = O(n^d) where d < c, then T(n) = Θ(n^c)
> 2. If f(n) = Θ(n^c), then T(n) = Θ(n^c log n)
> 3. If f(n) = Ω(n^d) where d > c, then T(n) = Θ(f(n))

> [!example] Master Theorem Applications
> **Merge Sort:** T(n) = 2T(n/2) + O(n)
> - a = 2, b = 2, c = log₂(2) = 1
> - f(n) = O(n) = Θ(n^c)
> - Case 2: T(n) = Θ(n log n) ✓
> 
> **Binary Search:** T(n) = T(n/2) + O(1)
> - a = 1, b = 2, c = log₂(1) = 0
> - f(n) = O(1) = Θ(n⁰)
> - Case 2: T(n) = Θ(log n) ✓

## Greedy Algorithms

> [!definition] Greedy Algorithm
> A **greedy algorithm** makes the locally optimal choice at each step, hoping to find a global optimum.

**Characteristics:**
- Makes choice that looks best at the moment
- Never reconsiders choices
- Fast but not always optimal

### Examples of Greedy Algorithms

> [!example] Coin Change (Greedy)
> Make change for amount n using fewest coins. 
> 
> **Greedy approach:** Always use largest coin ≤ remaining amount
> 
> ```
> CoinChange(n, coins):
>     sort coins in descending order
>     count := 0
>     for each coin in coins:
>         while n ≥ coin:
>             n := n - coin
>             count := count + 1
>     return count
> ```
> 
> **Works for:** US coins {1, 5, 10, 25} cents
> **Fails for:** {1, 3, 4} cents trying to make 6 (greedy gives 4+1+1, optimal is 3+3)

> [!example] Activity Selection
> Given activities with start and finish times, select maximum non-overlapping activities.
> 
> **Greedy approach:** Always pick activity with earliest finish time
> 
> ```
> ActivitySelection(activities):
>     sort by finish time
>     selected := [first activity]
>     lastFinish := first activity finish time
>     for each activity: 
>         if activity. start ≥ lastFinish:
>             add activity to selected
>             lastFinish := activity.finish
>     return selected
> ```
> 
> **Time Complexity:** O(n log n)
> **Optimal:** Yes!  (provably optimal)

### Huffman Coding

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/10-Trees]] for Huffman tree construction.

**Greedy choice:** Always merge two nodes with smallest frequencies. 

**Time Complexity:** O(n log n)
**Optimal:** Yes (minimum average code length)

### Dijkstra's Algorithm

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] for shortest path details.

**Greedy choice:** Always extend path to nearest unvisited vertex.

**Time Complexity:** O((V + E) log V) with priority queue
**Optimal:** Yes (for non-negative weights)

### Kruskal's and Prim's Algorithms

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/10-Trees]] for minimum spanning tree details.

Both are greedy algorithms that find optimal MSTs.

## Dynamic Programming

> [!definition] Dynamic Programming
> **Dynamic programming** solves problems by: 
> 1. Breaking into overlapping subproblems
> 2. Storing solutions to subproblems (memoization)
> 3. Building up to final solution

**When to use:**
- Optimal substructure:  optimal solution contains optimal solutions to subproblems
- Overlapping subproblems: same subproblems solved multiple times

### Fibonacci with DP

> [!example] Fibonacci - Naive vs DP
> **Naive recursion:** T(n) = T(n-1) + T(n-2) = O(2ⁿ)
> ```
> Fib(n):
>     if n ≤ 1:
>         return n
>     return Fib(n-1) + Fib(n-2)
> ```
> 
> **With memoization:** T(n) = O(n)
> ```
> Fib(n, memo):
>     if n ≤ 1:
>         return n
>     if n in memo:
>         return memo[n]
>     memo[n] := Fib(n-1, memo) + Fib(n-2, memo)
>     return memo[n]
> ```
> 
> **Bottom-up DP:** T(n) = O(n), Space = O(1)
> ```
> Fib(n):
>     if n ≤ 1: return n
>     prev2 := 0
>     prev1 := 1
>     for i := 2 to n:
>         current := prev1 + prev2
>         prev2 := prev1
>         prev1 := current
>     return prev1
> ```

### Knapsack Problem

> [!example] 0/1 Knapsack Problem
> Given n items with weights w₁, .. ., wₙ and values v₁, ..., vₙ, and capacity W, maximize value without exceeding capacity. 
> 
> **DP solution:**
> ```
> Knapsack(w[], v[], n, W):
>     DP[0.. n][0..W] := 0
>     for i := 1 to n:
>         for j := 0 to W: 
>             if w[i] > j:
>                 DP[i][j] := DP[i-1][j]
>             else:
>                 DP[i][j] := max(DP[i-1][j], 
>                                 v[i] + DP[i-1][j-w[i]])
>     return DP[n][W]
> ```
> 
> **Time Complexity:** O(nW)
> **Space Complexity:** O(nW) (can be reduced to O(W))

### Longest Common Subsequence (LCS)

> [!example] Longest Common Subsequence
> Find longest subsequence common to two sequences.
> 
> **Example:** X = "ABCDGH", Y = "AEDFHR"
> LCS = "ADH" (length 3)
> 
> **DP solution:**
> ```
> LCS(X[1..m], Y[1..n]):
>     for i := 0 to m:  L[i][0] := 0
>     for j := 0 to n: L[0][j] := 0
>     
>     for i := 1 to m:
>         for j := 1 to n: 
>             if X[i] = Y[j]:
>                 L[i][j] := L[i-1][j-1] + 1
>             else: 
>                 L[i][j] := max(L[i-1][j], L[i][j-1])
>     return L[m][n]
> ```
> 
> **Time Complexity:** O(mn)
> **Space Complexity:** O(mn)

## Graph Algorithms

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] for: 
- Breadth-First Search (BFS): O(V + E)
- Depth-First Search (DFS): O(V + E)
- Dijkstra's Algorithm: O((V + E) log V)
- Bellman-Ford:  O(VE)
- Floyd-Warshall: O(V³)

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/10-Trees]] for:
- Kruskal's Algorithm: O(E log E)
- Prim's Algorithm: O(E log V)

## Complexity Classes

> [!definition] P (Polynomial Time)
> **P** is the class of problems solvable in polynomial time:  O(n^k) for some constant k. 

**Examples:** Sorting, searching, shortest path, MST

> [! definition] NP (Nondeterministic Polynomial)
> **NP** is the class of problems whose solutions can be verified in polynomial time. 

**Examples:** Hamiltonian path, graph coloring, SAT

> [!definition] NP-Complete
> A problem is **NP-complete** if: 
> 1. It's in NP
> 2. Every problem in NP can be reduced to it in polynomial time

**Examples:** SAT, 3-SAT, TSP, Hamiltonian Circuit, Graph Coloring, Knapsack

> [!definition] NP-Hard
> A problem is **NP-hard** if every NP problem can be reduced to it (but it may not be in NP).

> [!note] P vs NP
> The biggest open question in computer science:  
> **Does P = NP?**
> 
> Most believe P ≠ NP, but no proof exists! 

## Practice Problems

1.  Prove that 5n² + 3n = O(n²) using the definition. 

2. Rank these functions by growth rate:  n!, 2ⁿ, n³, n log n, log n

3. What is the time complexity of this code?
   ```
   for i := 1 to n: 
       for j := 1 to i:
           print(i, j)
   ```

4. Trace binary search for x = 7 in [1, 3, 5, 7, 9, 11, 13]

5. Sort [5, 2, 8, 1, 9] using merge sort (show all steps)

6. Solve using Master Theorem: T(n) = 4T(n/2) + n

7. Give a greedy algorithm to make change for 67 cents using US coins.  

8. Compute Fibonacci(6) showing memoization saves computations.

9. Use dynamic programming to find LCS of "AGGTAB" and "GXTXAYB".

10. Explain why Hamiltonian Circuit is in NP. 

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] - Analyzing recursive algorithms
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/6-Sequences and Summations]] - Summation analysis
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Graph algorithms
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/10-Trees]] - Tree algorithms and data structures
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Counting algorithm steps
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Analyzing algorithm correctness