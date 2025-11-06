---
title: Number of Steps to Reduce a Number to Zero
tags: []
Submitted: 04-04-2025
Difficulty: easy
---
## Challenge Task




``` java
class Solution {

    public int numberOfSteps(int num) {

        // set step value

        int steps = 0;

        // check if the number is bigger than 0

        while (num > 0) {

            // check if number is even

            //#if (num % 2 == 0) { (this way is best)

            if ((num & 1) == 0) { // num: xxxxxxx0 & bitmask: 00000001

                //#num /= 2;

                //#num = num >> 1;

                num >>= 1;

            } else { // if number is not even -1

                num -= 1;

            }

            // count the steps

            steps++;

        }

        return steps;

    }

}
```