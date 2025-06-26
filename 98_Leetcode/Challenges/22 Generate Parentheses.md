---
title: Generate Parentheses
tags:
  - DynamicProgramming
  - String
  - Backtracking
Submitted: 10-05-2025
Difficulty: medium
Type: challange
---
Given `n` pairs of parentheses, write a function to _generate all combinations of well-formed parentheses_.

**Example 1:**
```
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]
```

**Example 2:**

```
Input: n = 1
Output: ["()"]
```

**Constraints:**

- `1 <= n <= 8`


made in c++
``` cpp
class Solution {

public:

    vector<string> generateParenthesis(int n) {

        vector<string> result;

        string current;

        backtrack(result, current, 0, 0, n);

        return result;

    }

  

private:

    void backtrack(vector<string>& result, string& current, int open, int close, int max)

    {

        if (current.length() == max * 2) {

            result.push_back(current);

            return;

        }

  

        if (open < max) {

            current.push_back('(');

            backtrack(result, current, open + 1, close, max);

            current.pop_back();

        }

  

        if (close < open) {

            current.push_back(')');

            backtrack(result, current, open, close + 1, max);

            current.pop_back();

        }

    }

};
```