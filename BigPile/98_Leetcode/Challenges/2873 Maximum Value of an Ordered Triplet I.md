---
title: Maximum Value of an Ordered Triplet 1
tags:
  - array
Submitted: 14-04-2025
Difficulty: easy
Type: challange
---
## Problem
You are given a **0-indexed** integer array `nums`.

Return _**the maximum value over all triplets of indices**_ `(i, j, k)` _such that_ `i < j < k`. If all such triplets have a negative value, return `0`.

The **value of a triplet of indices** `(i, j, k)` is equal to `(nums[i] - nums[j]) * nums[k]`.

**Example 1:**

**Input:** nums = [12,6,1,2,7]
**Output:** 77
**Explanation:** The value of the triplet (0, 2, 4) is (nums[0] - nums[2]) * nums[4] = 77.
It can be shown that there are no ordered triplets of indices with a value greater than 77. 

**Example 2:**

**Input:** nums = [1,10,3,4,19]
**Output:** 133
**Explanation:** The value of the triplet (1, 2, 4) is (nums[1] - nums[2]) * nums[4] = 133.
It can be shown that there are no ordered triplets of indices with a value greater than 133.

**Example 3:**

**Input:** nums = [1,2,3]
**Output:** 0
**Explanation:** The only ordered triplet of indices (0, 1, 2) has a negative value of (nums[0] - nums[1]) * nums[2] = -3. Hence, the answer would be 0.

**Constraints:**

- `3 <= nums.length <= 100`
- `1 <= nums[i] <= 106`

## Problem Breakdown
We are given an array `nums` of integers, and our task is to return the maximum value of a triplet `(i, j, k)` such that:

- `i < j < k` (the indices are in order)
    
- The value of the triplet is calculated by:
    
    value=(nums[i]−nums[j])×nums[k]\text{{value}} = (nums[i] - nums[j]) \times nums[k]value=(nums[i]−nums[j])×nums[k]

The key points are:

- We want to find the triplet that maximizes the value.
    
- If all possible triplets have a negative value, we return `0`.
    

## Approach

- **Iterate over all triplets (i, j, k)**: We'll use three nested loops to go through all combinations of `i`, `j`, and `k` such that `i < j < k`.
    
- **Compute the value** for each triplet: This remains the same as in the original problem.
    
- **Track the maximum** value encountered and make sure we return `0` only if no triplet produces a non-negative result.

---
##### Solution
``` java
class Solution {
    public long maximumTripletValue(int[] nums) {
        int n = nums.length;
        long maxVal = 0; // Initialize to 0

        // Iterate through all triplets (i, j, k) such that i < j < k
        for (int i = 0; i < n - 2; i++) {
            for (int j = i + 1; j < n - 1; j++) {
                for (int k = j + 1; k < n; k++) {

                    // Calculate the value for the triplet (i, j, k)
                    long value = (long)(nums[i] - nums[j]) * nums[k];

                    // Update maxVal if we found a larger value
                    if (value > maxVal) {
                        maxVal = value;
                    }
                }
            }
        }
        return maxVal; // If no triplet found, maxVal will be 0

    }
}
```
