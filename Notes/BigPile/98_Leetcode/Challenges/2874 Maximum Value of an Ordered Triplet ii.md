---
title: Maximum Value of an Ordered Triplet 2
tags: 
Submitted: 03-04-2025
Difficulty: medium
---
## Challenge Task




``` java
class Solution {

    public long maximumTripletValue(int[] nums) {

        long maxResult = 0; // Gemmer det maksimale resultat

        long maxDifference = 0; // Gemmer maks (nums[i] - nums[j])

        int maxSeen = 0; // Holder styr på største værdi indtil nu

  

        for (int num : nums) {

            // Opdater maks resultat med nuværende triplet-værdi

            maxResult = Math.max(maxResult, maxDifference * num);

  

            // Opdater maxDifference til det største (nums[i] - nums[j])

            maxDifference = Math.max(maxDifference, maxSeen - num);

  

            // Opdater maxSeen til den største værdi set indtil nu

            maxSeen = Math.max(maxSeen, num);

        }

  

        return maxResult;

    }

}
```
