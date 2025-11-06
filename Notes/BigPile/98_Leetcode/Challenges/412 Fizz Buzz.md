---
title: Fizz Buzz
tags:
  - Code-Math
Submitted: 04-04-2025
Difficulty: easy
---
## Challenge Task


using more static elements
``` java
class Solution1 {
    public List<String> fizzBuzz(int n) {
        // Return list, ineselice with initial capasity of n items (not necessary Arraylist resign automatically)        
        List<String> answer = new ArrayList<>(n);
        // i is ineseliced to 1 and we go up to and include n
        for (int i =1; i <= n; i++) {
            // check if divisible by 3
            // if i are divisible by 3 and there is no remainer it will return true 
            boolean divisibleBy3 = i % 3 == 0;
            // if i are divisible by 5 and there is no remainer it will return true 
            boolean divisibleBy5 = i % 5 == 0;

            if (divisibleBy3 && divisibleBy5) {
                // add answer to list
                answer.add("FizzBuzz");
            }
            else if (divisibleBy3) {
                // add answer to list
                answer.add("Fizz");
            }
            else if (divisibleBy5) {
                // add answer to list
                answer.add("Buzz");
            }
            else {
                // add number
                answer.add(String.valueOf(i));
            }
        }
        return answer;
    }
    // Time complexity O(n)
    // Space complexity O(1)
}   

```

Combining String
```java
class Solution2 {
    public List<String> fizzBuzz(int n) {
        // Return list, ineselice with initial capasity of n items (not necessary Arraylist resign automatically)        
        List<String> answer = new ArrayList<>(n);
        // i is ineseliced to 1 and we go up to and include n
        for (int i =1; i <= n; i++) {
            // check if divisible by 3
            // if i are divisible by 3 and there is no remainer it will return true 
            boolean divisibleBy3 = i % 3 == 0;
            // if i are divisible by 5 and there is no remainer it will return true 
            boolean divisibleBy5 = i % 5 == 0;

            // string to concatenate values onto
            String currStr = "";

            // keep order so it cannot say Buzz Fizz
            if (divisibleBy3) {
                // add values to string insted of addning to answer array
                currStr += "Fizz";
            }
            if (divisibleBy5) {
                // add values to string insted of addning to answer array
                currStr += "Buzz";
            }
            if (currStr.isEmpty()) {
                currStr += String.valueOf(i);
            }
            // add string to array
            answer.add(currStr);

        }
        return answer;
    }
    // Time complexity O(n)
    // Space complexity O(1)
}   

```


Using Switch statement
``` java
class Solution3 {
    public List<String> fizzBuzz(int n) {
        // Return list, ineselice with initial capasity of n items (not necessary Arraylist resign automatically)        
        List<String> answer = new ArrayList<>(n);
        // i is ineseliced to 1 and we go up to and include n
        for (int i =1; i <= n; i++) {
            // check if divisible by 3
            // if i are divisible by 3 and there is no remainer it will return true 
            boolean divisibleBy3 = i % 3 == 0;
            // if i are divisible by 5 and there is no remainer it will return true 
            boolean divisibleBy5 = i % 5 == 0;

            // string to concatenate values onto
            String currStr = "";

            int caseKey = (divisibleBy3 ? 1 : 0) + (divisibleBy5 ? 2 : 0);

            switch (caseKey) {
                case 1:  // Only divisible by 3
                    currStr = "Fizz";
                    break;
                case 2:  // Only divisible by 5
                    currStr = "Buzz";
                    break;
                case 3:  // Divisible by both 3 and 5
                    currStr = "FizzBuzz";
                    break;
                default: // Not divisible by 3 or 5
                    currStr = String.valueOf(i);
            }
            answer.add(currStr);
        }
        return answer;
    }
}  
```