---
title: Time_and_Space Complexity
tags: 
Type: theory
---
---
## ⚡ What is **Time Complexity**?

Time complexity describes **how the runtime of an algorithm increases** with the size of the input (`n`).

Think of it as:

> "How much longer does this take when I give it more data?"

---

## 💾 What is **Space Complexity**?

Space complexity describes **how much memory an algorithm uses** based on the size of the input (`n`).

Think of it as:

> "How much extra memory (RAM) will this code need as the input grows?"

---
## Why use **Time and Space Complexity**?





---
## 📊 Common **Time Complexities** (from best to worst):

| Complexity     | Name              | Example                          |
| -------------- | ----------------- | -------------------------------- |
| **O(1)**       | Constant Time     | Accessing an element in an array |
| **O(log n)**   | Logarithmic Time  | Binary Search                    |
| **O(n)**       | Linear Time       | Looping through an array         |
| **O(n log n)** | Linearithmic Time | Merge Sort, Quick Sort (average) |
| **O(n²)**      | Quadratic Time    | Nested loops (Bubble Sort)       |
| **O(n³)**      | Cubic Time        | 3 nested loops                   |
| **O(2ⁿ)**      | Exponential Time  | Solving Fibonacci recursively    |
| **O(n!)**      | Factorial Time    | Brute-force permutations         |

---
## 📦 Common **Space Complexities**:

| Complexity   | Name              | Example                        |
| ------------ | ----------------- | ------------------------------ |
| **O(1)**     | Constant Space    | Using a few variables          |
| **O(n)**     | Linear Space      | Storing `n` elements in a list |
| **O(log n)** | Logarithmic Space | Recursive binary search        |
| **O(n²)**    | Quadratic Space   | 2D matrix of size `n x n`      |

---
## 📘 Examples:

1. **Linear Search (O(n) Time, O(1) Space)**
    
    - Looks through each item in a list until it finds a match.
        
2. **Binary Search (O(log n) Time, O(1) Space)**
    
    - Efficient on sorted lists by cutting the search range in half each time.
        
3. **Merge Sort (O(n log n) Time, O(n) Space)**
    
    - Fast sorting, but uses extra space to merge arrays.
        
4. **Recursive Fibonacci (O(2ⁿ) Time, O(n) Space)**
    
    - Extremely slow without optimization (due to overlapping subproblems).
        

---
## 🧠 Tips to Understand Complexity:

- **Nested loops** = Often means `O(n²)` or worse.
    
- **Divide and conquer** = Usually `O(log n)` or `O(n log n)`.
    
- **Recursion** = Can impact both time and space (call stack).
    

---
