---
title: Ransom Note
tags:
  - hash-table
  - String
  - Counting
Submitted: 04-04-2025
Difficulty: easy
---
## Challenge Task

Given two strings `ransomNote` and `magazine`, return `true` _if_ `ransomNote` _can be constructed by using the letters from_ `magazine` _and_ `false` _otherwise_.

Each letter in `magazine` can only be used once in `ransomNote`.

**Example 1:**

**Input:** ransomNote = "a", magazine = "b"
**Output:** false

**Example 2:**

**Input:** ransomNote = "aa", magazine = "ab"
**Output:** false

**Example 3:**

**Input:** ransomNote = "aa", magazine = "aab"
**Output:** true

**Constraints:**

- `1 <= ransomNote.length, magazine.length <= 105`
- `ransomNote` and `magazine` consist of lowercase English letters.
## The Code
``` java
class Solution1 {

    public boolean canConstruct(String ransomNote, String magazine) {

        // for loop that interate every letter in ransom note

        for (int i = 0; i < ransomNote.lenght(); i++) {

            // access coresponting charactor

            // char rat method (constant time operation index array access)

            char r = ransomNote.charAt(i);
  

            // iterate the matching letters in magazine, so we can remove 
            // the letter when making copy of magazine

            int matchingIndex = -1;

            for (int j = 0; j < magazine.length(); j++) {

                char m = magazine.charAt(j);

  

                // if we find maching letter in magazine we save its index

                if (m == r) {

                    matchingIndex = j;

                }

            }// a method that does same thing as this for loop:

            //#int matchingIndex = magazine.indexOf(r);  

            if (matchingIndex == -1) {

                return false;

            }

            // provide the letters we want from the magazine

            // here we do 0 - matchingIndex

            // first range is inclusive the second range is exclusive

            // after that add all the remaing letters from after 
            // the letters to remove [magazine.substring(matchingIndex + 1)]

            magazine = magazine.substring(0, matchingIndex) +
            magazine.substring(matchingIndex + 1);

        }

        return true;

    }

    // time complexity O(nm)

    // Space complexity O(m)

}

```


using HashMap
``` java 
class Solution2 {
	public boolean canConstruct(String ransomNote, String magazine) {
	 // create hashmap to store frequencies of letters in magazine
    HashMap<Character, Integer> magazineLetters = new HashMap<>(); // k = 26
        // iterate through each letter in magazine
        for (int i = 0; i < magazine.length(); i++) {
            char m = magazine.charAt(i);
            // use get or default method from hashmap to get the current 
            // frequency of a given letter
            // if the letter is not in the map, it gives us 0
            int currentCount = magazineLetters.getOrDefault(m, 0);
            // update the frequency of the letter in hashmap
            magazineLetters.put(m, currentCount + 1);
        }
        
        // iterate through each letter in ransomNote
        for (int i = 0; i < ransomNote.length(); i++) {
            char r = ransomNote.charAt(i);
            int currentCount = magazineLetters.getOrDefault(r, 0);
            // if there is no such letter in the magazine 
            // or it's exhausted, return false
            if (currentCount == 0) {
                return false;
            }
            // otherwise, update the frequency of the letter to be 
            // one less (removing it from the pile)
            magazineLetters.put(r, currentCount - 1);
        }
        
        return true;
    }
    // Time Complexity O(m), where m is the length of the ransomNote
    // Space Complexity O(k), 
    // where k is the number of unique characters in the magazine (bounded by 26)
}
```
^using-hashmap


``` java
class Solution3 {

    public boolean canConstruct(String ransomNote, String magazine) {

        int[] freq = new int[26]; // Frequency array to track the occurrence of letters

  

        // Count the frequency of each character in the magazine

        for (char m : magazine.toCharArray()) {

            freq[m - 'a']++;

        }

  

        // Check if the ransomNote can be constructed from the magazine

        for (char r : ransomNote.toCharArray()) {

            // Decrement the frequency of the letter in the magazine

            if (freq[r - 'a'] == 0) {

                return false; // Not enough letters available in the magazine

            }

            freq[r - 'a']--; // Use the letter from the magazine

        }

  

        return true; // All letters in the ransomNote can be constructed from the magazine

    }

}
```