---
title: Richest Customer Wealth
tags: 
Submitted: 04-04-2025
Difficulty: easy
---
## Challenge Task





``` java
class Solution {

    public int maximumWealth(int[][] accounts) {

        int maxWealthSofar = 0;

  

        // use a foreach loop to access accounts

        for (int[] customer : accounts) {

            // keap track of customer wealth

            int currentCustomerWealth = 0;

            // use a foreach loop go throw all the banks customer has

            for (int bank : customer) {

                // add value of bank to the wealth

                // currentCustomerWealth = currentCustomerWealth + bank;

                currentCustomerWealth += bank;

            }

            // find richest person so far

            // Math.max() compares to values to each other

            maxWealthSofar = Math.max(maxWealthSofar, currentCustomerWealth);

        }

        return maxWealthSofar;

    }

    // Time Complexity O(n x m)

    // space Complexity = O(1)

}
```