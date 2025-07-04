---
title: Minimum Operations to Make Array Values Equal to K
tags:
  - array
Submitted: 09-04-2025
Difficulty: easy
---



``` java
class Solution {

    public int minOperations(int[] nums, int k) {

        for (int num : nums) {

            if (num < k) return -1; // impossible to increase

        }

  

        Set<Integer> set = new HashSet<>();

        for (int num : nums) {

            set.add(num);

        }

        set.add(k); // Ensure k is included

  

        List<Integer> unique = new ArrayList<>(set);

        Collections.sort(unique, Collections.reverseOrder());

  

        int operations = 0;

        int[] current = Arrays.copyOf(nums, nums.length);

  

        for (int i = 1; i < unique.size(); i++) {

            int h = unique.get(i); // new height to reduce to

            int top = unique.get(i - 1); // current highest value

  

            boolean valid = true;

            for (int num : current) {

                if (num > h && num != top) {

                    valid = false;

                    break;

                }

            }

  

            if (valid) {

                for (int j = 0; j < current.length; j++) {

                    if (current[j] > h) {

                        current[j] = h;

                    }

                }

                operations++;

            }

        }

  

        for (int num : current) {

            if (num != k) return -1;

        }

  

        return operations;

    }

}
```