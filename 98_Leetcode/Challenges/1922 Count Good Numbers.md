---
title: Count Good Numbers
tags:
  - Code-Math
  - Recursion
Submitted: 13-04-2025
Difficulty: medium
Type: challange
---
## Problem
A digit string is **good** if the digits **(0-indexed)** at **even** indices are **even** and the digits at **odd** indices are **prime** (`2`, `3`, `5`, or `7`).

- For example, `"2582"` is good because the digits (`2` and `8`) at even positions are even and the digits (`5` and `2`) at odd positions are prime. However, `"3245"` is **not** good because `3` is at an even index but is not even.

Given an integer `n`, return _the **total** number of good digit strings of length_ `n`. Since the answer may be large, **return it modulo** `109 + 7`.

A **digit string** is a string consisting of digits `0` through `9` that may contain leading zeros.

**Example 1:**

**Input:** n = 1
**Output:** 5
**Explanation:** The good numbers of length 1 are "0", "2", "4", "6", "8".

**Example 2:**

**Input:** n = 4
**Output:** 400

**Example 3:**

**Input:** n = 50
**Output:** 564908303

**Constraints:**

- `1 <= n <= 1015`

## Problem breakdown
### ✅ **Problem Breakdown**

We're to count all possible digit strings of length `n` such that:

- **Even indices** (0, 2, 4, ...) contain **even digits**: `{0, 2, 4, 6, 8}` → **5 choices**
- **Odd indices** (1, 3, 5, ...) contain **prime digits**: `{2, 3, 5, 7}` → **4 choices**


We want the **total number of such strings of length `n`**, modulo `10^9 + 7`.

---
## Approach

We are given a number `n` and need to count how many **digit strings** of length `n` are considered **"good"**, where:

- Digits at **even indices** (0-based) must be **even** digits: `{0, 2, 4, 6, 8}` → 5 choices
- Digits at **odd indices** must be **prime** digits: `{2, 3, 5, 7}` → 4 choices

The goal is to compute the **total number of such strings** of length `n`, **modulo `10^9 + 7`**.

---
### 🧠 Step-by-Step Strategy

1. **Count the Even and Odd Indices**:

    - Even positions (index 0, 2, 4, ...): These occur at `ceil(n / 2)` positions
    
    - Odd positions (index 1, 3, 5, ...): These occur at `floor(n / 2)` positions
    
1. **Choices per Position**:
    
    - For each even index: we have **5** valid choices (even digits)
    
    - For each odd index: we have **4** valid choices (prime digits)
    
2. **Total Combinations**:
    
    - Multiply the number of ways to fill even and odd positions:
$$
        \text{Total} = \left(5^{\text{evenPositions}} \cdot 4^{\text{oddPositions}}\right) \bmod \left(10^9 + 7\right)
         $$

3. **Use Modular Exponentiation**:
    
    - Since `n` can be large (up to `10^15`), we use **fast exponentiation** (a.k.a. modular exponentiation) to compute powers efficiently under modulo.
    

---

### 🛠️ Implementation Tools
- `modPow(base, exp, mod)` is used to compute `(base ^ exp) % mod` efficiently in O(log exp) time.

---

##### Solution
``` java
class Solution {

    public int countGoodNumbers(long n) {

        int MOD = 1_000_000_007;

        long evenCount = 5;  // valid digits at even indices: 0,2,4,6,8

        long primeCount = 4; // valid digits at odd indices: 2,3,5,7

  

        long evenPositions = (n + 1) / 2; // ceil(n / 2)

        long oddPositions = n / 2;        // floor(n / 2)

  

        long result = (modPow(evenCount, evenPositions, MOD) * modPow(primeCount, oddPositions, MOD)) % MOD;

        return (int) result;

    }

  

    // Helper function for modular exponentiation

    private long modPow(long base, long exp, int mod) {

        long result = 1;

        base = base % mod;

  

        while (exp > 0) {

            if ((exp & 1) == 1) { // if the current bit is 1

                result = (result * base) % mod;

            }

            base = (base * base) % mod;

            exp >>= 1; // divide exp by 2

        }

  

        return result;

    }

}
```