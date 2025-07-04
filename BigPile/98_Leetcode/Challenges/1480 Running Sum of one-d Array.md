---
title: Running Sum of 1d Array
tags:
  - array
Submitted: 03-04-2025
Difficulty: easy
---
## Challenge Task




``` java
class Solution {

    public int[] runningSum(int[] nums) {

        for (int i = 1; i < nums.length; ++i) {

            nums[i] = nums[i] + nums[i - 1];

        }

        return nums;

    }

}
```