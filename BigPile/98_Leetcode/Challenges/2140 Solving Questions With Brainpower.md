---
title: Solving Questions With Brainpower
tags:
  - array
  - DynamicProgramming
Submitted: 14-04-2025
Difficulty: medium
Type: challange
---

## Problem
You are given a **0-indexed** 2D integer array `questions` where `questions[i] = [pointsi, brainpoweri]`.

The array describes the questions of an exam, where you have to process the questions **in order** (i.e., starting from question `0`) and make a decision whether to **solve** or **skip** each question. Solving question `i` will **earn** you `pointsi` points but you will be **unable** to solve each of the next `brainpoweri` questions. If you skip question `i`, you get to make the decision on the next question.

- For example, given `questions = [[3, 2], [4, 3], [4, 4], [2, 5]]`:
    - If question `0` is solved, you will earn `3` points but you will be unable to solve questions `1` and `2`.
    - If instead, question `0` is skipped and question `1` is solved, you will earn `4` points but you will be unable to solve questions `2` and `3`.

Return _the **maximum** points you can earn for the exam_.

**Example 1:**

**Input:** questions = [[3,2],[4,3],[4,4],[2,5]]
**Output:** 5
**Explanation:** The maximum points can be earned by solving questions 0 and 3.
- Solve question 0: Earn 3 points, will be unable to solve the next 2 questions
- Unable to solve questions 1 and 2
- Solve question 3: Earn 2 points
Total points earned: 3 + 2 = 5. There is no other way to earn 5 or more points.

**Example 2:**

**Input:** questions = [[1,1],[2,2],[3,3],[4,4],[5,5]]
**Output:** 7
**Explanation:** The maximum points can be earned by solving questions 1 and 4.
- Skip question 0
- Solve question 1: Earn 2 points, will be unable to solve the next 2 questions
- Unable to solve questions 2 and 3
- Solve question 4: Earn 5 points
Total points earned: 2 + 5 = 7. There is no other way to earn 7 or more points.

**Constraints:**

- `1 <= questions.length <= 105`
- `questions[i].length == 2`
- `1 <= pointsi, brainpoweri <= 105`


## Problem Breakdown
You're given an array `questions` where each element has:

- `points[i]`: the reward you get for solving question `i`
    
- `brainpower[i]`: the number of following questions you must **skip** if you solve question `i`
    

Your goal is to **maximize the total points**, choosing for each question whether to:

- **Solve** it: get points, but skip next `brainpower[i]` questions
    
- **Skip** it: move to the next question
    
## Approach

Let’s define:
- `dp[i]` as the **maximum points** you can earn starting from question `i`

We compute `dp[i]` using:

1. **Skip the current question**  
    → Go to next question: `dp[i+1]`
2. **Solve the current question**  
    → Earn `points[i]`, and jump to `i + brainpower[i] + 1`:  
    `points[i] + dp[i + brainpower[i] + 1]`

Then:

``` java
dp[i] = max(     
	dp[i + 1],                            // skip     
	points[i] + dp[i + brainpower[i] + 1] // solve 
)
```

We compute `dp` from the **end** of the array to the **start** (bottom-up), and finally `dp[0]` gives the result.

---

##### Solution
``` java
class Solution {

    public long mostPoints(int[][] questions) {

 int n = questions.length;

        long[] dp = new long[n + 1]; // dp[n] = 0 by default

  

        for (int i = n - 1; i >= 0; i--) {

            int points = questions[i][0];

            int brainpower = questions[i][1];

            int nextQuestion = i + brainpower + 1;

  

            // Option 1: skip current

            long skip = dp[i + 1];

  

            // Option 2: solve current

            long solve = points + (nextQuestion < n ? dp[nextQuestion] : 0);

  

            // Take the best

            dp[i] = Math.max(skip, solve);

        }

  

        return dp[0];

    }

}
```