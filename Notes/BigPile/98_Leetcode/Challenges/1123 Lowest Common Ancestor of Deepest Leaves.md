---
title: Lowest Common Ancestor of Deepest Leaves
tags: 
Submitted: 04-04-2025
Difficulty: medium
---

## Challenge Task




```java
class Solution {

    public TreeNode lcaDeepestLeaves(TreeNode root) {

        // Start DFS traversal and return the LCA of the deepest leaves

        return dfs(root).node;

    }

  

    private Result dfs(TreeNode node) {

        // Base case: If we reach a null node, return depth 0 and no node

        if (node == null) {

            return new Result(null, 0);

        }

  

        // Recursively find LCA and depth of left and right subtrees

        Result left = dfs(node.left);

        Result right = dfs(node.right);

  

        // If left subtree is deeper, return the left result with increased depth

        if (left.depth > right.depth) {

            return new Result(left.node, left.depth + 1);

        }

        // If right subtree is deeper, return the right result with increased depth

        else if (right.depth > left.depth) {

            return new Result(right.node, right.depth + 1);

        }

        // If both subtrees are of the same depth, the current node is the LCA

        else {

            return new Result(node, left.depth + 1);

        }

    }

  

    // Helper class to store both the LCA node and the depth of the deepest leaves

    private static class Result {

        TreeNode node;  // The lowest common ancestor of the deepest leaves

        int depth;      // Depth of the deepest leaf in this subtree

  

        Result(TreeNode node, int depth) {

            this.node = node;

            this.depth = depth;

        }

    }

    // Time Complexity: O(N)

    // Space Complexity O(H)

}
```