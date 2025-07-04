---
title: Squares of a Sorted Array
tags:
  - array
Type: example
---
Given an integer array `nums` sorted in **non-decreasing** order, return _an array of **the squares of each number** sorted in non-decreasing order_.

**Example 1:**
```
Input: nums = [-4,-1,0,3,10]
Output: [0,1,9,16,100]
Explanation: After squaring, the array becomes [16,1,0,9,100].
After sorting, it becomes [0,1,9,16,100].
```

**Example 2:**
```
Input: nums = [-7,-3,2,3,11]
Output: [4,9,9,49,121]
```

**Constraints:**
- `1 <= nums.length <= 104`
- `-104 <= nums[i] <= 104`
- `nums` is sorted in **non-decreasing** order.

>**Follow up:** Squaring each element and sorting the new array is very trivial, could you find an `O(n)` solution using a different approach?

##### Solutions
``` java
class Solution {
    public int[] sortedSquares(int[] nums) {
        int[] result = new int[n];
        
        // Square each element
        for (int i = 0; i < nums.length; i++) {
            result[i] = nums[i] * nums[i];
        }

        // Sort the squared values
        Arrays.sort(result);

        return result;
    }
}
```




why better (O(n))
two-pointer approach: 
``` java
class Solution {
    public int[] sortedSquares(int[] nums) {
        int n = nums.length;
        int[] result = new int[n]; // This will hold the final sorted squares

        int left = 0;             // Start pointer
        int right = n - 1;        // End pointer
        int pos = n - 1;          // Position to insert next largest square (from the end)

        // Traverse from both ends toward the center
        while (left <= right) {
            int leftVal = nums[left];
            int rightVal = nums[right];

            // Compare absolute values to decide which square is bigger
            if (Math.abs(leftVal) > Math.abs(rightVal)) {
                result[pos] = leftVal * leftVal; // Square the larger value
                left++; // Move left pointer to the right
            } else {
                result[pos] = rightVal * rightVal; // Square the larger value
                right--; // Move right pointer to the left
            }

            pos--; // Move to the next position from the end
        }

        return result;
    }
}
```