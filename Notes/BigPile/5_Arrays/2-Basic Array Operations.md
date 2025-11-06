---
title: Basic Array Operations
tags:
  - array
Type: theory
---
Example : [[4_Duplicate Zeros|Duplicate Zeros]]
Example : [[5_Merge Sorted Array|Merge Soirted Array]]

---
In this section, we’ll explore the three fundamental operations that are essential to nearly every data structure, particularly arrays:

- **Insertion**: Adding elements to an array.

- **Deletion**: Removing elements from an array.

- **Search**: Finding specific elements within an array.

These operations form the backbone of array manipulation and are critical for understanding how arrays work efficiently in various applications.[^1]

---
## Array Insertions
Inserting a new element into an array, can be done in more than one way.
1. Inserting a new element at the end of the Array.
2. Inserting a new element at the beginning of the Array.
3. Inserting a new element at any given index inside the Array.

### Inserting Elements in the end of an Array
Because we stored the index of the last element of the array in our `length` variable. The only thing we need to do to insert the element at the end of the array is assigning it one index past the current last element [^2]

![[Backup/Notes/BigPile/99_assets/Img/illustating (Inserting Elements in the end of an Array).png]]
*tekst her*[^2]


Here's the code to make a new Array that can hold up to `6` items, and then add items into the first `3` indexes.[^2]
``` java
// Declare an integer array of 6 elements
int[] intArray = new int[6];
int length = 0;

// Add 3 elements to the Array
for (int i = 0; i < 3; i++) {
    intArray[length] = i;
    length++;
}
```
Let's define a function, `printArray`, to help us visualise what's happening.[^2]

``` java
for (int i = 0; i < intArray.length; i++) {
    System.out.println("Index " + i + " contains " + intArray[i]);
}
```

If we run our `printArray` function, we'll get the following output:
``` OUTPUT
Index 0 contains 0.
Index 1 contains 1.
Index 2 contains 2.
Index 3 contains 0.
Index 4 contains 0.
Index 5 contains 0.
```
Java as default fills unused `int` Array slots with `0`s. That is the reason you see `3` , `4` and `5` all contains `0`  

Lets see what happens if we add an 4th element. Lets add number 10[^2]
``` java
// Insert a new element at the end of the Array. Again,
// it's important to ensure that there is enough space
// in the array for inserting a new element.
intArray[length] = 10;
length++;
```
Its important that we increase the length by 1 here. If we where to skip this step we would not be able to add another element next time. Because we will accidentally overwrite one we just added.[^2]

When running the `printArray` we now get this output:
``` OUTPUT
Index 0 contains 0.
Index 1 contains 1.
Index 2 contains 2.
Index 3 contains 10.
Index 4 contains 0.
Index 5 contains 0.
```

### Inserting at the Start of an Array
To insert an element to the start of the array, the hole array need to be shifted to the right by one index to create space for the new element. This operation is very costly. The need to shift everything implies that this is not a constant time operation. 
The time it takes for this operation will be proportional to the length of the array.[^2]

that means the time complexity analysis, will say its an linear time complexity:
	`O(N)`, where `N` is the length of the Array.[^2]

![[Backup/Notes/BigPile/99_assets/Img/illustrating (Inserting at the Start of an Array).png]]
*visulation of inserting at the start of an array, showcasing how all the elements need to shift by one cell* [^2]

This is what it would look like in code:
``` java
// First, we will have to create space for a new element.
// We do that by shifting each element one index to the right.
// This will firstly move the element at index 3, then 2, then 1, then finally 0.
// We need to go backwards to avoid overwriting any elements.
for (int i = 3; i >= 0; i--) {
    intArray[i + 1] = intArray[i];
}

// Now that we have created space for the new element,
// we can insert it at the beginning.
intArray[0] = 20;
```

the result of this using `printArray` would look like this:
``` OUTPUT
Index 0 contains 20.
Index 1 contains 0.
Index 2 contains 1.
Index 3 contains 2.
Index 4 contains 10.
Index 5 contains 0.
```

### Inserting Anywhere in the Array
To insert in any given index, we need to use the same principle as when we [[#Inserting at the Start of an Array|insert at the start]] but here we need to shift only every element after the index position we want the new element to be to the right. we do that to make space for the new element once the space is created we do the insertion[^2]

If you think about it, insertion at the beginning is basically a special case of inserting an element at a given index—in that case, the given index was `0`.[^2]

![[Backup/Notes/BigPile/99_assets/Img/illustrating (Inserting Anywhere in the Array).png]]
*tekst her*
  
likewise as in the use of an [[#Inserting at the Start of an Array|insertion at the start of an array]] this is also a costly operation, depending on how many elements need to be moved to the right.[^2]


Here is an example of how to do this:
``` java
// Say we want to insert the element at index 2.
// First, we will have to create space for the new element.
for (int i = 4; i >= 2; i--)
{
    // Shift each element one position to the right.
    intArray[i + 1] = intArray[i];
}

// Now that we have created space for the new element,
// we can insert it at the required index.
intArray[2] = 30;
```

This is what the output would look like using `printArray`.
``` OUTPUT
Index 0 contains 20.
Index 1 contains 0.
Index 2 contains 30.
Index 3 contains 1.
Index 4 contains 2.
Index 5 contains 10.
```

Does that all sound good? The main thing to be careful of is remembering that `array.length` gives you the _total capacity_ of the Array. If you want to know the last _used_ slot, you'll need to keep track of this yourself using a `length` variable. Other than that, just be careful to read any elements you want to keep, before you overwrite them![^2]


----
## Array Deletions

Deleting elements in Arrays is an similar process as insertion. It has the same different cases:
1. Deleting the last element of the Array.
2. Deleting the first element of the Array.
3. Deletion at any given index.

### Deleting From the End of an Array
Example: 
Example: 

---
Similar to a `queue` of people is deletion at the end of an Array. 
imagine the person who joined the queue most recent (at the end of the queue) is able to leave the queue at any time without disturbing the queue in any way.
Deletion at the end is the least time cinsuming of every one of these three cases, just like in [[2-Basic Array Operations#Inserting Elements in the end of an Array|insertion at the end of an Array]]. [^3]


![[Backup/Notes/BigPile/99_assets/Img/Array_Deletion_1.png]]
*tekst her* [^3]


Lets first remember what `Length` of an Array means. This code creates an Array with space for 10 elements, then it adds elements into the first 6 indexes of it. [^3]
``` java
// Declare an integer array of 10 elements.
int[] intArray = new int[10];

// The array currently contains 0 elements
int length = 0;

// Add elements at the first 6 indexes of the Array.
for(int i = 0; i < 6; i++) {
    intArray[length] = i;
    length++;
}
```

Notice that the `Lenght` variable keeps track of the next index who is free for inserting a new element. The `Lenght` variable is always the value of the overall lenght of the Array. 
Note that when we set the size of an Array we set the maximum number of elements that it can contain.
**INITIALLY, The Array Do not Contain Anything!!!!**
When adding new element we increment the `Length` variable as well [^3]

Deletion at the end of an Array is as simple as reducing the `Length`[^3]
``` java
// reducing the length by one
length--;
```

Remember how for insertion we were using this `printArray` function?
``` java
for (int i = 0; i < intArray.length; i++) {
    System.out.println("Index " + i + " contains " + intArray[i]);
}
```
if we run this code this would be the output, regardless of whether we run it before or after removing the last element:

``` OUTPUT
Index 0 contains 0.
Index 1 contains 1.
Index 2 contains 2.
Index 3 contains 3.
Index 4 contains 4.
Index 5 contains 5.
Index 6 contains 0.
Index 7 contains 0.
Index 8 contains 0.
Index 9 contains 0.
```

Wait something went wrong, how could that be? Well remember there is two different definitions of `Length`?
When using `intArray.length` we will look every valid index of the Array.
But we only want to look at the ones we have put values into
to fix this is easy, we just iterate up to our own `length` variable instead. [^3]
``` java
for (int i = 0; i < length; i++) {
    System.out.println("Index " + i + " contains " + intArray[i]);
}
```

if you do that you will be getting the following before the deletion:
``` OUTPUT
Index 0 contains 0.
Index 1 contains 1.
Index 2 contains 2.
Index 3 contains 3.
Index 4 contains 4.
Index 5 contains 5.
```

and this after:

``` OUTPUT
Index 0 contains 0.
Index 1 contains 1.
Index 2 contains 2.
Index 3 contains 3.
Index 4 contains 4.
```

even tho its called deletion its not like we actually freed up space for a new element or did we?
actually we do not need to free up any space. 
by just overwriting the value at a certian index gets rid of that element at the index.
since the `Length` cariable tells us the next index its posible to insert a new element, we ensures the next element can be written over the deleted one by reducing it.
this also makes sure that that the Array contains one less element, which is what we want programmatically.[^3]

### Deleting From the Start of an Array

---
Deletion the first element of an Array is the most costly process of them all.
Deletion the first element will make an vacant spot at the `0th` index.
to fix this problem we need to shift all the elements `1` index to the left.
This shift of elements takes `O(N)` time, where `N` is the number of elements in the Array. [^3]
![[Backup/Notes/BigPile/99_assets/Img/DeletionFromTheStartOfAnArray.png]]
*Tekst her* 
  

It would look something like this in code.
``` java
// Starting at index 1, we shift each element one position
// to the left.
for (int i = 1; i < length; i++) {
    // Shift each element one position to the left
    int_array[i - 1] = int_array[i];
}

// Note that it's important to reduce the length of the array by 1.
// Otherwise, we'll lose consistency of the size. This length
// variable is the only thing controlling where new elements might
// get added.
length--;
```

In sort terms we are just moveing every index by `1` to the left, and then making the `Length` variable smaller by `1`. [^3]

This will be the output if we print it out.
``` OUTPUT
Index 0 contains 1.
Index 1 contains 2.
Index 2 contains 3.
Index 3 contains 4.
```

### Deleting From Anywhere in the Array

---
When we want to delete an element anywhere in the Array we make an empty space that needs to be filled. To fill this empty space we just shift everything from the *right* by `1` to the left. similary as we did when it was the forst element.

This shift of elements takes `O(K)` time where `K` is the number of elements to the right of the given index. Since _potentially_ `K=N`, we say that the time complexity of this operation is also `O(N)`. [^3]

![[Backup/Notes/BigPile/99_assets/Img/DeletionFromAnywhereInTheArray.png]]
*Tekst her* [^3]

Here we try to delete the element at index `1`. 
``` java
// Say we want to delete the element at index 1
for (int i = 2; i < length; i++) {
    // Shift each element one position to the left
    int_array[i - 1] = int_array[i];
}

// Again, the length needs to be consistent with the current
// state of the array.
length--;
```
Note that this behaves just like deleting the first element, except we leave the elements at _lower_ indexes untouched.

When printed out this would be the output.[^3]

``` OUTPUT
Index 0 contains 1.
Index 1 contains 3.
Index 2 contains 4.
```

---

## Searching in an Array

---

There's more than one way of searching an Array, but for now, we're going to focus on the simplest way. Searching means to find an occurrence of a particular element in the Array and return its position. We might need to search an Array to find out whether or not an element is present in the Array. We might also want to search an Array that is arranged in a specific fashion to determine which index to insert a new element at.

If we know the index in the Array that _may_ contain the element we're looking for, then the search becomes a constant time operation—we simply go to the given index and check whether or not the element is there.

  

### Linear Search

---

If the index is not known, which is the case most of the time, then we can check every element in the Array. We continue checking elements until we find the element we're looking for, or we reach the end of the Array. This technique for finding an element by checking through all elements one by one is known as the **linear search** algorithm. In the worst case, a linear search ends up checking the entire Array. Therefore, the time complexity for a linear search is O(N)O(N).

![](https://leetcode.com/explore/learn/card/fun-with-arrays/527/searching-for-items-in-an-array/Figures/Array_Explore/Array_Search_1.png)

  

Let's see the linear search algorithm in action, with all the edge cases handled properly. When we say _edge cases_, we basically mean scenarios that you wouldn't expect to encounter. For example, the element you're searching for might not even exist in the Array. Or, an even rarer, but possible, scenario is that the input Array doesn't contain any elements at all, or perhaps it is `null`. It's important to handle all of these edge cases within the code.

That's the function we can call to determine whether or not a particular element is in an Array. Notice how we take care of the edge cases before proceeding with the actual search, and that we don't check the rest of the elements once we'd found the element we were looking for.

There are many variations to this algorithm, such as returning the first location, last location, or all the locations (an element could be in the Array more than once). Let's see what happens when we call the `linearSearch` function.

As expected, we're able to find the element `4` in the Array, but not `30`.

  

### Binary Search

---

_This section is optional. It briefly introduces a more advanced searching algorithm that you will learn more about in a later Explore Card._

There is another way of searching an Array. If the elements in the Array are in _sorted order_, then we can use binary search. Binary search is where we repeatedly look at the middle element in the Array, and determine whether the element we're looking for must be to the left, or to the right. Each time we do this, we're able to halve the number of elements we still need to search, making binary search a lot faster than linear search!

The downside of binary search though is that it only works if the data is sorted. If we only need to perform a single search, then it's faster to just do a linear search, as it takes longer to sort than to linear search. If we're going to be performing a lot of searches, it is often worth sorting the data first so that we can use binary search for the repeated searches.

Learn more about [[Binary-Search|Binary Search]].

  

---

Hopefully, the three basic Array operations are clear now! Like always, there are a couple of problems for you to try for yourself now.

After that, we'll be having a look at In-Place Array Operations. What are those, you might be asking? Let's not get ahead of ourselves though—you'll find out soon!






### 📚 Sources:
[^1]: [Leetcode “Fun with arrays, inserting items into an array-part1”](https://leetcode.com/explore/learn/card/fun-with-arrays/525/inserting-items-into-an-array/3243/)

[^2]: [Leetcode “Fun with arrays, inserting items into an array-part2”](https://leetcode.com/explore/learn/card/fun-with-arrays/525/inserting-items-into-an-array/3244/)

[^3]: [Leetcode “Fun with arrays, Array items from an array”](https://leetcode.com/explore/learn/card/fun-with-arrays/526/deleting-items-from-an-array/3246/)




---
[[Note-obsidian-software-programmering/5_Arrays/1-Introduction|← BACK]]    [[NEXT →]]


