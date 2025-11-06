#array

What is an array? : [[Note-obsidian-software-programmering/5_Arrays/1-Introduction|Introduction to arrays]]


---
## 🧠 **What is a DP Array?**

A **DP array** is a structure (usually an array or matrix) used in **Dynamic Programming** to store solutions to subproblems. The idea is to **avoid recomputation** by storing previous results and using them to solve larger problems.

---

## 📦 **Types of DP Arrays**

### 1. **Subset-Based DP Arrays**
Example : [[416 Partition Equal Subset Sum#^Using-DP-Array|416 Partition Equal Subset Sum]]

> Used when the goal is to decide whether a certain sum, state, or condition is achievable using combinations of elements.

#### 🧩 Example Problem:

**Partition Equal Subset Sum**  
Can you divide `nums` into two subsets with equal sum?

#### 🔢 DP Structure:
``` java
`boolean[] dp = new boolean[target + 1];`
```

- `dp[i] == true` means: There’s a subset with sum `i`
    
-  Typically filled using:
 ``` java
for (int num : nums) {     
	for (int i = target; i >= num; i--) {         
		dp[i] |= dp[i - num];
	}
}
```
#### 💡 Real-World Examples:

- Subset sum problems

- Knapsack (0/1 version)

- Can we reach X using some combination of numbers? [^1][^2]

---
### 2. **Sequence or Chain-Building DP Arrays**
Example : [[368 Largest Divisible Subset]]

> Used when we want to build up the **longest**, **best**, or **most optimal** sequence based on a certain rule.

#### 🧩 Example Problem:

**Largest Divisible Subset**  
Find the longest subset where every pair is divisible.
#### 🔢 DP Structure:
``` java
int[] dp = new int[n]; // length of best chain ending at index i 
int[] prev = new int[n]; // for reconstructing the path
```

- `dp[i] = max(dp[j] + 1)` if `nums[i] % nums[j] == 0`

- Often combined with `prev[]` to reconstruct the sequence

#### 💡 Real-World Examples:

- Longest Increasing Subsequence (LIS)

- Largest Divisible Subset

- Longest String Chain

#### 📚 Source:

- LeetCode 368: Largest Divisible Subset
    
- GeeksforGeeks - LIS
    

---

### 3. **Grid-Based DP (2D Arrays)**

> Used when solving problems involving movement in a 2D grid or comparing two sequences.

#### 🧩 Example Problem:

**Minimum Path Sum / Edit Distance**

#### 🔢 DP Structure:

java

KopiérRediger

`int[][] dp = new int[m][n]; // or dp[m + 1][n + 1]`

- Each `dp[i][j]` represents a state (like the cost or number of paths to reach cell (i, j))
    

#### 💡 Real-World Examples:

- Minimum path sum in a grid
    
- Edit distance between strings
    
- Number of unique paths in a grid
    

#### 📚 Source:

- LeetCode 64: Minimum Path Sum
    
- GeeksforGeeks - Edit Distance
    

---

### 4. **State-Based or Multi-Dimensional DP**

> Used when multiple parameters define the state of the problem.

#### 🧩 Example Problem:

**0/1 Knapsack with item weights and capacities**

#### 🔢 DP Structure:

java

KopiérRediger

`int[][] dp = new int[n + 1][capacity + 1];`

- `dp[i][j]` = best value using first `i` items with capacity `j`
    

#### 💡 Real-World Examples:

- 0/1 Knapsack
    
- Memoization with multiple parameters (e.g., `dp[pos][remainingSum]`)
    
- Game theory problems
    

#### 📚 Source:

- GeeksforGeeks - Knapsack DP
    

---

### 5. **String-Based or Index-Based DP**

> Often seen in recursive string problems where we track indices or substrings.

#### 🧩 Example Problem:

**Longest Palindromic Subsequence**

#### 🔢 DP Structure:

java

KopiérRediger

`int[][] dp = new int[n][n];`

- `dp[i][j] = length of longest palindromic subsequence in s[i...j]`
    

#### 💡 Real-World Examples:

- Palindromic subsequences
    
- Regular expression matching
    
- Decode Ways
    

#### 📚 Source:

- LeetCode 516: Longest Palindromic Subsequence
    
- GeeksforGeeks - Palindromic Subsequence
    

---

## 🧠 Summary Table

|Type|Used For|DP Structure|
|---|---|---|
|Subset-Based|Sum problems, knapsack|`boolean[]` / `int[]`|
|Sequence / Chain-Building|LIS, divisible chains, word chains|`int[]` + `prev[]`|
|Grid-Based|2D movement, edit distance, pathfinding|`int[][]`|
|State-Based|Multiple conditions (items, weight, turns, etc.)|`dp[i][j][...]`|
|String-Based|Substrings, palindromes, decoding|`dp[i][j]`|

---
### 📚 Sources:
[^1]: [LeetCode “Problem, 416 Partition Equal Subset Sum“](https://leetcode.com/problems/partition-equal-subset-sum/description/)

[^2]: [GeeksforGeeks “Dynamic Programming, Subset Sum Problem“](https://www.youtube.com/watch?app=desktop&v=Qr6boIiiYtM)

[^3]: [freeCodeCamp “Dynamic Programming made easy“](https://www.freecodecamp.org/news/dynamic-programming-made-easy/) 

[^4]: [NeetCode (youtube.com) “Partition Equal Subset Sum, Explanation“](https://www.youtube.com/watch?v=IsvocB5BJhw)


