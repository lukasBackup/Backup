---
title: Largest Divisible Subset
tags:
  - DynamicProgramming
  - array
Submitted: 06-04-2025
Difficulty: medium
---
## Challenge Task
Given a set of **distinct** positive integers `nums`, return the largest subset `answer` such that every pair `(answer[i], answer[j])` of elements in this subset satisfies:

- `answer[i] % answer[j] == 0`, or
- `answer[j] % answer[i] == 0`

If there are multiple solutions, return any of them.

**Example 1:**

**Input:** nums = [1,2,3]
**Output:** [1,2]
**Explanation:** [1,3] is also accepted.

**Example 2:**

**Input:** nums = [1,2,4,8]
**Output:** [1,2,4,8]

**Constraints:**

- `1 <= nums.length <= 1000`
- `1 <= nums[i] <= 2 * 109`
- All the integers in `nums` are **unique**.

---
### Approach:

1. **Sorting**: First, we sort the input array `nums`. This ensures that when we check divisibility conditions, we can only look at previous numbers to see if they divide the current number (which simplifies the problem).

2. **Dynamic Programming (DP)**: We can use a DP array `dp` where `dp[i]` represents the largest subset that ends with the number `nums[i]`. We will also keep track of the previous element for each number in the subset to help reconstruct the largest subset later.

3. **Filling DP Table**: For each element `nums[i]`, we check all previous elements `nums[j]` where `j < i`. If `nums[i] % nums[j] == 0`, it means we can extend the subset ending at `nums[j]` by adding `nums[i]`. We update `dp[i]` as the length of the new subset formed.

4. **Reconstruct the Subset**: After filling the DP table, the maximum value in `dp` will tell us the length of the largest divisible subset. We can then reconstruct the subset by following the "previous element" pointers stored during the DP table construction.

### Algorithm:

1. Sort the array `nums`.
2. Use a DP table to store the largest subset that ends at each number.
3. Reconstruct the largest subset by tracing the indices stored in the DP table.

---
##### Solution
``` java
class Solution {

    public List<Integer> largestDivisibleSubset(int[] nums) {

        // Sort the input array

        Arrays.sort(nums);

        // Initialize dp array and previous index tracking

        int n = nums.length;

        int[] dp = new int[n]; // dp[i] will store the length of the largest divisible subset ending at nums[i]

        int[] prev = new int[n]; // prev[i] will store the previous index in the subset for reconstruction

        // Variable to track the largest subset's last index

        int maxSize = 1;

        int maxIndex = 0;

        // Initialize dp and prev

        Arrays.fill(dp, 1);

        Arrays.fill(prev, -1);

        // Build the dp array

        for (int i = 1; i < n; i++) {

            for (int j = 0; j < i; j++) {

                if (nums[i] % nums[j] == 0) { // nums[i] can extend nums[j]'s subset

                    if (dp[i] < dp[j] + 1) {

                        dp[i] = dp[j] + 1;

                        prev[i] = j;

                    }

                }

            }

            // Update the largest subset size and the index of the largest subset

            if (dp[i] > maxSize) {

                maxSize = dp[i];

                maxIndex = i;

            }

        }

        // Reconstruct the largest divisible subset

        List<Integer> result = new ArrayList<>();

        while (maxIndex != -1) {

            result.add(nums[maxIndex]);

            maxIndex = prev[maxIndex];

        }

        // The result is built in reverse order, so we reverse it

        Collections.reverse(result);

        return result;

    }

}
```
