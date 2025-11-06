---
title: Middle of the Linked List
tags:
  - Two-Pointer
  - Linked-List
Submitted: 04-04-2025
Difficulty: easy
---
## Challenge Task
Given the `head` of a singly linked list, return _the middle node of the linked list_.

If there are two middle nodes, return **the second middle** node.

**Example 1:**

![[Backup/Notes/BigPile/99_assets/Img/Middle of the Linked List(1).png]]

**Input:** head = [1,2,3,4,5]
**Output:** [3,4,5]
**Explanation:** The middle node of the list is node 3.

**Example 2:**
![[Backup/Notes/BigPile/99_assets/Img/Middle of the Linked List(2).png]]
**Input:** head = [1,2,3,4,5,6]
**Output:** [4,5,6]
**Explanation:** Since the list has two middle nodes with values 3 and 4, we return the second one.

**Constraints:**

- The number of nodes in the list is in the range `[1, 100]`.
- `1 <= Node.val <= 100`


``` java
class Solution1 {

    public ListNode middleNode(ListNode head) {

        // use list node because htat what we need to output

        ArrayList<ListNode> array = new ArrayList<>();

  

        int lengh = 0;

        // if head node is at the end dont do anything

        while (head != null) {

            array.add(head);

            // head needs to point the next node

            head = head.next;

            lengh++;

            // once while loop is done lengh will have numbers of nodes in the list

        }

        // middle note = n / 2

        return array.get(lengh / 2);

    }

    // Time Complexity O(N)

    // Space Complexity O(N)

}
```


``` java
class Solution2 {

    public ListNode middleNode(ListNode head) {

        // declare notes both pointing to head

         ListNode middle = head;

         ListNode end = head;

  

        // use latter approach (continue to iterate as long as our end pointer has space for 2 jumps)

         while (end != null && end.next != null) { // 3 1 2 7 7

            // moves one node every step

            middle = middle.next;

            // moves two nodes every step

            end = end.next.next;

         }

         return middle;

    }

    // time complexity O(N)

    // Space Complexity O(1)

}
```


``` java
class Solution3 {

    public ListNode middleNode(ListNode head) {

        // Fast and slow pointer approach

        ListNode slow = head, fast = head;

  

        // Move fast two steps and slow one step until fast reaches the end

        while (fast != null && fast.next != null) {

            slow = slow.next; // middle

            fast = fast.next.next; // end

        }

        return slow;

    }

}
```