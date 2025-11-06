---
title: Sqrt(x)
tags:
  - Code-Math
  - Binary-Search
Submitted: 04-04-2025
Difficulty: easy
---

## Challenge Task
Given a non-negative integer `x`, return _the square root of_ `x` _rounded down to the nearest integer_. The returned integer should be **non-negative** as well.


#### ⚠️ You **must not use** any built-in exponent function or operator.

**Example C++:**
```cpp
pow(x, 0.5)
```

**Example pyton:**
``` python
x ** 0.5
```


**Example 1:**
```
Input: x = 4
Output: 2
Explanation: The square root of 4 is 2, so we return 2.
```

**Example 2:**
```
Input: x = 8
Output: 2
Explanation: The square root of 8 is 2.82842..., and since we round it down to the nearest integer, 2 is returned.
```

**Constraints:**
 `0 <= x <= 231 - 1`

---
##### Solutions
``` java
class Solution1 {

    public int mySqrt(int x) {

        // if x is 0 or 1 the square root is the same value

        if (x == 0 || x == 1) {

            return x;

        }

        int left = 1, right = x, result = 0;

  

        while (left <= right) {

            int mid = left + (right - left) / 2;

            long midSquared = (long) mid * mid;

  

            if (midSquared == x) {

                return mid; // Find the precis square root

            } else if (midSquared < x) {

                left = mid + 1;

                result = mid; // find the closest square root

            } else {

                right = mid - 1;

            }

        }

  

        return result;

    }

}
```

 --- 
 
##### The Newton-Raphson method

Newton's method uses the following formula to find successively better approximations to the square root of a number x:

![[Backup/Notes/BigPile/99_assets/Img/illustrating (The Newton-Raphson method).png]]

Starting with an initial guess (say, x/2x/2x/2), you repeat this process until the guess is sufficiently close to the actual square root.

```java
class Solution2 {

    public int mySqrt(int x) {

        // Handle edge cases for 0 and 1

        if (x == 0 || x == 1) {

            return x;

        }

        // Start with an initial guess

        long guess = x / 2;

        // Iterate until the guess is sufficiently close to the actual square root

        while (guess * guess > x) {

            guess = (guess + x / guess) / 2;  // Apply Newton's method

        }

  

        // Return the integer part of the square root

        return (int) guess;

    }

}
```