---
title: Count the Number of Good Subarrays
tags:
  - hash-table
  - array
  - Sliding-Window
Submitted: 16-04-2025
Difficulty: medium
Type: challange
---
## Problem
Given an integer array `nums` and an integer `k`, return _the number of **good** subarrays of_ `nums`.

A subarray `arr` is **good** if there are **at least** `k` pairs of indices `(i, j)` such that `i < j` and `arr[i] == arr[j]`.

A **subarray** is a contiguous **non-empty** sequence of elements within an array.

**Example 1:**

**Input:** nums = [1,1,1,1,1], k = 10
**Output:** 1
**Explanation:** The only good subarray is the array nums itself.

**Example 2:**

**Input:** nums = [3,1,4,3,2,2,4], k = 2
**Output:** 4
**Explanation:** There are 4 different good subarrays:
- [3,1,4,3,2,2] that has 2 pairs.
- [3,1,4,3,2,2,4] that has 3 pairs.
- [1,4,3,2,2,4] that has 2 pairs.
- [4,3,2,2,4] that has 2 pairs.

**Constraints:**

- `1 <= nums.length <= 105`
- `1 <= nums[i], k <= 109`



##### Solution
``` java
class Solution {

    public long countGood(int[] nums, int k) {

        int left = 0;

        long count = 0;

        long pairCount = 0;

        Map<Integer, Integer> freq = new HashMap<>();

  

        for (int right = 0; right < nums.length; right++) {

            int val = nums[right];

            int freqVal = freq.getOrDefault(val, 0);

            pairCount += freqVal; // Each new same number adds 'freqVal' new pairs

            freq.put(val, freqVal + 1);

  

            while (pairCount >= k) {

                count += nums.length - right; // all subarrays from current left to end are valid

                int leftVal = nums[left];

                int leftFreq = freq.get(leftVal);

                pairCount -= leftFreq - 1;

                if (leftFreq == 1) {

                    freq.remove(leftVal);

                } else {

                    freq.put(leftVal, leftFreq - 1);

                }

                left++;

            }

        }

  

        return count;

    }

}
```