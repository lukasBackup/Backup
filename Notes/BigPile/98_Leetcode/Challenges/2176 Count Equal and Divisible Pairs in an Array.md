---
title: Count Equal and Divisible Pairs in an Array
tags:
  - array
Submitted: 17-04-2025
Difficulty: easy
Type: challange
---



``` java
class Solution {

    public int countPairs(int[] nums, int k) {

        int count = 0; // To keep track of the number of valid pairs

        int n = nums.length;

  

        // Loop through all possible pairs (i, j) with i < j

        for (int i = 0; i < n; i++) {

            for (int j = i + 1; j < n; j++) {

  

                // Check if values at i and j are the same

                // and if the product of indices is divisible by k

                if (nums[i] == nums[j] && (i * j) % k == 0) {

                    count++; // Valid pair found

                }

            }

        }

  

        return count; // Return the total number of valid pairs

    }

}
```