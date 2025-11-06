---
title: Partition Equal Subset Sum
tags:
  - DynamicProgramming
  - array
Submitted: 07-04-2025
Difficulty: medium
---
## Challange

Given an integer array `nums`, return `true` _if you can partition the array into two subsets such that the sum of the elements in both subsets is equal or_ `false` _otherwise_.

**Example 1:**

**Input:** nums = [1,5,11,5]
**Output:** true
**Explanation:** The array can be partitioned as [1, 5, 5] and [11].

**Example 2:**

**Input:** nums = [1,2,3,5]
**Output:** false
**Explanation:** The array cannot be partitioned into equal sum subsets.

**Constraints:**

- `1 <= nums.length <= 200`
- `1 <= nums[i] <= 100`

---
### Approach
Knowlegde : [[DP array|Dynamic Programming Array]]






---
##### Solution
``` java
class Solution {
    public boolean canPartition(int[] nums) {
        // Calculate the total sum of all elements in the array
        int sum = IntStream.of(nums).sum();
        
        // If the total sum is odd, we cannot split it into two equal subsets
        if (sum % 2 != 0) {
            return false;
        }

        // We are trying to find a subset with this target sum (half of total)
        int target = sum / 2;

        // Create a DP array to keep track of which sums are possible
        // dp[i] == true means we can reach sum i using some subset of nums
        boolean[] dp = new boolean[target + 1];
        dp[0] = true; // We can always reach 0 by choosing no elements

        // Iterate through each number in the input array
        for (int num : nums) {
            // Update the DP array from right to left
            // We go backwards to avoid using the same number more than once
            for (int i = target; i >= num; i--) {
                // If we can make sum (i - num), then we can also make sum i
                dp[i] = dp[i] || dp[i - num];
            }
        }

        // Return whether it's possible to reach the target sum
        return dp[target];
    }
}
```
^Using-DP-Array
