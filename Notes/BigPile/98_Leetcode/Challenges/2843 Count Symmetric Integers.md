---
title: Count Symmetric Integers
tags:
  - Code-Math
  - Emumeration
Submitted: 11-04-2025
Difficulty: easy
Type: challange
---
``` java
class Solution {
    public int countSymmetricIntegers(int low, int high) {
        int count = 0;
        
        // Iterate through the range from low to high
        for (int num = low; num <= high; num++) {
            // Convert the number to a string to easily access individual digits
            String str = Integer.toString(num);
            
            // If the number of digits is odd, skip it
            if (str.length() % 2 != 0) {
                continue;
            }
            
            int mid = str.length() / 2;
            int sumLeft = 0;
            int sumRight = 0;
            
            // Sum the digits of the left half
            for (int i = 0; i < mid; i++) {
                sumLeft += str.charAt(i) - '0';
            }
            
            // Sum the digits of the right half
            for (int i = mid; i < str.length(); i++) {
                sumRight += str.charAt(i) - '0';
            }
            
            // If the two sums are equal, it is a symmetric integer
            if (sumLeft == sumRight) {
                count++;
            }
        }
        
        return count;
    }
}
```