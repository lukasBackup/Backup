---
title: Count Good Triplets in an Array
tags:
  - array
  - Binary-Search
  - Segment-Tree
  - Merge-Sort
  - Ordered-Set
  - Divide-and-Conquer
  - Binary-Indexed-Tree
Submitted: 15-04-2025
Difficulty: hard
Type: challange
---

## Problem
You are given two **0-indexed** arrays `nums1` and `nums2` of length `n`, both of which are **permutations** of `[0, 1, ..., n - 1]`.

A **good triplet** is a set of `3` **distinct** values which are present in **increasing order** by position both in `nums1` and `nums2`. In other words, if we consider `pos1v` as the index of the value `v` in `nums1` and `pos2v` as the index of the value `v` in `nums2`, then a good triplet will be a set `(x, y, z)` where `0 <= x, y, z <= n - 1`, such that `pos1x < pos1y < pos1z` and `pos2x < pos2y < pos2z`.

Return _the **total number** of good triplets_.

**Example 1:**

**Input:** nums1 = [2,0,1,3], nums2 = [0,1,2,3]
**Output:** 1
**Explanation:** 
There are 4 triplets (x,y,z) such that pos1x < pos1y < pos1z. They are (2,0,1), (2,0,3), (2,1,3), and (0,1,3). 
Out of those triplets, only the triplet (0,1,3) satisfies pos2x < pos2y < pos2z. Hence, there is only 1 good triplet.

**Example 2:**

**Input:** nums1 = [4,0,1,3,2], nums2 = [4,1,0,2,3]
**Output:** 4
**Explanation:** The 4 good triplets are (4,0,3), (4,0,2), (4,1,3), and (4,1,2).

**Constraints:**

- `n == nums1.length == nums2.length`
- `3 <= n <= 105`
- `0 <= nums1[i], nums2[i] <= n - 1`
- `nums1` and `nums2` are permutations of `[0, 1, ..., n - 1]`.

## Problem Breakdown
You are given two permutation arrays:

- `nums1` and `nums2`, both of length `n`.
    
- Each contains all integers from `0` to `n - 1` once.
    

We want to count **triplets (x, y, z)** such that:

1. The indices of `x`, `y`, and `z` in `nums1` are strictly increasing: `pos1[x] < pos1[y] < pos1[z]`
    
2. The same values `x`, `y`, `z` also have increasing indices in `nums2`: `pos2[x] < pos2[y] < pos2[z]`



## Approach
To make it efficient (O(n log n)), here's the approach:

1. **Build index maps**:
    
    - `pos1[value] = index in nums1`
        
    - `pos2[value] = index in nums2`
        
2. **Transform nums1 into a new array `mapped[]`**:
    
    - For each value in `nums1`, store its index in `nums2`.
        
    - This means a good triplet in `nums1` is valid **if and only if** the values in the `mapped` array form an increasing sequence of length 3.
        
3. **Count increasing triplets in `mapped[]`**:
    
    - For each position `i`, count how many values are smaller than `mapped[i]` to the left and how many are greater than `mapped[i]` to the right.
        
    - Multiply leftCount * rightCount for that position.
        
    - Use Binary Indexed Tree (Fenwick Tree) for efficient prefix sums.




``` java
class Solution {

    public long goodTriplets(int[] nums1, int[] nums2) {
         int n = nums1.length;

        // Step 1: Build position map for nums2
        // pos2[value] = index of value in nums2
        int[] pos2 = new int[n];
        for (int i = 0; i < n; i++) {
            pos2[nums2[i]] = i;
        }

        // Step 2: Map nums1 into a new array 'mapped'
        // where mapped[i] = index of nums1[i] in nums2
        int[] mapped = new int[n];
        for (int i = 0; i < n; i++) {
            mapped[i] = pos2[nums1[i]];
        }

        // Step 3: Initialize two Fenwick Trees:
        // - leftTree: values we've already seen (to the left of i)
        // - rightTree: values we haven't seen yet (to the right of i)
        FenwickTree leftTree = new FenwickTree(n);
        FenwickTree rightTree = new FenwickTree(n);

        // Initially, add all elements in mapped to rightTree
        for (int x : mapped) rightTree.update(x, 1);

        long result = 0;

        // Step 4: Go through each index i in mapped
        for (int i = 0; i < n; i++) {
            int current = mapped[i];

            // Remove current from rightTree since it's now the middle of the triplet
            rightTree.update(current, -1);

            // Count how many elements to the left are less than current
            long leftCount = leftTree.query(current - 1);

            // Count how many elements to the right are greater than current
            long rightCount = rightTree.query(n - 1) - rightTree.query(current);

            // Multiply and add to the result: left * right = total combinations with this as middle
            result += leftCount * rightCount;

            // Add current to leftTree so it can be used in future iterations
            leftTree.update(current, 1);
        }

        return result;
    }

    /**
     * Binary Indexed Tree (Fenwick Tree) for prefix sum queries and updates.
     * Used for counting how many values are less or greater than a given index efficiently.
     */
    static class FenwickTree {
        long[] tree;
        int size;

        FenwickTree(int n) {
            tree = new long[n + 1]; // BIT is usually 1-indexed
            size = n;
        }

        // Update: add value to the index in the tree
        void update(int index, long value) {
            index++; // shift to 1-based indexing
            while (index <= size) {
                tree[index] += value;
                index += index & -index; // move to next responsible node
            }
        }

        // Query: get sum from index 0 to given index
        long query(int index) {
            index++; // shift to 1-based indexing
            long sum = 0;
            while (index > 0) {
                sum += tree[index];
                index -= index & -index; // move to parent node
            }
            return sum;
        }
    }
}
```