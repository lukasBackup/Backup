---
title: Count the Number of Powerful Integers
tags:
  - Code-Math
  - DynamicProgramming
Submitted: 10-04-2025
Difficulty: hard
Type: challange
---
## Challange
You are given three integers `start`, `finish`, and `limit`. You are also given a **0-indexed** string `s` representing a **positive** integer.

A **positive** integer `x` is called **powerful** if it ends with `s` (in other words, `s` is a **suffix** of `x`) and each digit in `x` is at most `limit`.

Return _the **total** number of powerful integers in the range_ `[start..finish]`.

A string `x` is a suffix of a string `y` if and only if `x` is a substring of `y` that starts from some index (**including** `0`) in `y` and extends to the index `y.length - 1`. For example, `25` is a suffix of `5125` whereas `512` is not.

**Example 1:**

**Input:** start = 1, finish = 6000, limit = 4, s = "124"
**Output:** 5
**Explanation:** The powerful integers in the range [1..6000] are 124, 1124, 2124, 3124, and, 4124. All these integers have each digit <= 4, and "124" as a suffix. Note that 5124 is not a powerful integer because the first digit is 5 which is greater than 4.
It can be shown that there are only 5 powerful integers in this range.

**Example 2:**

**Input:** start = 15, finish = 215, limit = 6, s = "10"
**Output:** 2
**Explanation:** The powerful integers in the range [15..215] are 110 and 210. All these integers have each digit <= 6, and "10" as a suffix.
It can be shown that there are only 2 powerful integers in this range.

**Example 3:**

**Input:** start = 1000, finish = 2000, limit = 4, s = "3000"
**Output:** 0
**Explanation:** All integers in the range [1000..2000] are smaller than 3000, hence "3000" cannot be a suffix of any integer in this range.

**Constraints:**

- `1 <= start <= finish <= 1015`
- `1 <= limit <= 9`
- `1 <= s.length <= floor(log10(finish)) + 1`
- `s` only consists of numeric digits which are at most `limit`.
- `s` does not have leading zeros.

---
## Aproach

i realised that the code i made was to slow, using princibles from an educater on leetcode i made it work

---
## HIS EXPLANATION
The question requires us to find the number of positive integers within a given range whose suffix is s.

Since the range of the interval is very large, the brute-force approach of enumerating numbers one by one would not only exceed the time limit but also perform many unnecessary computations. In fact, we can fix the suffix s, and only consider how many prefixes can be combined with it to form numbers within a certain range. This satisfies the conditions for applying digit dp.

The function dfs(i,limitLow,limitHigh) represents the number of valid numbers that can be formed starting from the i-th digit, and:

- limitLow indicates whether the current value is constrained by start. If it is true, it means that the first i−1 digits are the same as start, and the range of digits that can be filled in the i-th position is [start[i],9]. If the current position is constrained and start[i] is filled in, then the next position is still constrained. Denote this digit as lo.
- limitHigh is similar to the limitLow, indicating whether the current state is constrained by finish. If it is true, it means that the first i−1 digits are the same as finish. The range of digits that can be filled in the ith position is [0,min(finish[i],limit)]. Denote this digit as hi.
- If the i-th digit is not constrained, it can be filled with any digit in [0,limit]. Note that each digit must not exceed limit, as required by the problem.

We use recursive enumeration for the digits filled in the ith position, so the transfer equations for the prefix and suffix parts are as follows, where ∣s∣ denotes the length of s:

![[Backup/Notes/BigPile/99_assets/Img/Educaterformel.png]]


$$
\text{dfs}(i, \text{limitLow}, \text{limitHigh}) = 
\begin{cases} 
1 & \text{if } i = n \\
d = \sum_{lo}^{\min(hi, \text{limit})} & \text{if } i < n - |s| \\
\text{dfs}(i + 1, \text{limitLow} \land (d = lo), \text{limitHigh} \land (d = hi)) & \text{if } i \geq n - |s|, \, d = s[i - (n - |s|)]
\end{cases}
$$

At first, we start from dfs(0,true,true), indicating that we start from the highest position and are constrained by start and finish. According to the description, we can fill in any number that meets the constraints in the prefix part, but each digit in the suffix part is fixed.

After enumerating the digits that can be filled in for the i-th digit, the subsequent digits will not change the result, so we can use a memoization method to avoid redundant calculations. Note that for states constrained by limitLow or limitHigh, they will only be traversed once. This is because if the current position is constrained, then all the preceding positions are also constrained, which results in only one case. Therefore, we only need to memorize the unconstrained states.


---



##### Solution
``` java
class Solution {

  

    public long numberOfPowerfulInt(long start, long finish, int limit, String s) {

        // Convert start and finish to strings

        String low = Long.toString(start);

        String high = Long.toString(finish);

        // Ensure both low and high have the same length by padding low with zeros

        int n = high.length();

        low = String.format("%" + n + "s", low).replace(' ', '0');

        int pre_len = n - s.length(); // Calculate the prefix length

        long[] memo = new long[n];

        Arrays.fill(memo, -1); // Initialize memoization array

        // Call the DFS function to calculate the result

        return dfs(0, true, true, low, high, limit, s, pre_len, memo);

    }

  

    private long dfs(

        int i,

        boolean limit_low,

        boolean limit_high,

        String low,

        String high,

        int limit,

        String s,

        int pre_len,

        long[] memo

    ) {

        // Base case: if we've processed all digits

        if (i == low.length()) {

            return 1; // Found a valid number

        }

  

        // If we've already computed this state, return the memoized result

        if (!limit_low && !limit_high && memo[i] != -1) {

            return memo[i];

        }

  

        // Calculate the bounds for the current digit

        int lo = limit_low ? low.charAt(i) - '0' : 0;

        int hi = limit_high ? high.charAt(i) - '0' : 9;

  

        long res = 0;

  

        if (i < pre_len) {

            // Loop through all possible digits for the current position

            for (int digit = lo; digit <= Math.min(hi, limit); digit++) {

                res += dfs(

                    i + 1,

                    limit_low && digit == lo,

                    limit_high && digit == hi,

                    low,

                    high,

                    limit,

                    s,

                    pre_len,

                    memo

                );

            }

        } else {

            // For positions after the prefix, ensure digits match s

            int x = s.charAt(i - pre_len) - '0';

            if (lo <= x && x <= Math.min(hi, limit)) {

                res = dfs(

                    i + 1,

                    limit_low && x == lo,

                    limit_high && x == hi,

                    low,

                    high,

                    limit,

                    s,

                    pre_len,

                    memo

                );

            }

        }

  

        // Memoize the result for this state

        if (!limit_low && !limit_high) {

            memo[i] = res;

        }

        return res;

    }

}
```



