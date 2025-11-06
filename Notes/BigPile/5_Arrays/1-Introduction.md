---
title: Introduction To Arrays
tags:
  - array
Type: theory
---
---
Example : [[1_Max Consecutive Ones|find Max Consecutive Ones]]
Example : [[2_Find Numbers with Even Number of Digits|Find Numbers with Even Number of Digits]]
Example : [[3_ Squares of a Sorted Array|Squares of a Sorted Array]]

---

Arrays are a fundamental data structure used to store multiple items of the same type. They are available in all programming languages and serve as the foundation for many other data structures. Even by themselves, arrays are powerful tools for solving a wide range of problems. They frequently appear in coding interviews, so mastering them is essential. [^1]

---
## Array – Like a DVD Box?
Example : [[Note-obsidian-software-programmering/5_Arrays/1-Introduction#^DVD-example|DVD Exemple]]

Imagine you have a collection of DVDs at home that you want to organize neatly. What would be the ideal way to store them? You’d probably find a box—like a cardboard one—big enough to hold them all in an orderly fashion. Simple, right?[^3]

But what if you wanted to add a new DVD or remove one you’ve watched too many times? One key thing about this box is that it would only store DVDs—nothing else like clothes or books. Everything inside the box would be of the same type: DVDs.[^3]

**Now, all DVDs typically share common characteristics:**

- They come in plastic covers.

- The cover includes the movie title, cast, and other details.

- Each cover is the same size and holds exactly one DVD.

You might not formally name the box, but if you told your sister, “The DVD is in my DVD box,” she’d know exactly what you meant. This analogy is simple and relatable—and it helps us bridge the gap to programming.[^3]
### Translating This to Code

Let’s say you're building software to keep track of a DVD inventory. This is essentially the same situation, just on a digital scale.[^3]

Think of the DVD box as a **virtual DVD collection** — in programming terms, we call this an **array**. Each DVD in this array has its own set of attributes, like title, genre, or release year.[^3]

You’re also given a constraint: the maximum number of DVDs you can store is 100. You wouldn’t want to clutter the collection with obscure old films unless they’re popular classics. Knowing the limit (100 DVDs) is important—without it, you wouldn’t know how big your virtual “box” needs to be.[^3]

Thankfully, you don’t need to go shopping for a real box. Programming gives us a special tool for this kind of storage—a structure that can hold a fixed number of items of the same type. That structure is called an **array**.[^3]

---
## What is an array?

>An Array is a collection of items. The items could be integers, strings, DVDs, games, books—anything really. The items are stored in neighboring ([[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Contiguous memory*|Contiguous Memory]]) memory locations. Because they're stored together, checking through the entire collection of items is straightforward.[^4]

#### How does this relate to physical DVDs?

Well, think about how you store DVDs at home. Do you leave them scattered in different rooms? Hopefully not! Most people keep them all together in one place — like a shelf or a single big box — so they can easily find what they’re looking for without searching all over the house.[^4]

``` java 
// The actual code for creating an Array to hold DVD's.
DVD[] dvdCollection = new DVD[15];

// A simple definition for a DVD.
public class DVD {
    public String name;
    public int releaseYear;
    public String director;

    public DVD(String name, int releaseYear, String director) {
        this.name = name;
        this.releaseYear = releaseYear;
        this.director = director;
    }

    public String toString() {
        return this.name + ", directed by " + this.director + ", released in " + this.releaseYear;
    }
}
// This code is taken directly from leetcode Fun with arrays, introduction
```
^DVD-example

The code above creates an Array named `dvdCollection`, which has space for 15 DVDs. Each slot in the Array is empty to begin with, so we’ll need to insert the DVDs ourselves.[^4]

This Array has a fixed capacity — it can only hold 15 DVDs. If you try to add a 16th DVD, there’s no room left, and you'll have to create a new Array. We’ll cover how to handle that in the next chapter.[^4]

##### But before we start adding DVDs, you might be wondering: 
_Why limit it to just 15? Why not make it big enough to store a million DVDs from the start, just in case?_ [^4]

It’s a fair question — and the answer is similar to how you’d think about a physical DVD box. Would you really buy a massive box that holds a million DVDs when you only own 15 and probably won’t ever collect more than 100? Even a box for 100  DVDs might be unnecessary if you’re only picking up a few more each year. In the meantime, that oversized box just wastes space in your house.[^4]

The same principle applies to Arrays. In programming, your computer's memory is like the space in your home. If you create an Array that can hold a million items, your computer sets aside enough memory for all of them—even if you only use a small portion. That reserved memory can’t be used for anything else, much like your house space being taken up by a mostly empty DVD box.[^4]

#### Creating an Array
In programming, Arrays are used to store a fixed number of items—up to _N_, where _N_ is a number you choose when creating the Array. It’s just like picking the right size DVD box. You also need to specify the type of items the Array will contain.[^4]

---

>The two most fundamental operations when working with arrays are writing data into them and reading data from them. All other array-related operations are built upon these two core functionalities.
## Accessing Elements in Arrays
### Writing Items into an Array

To store a DVD in an array, we first need to decide which of the 15 available positions we want to place it in. Each position is identified using a number ranging from 0 to N - 1. So, the first slot is index 0, the second is 1, the third is 2, and so on, until the fifteenth, which is at index 14. These numbers are called _indexes_. [^5]

Let’s place the DVD for _The Avengers_ into the eighth position of the array.[^5]

```java
// First, we create the DVD object for The Avengers. 
DVD avengersDVD = new DVD("The Avengers", 2012, "Joss Whedon");  
// Now, we insert it into the 8th slot, which is index 7. 
dvdCollection[7] = avengersDVD;
```

That's it! We've added _The Avengers_ DVD to our array. Let’s insert a few more DVDs.[^5]
``` java
DVD incrediblesDVD = new DVD("The Incredibles", 2004, "Brad Bird"); 
DVD findingDoryDVD = new DVD("Finding Dory", 2016, "Andrew Stanton"); 
DVD lionKingDVD = new DVD("The Lion King", 2019, "Jon Favreau");  
// Insert The Incredibles into the 4th slot: index 3 
dvdCollection[3] = incrediblesDVD;  
// Insert Finding Dory into the 10th slot: index 9 
dvdCollection[9] = findingDoryDVD;  
// Insert The Lion King into the 3rd slot: index 2 
dvdCollection[2] = lionKingDVD;`
```

We placed _The Incredibles_ at index 3. What happens if we now execute the following?[^5]
``` java 
`DVD starWarsDVD = new DVD("Star Wars", 1977, "George Lucas"); 
dvdCollection[3] = starWarsDVD;`
```


Now _Star Wars_ is stored at index 3, replacing _The Incredibles_. Unless the `incrediblesDVD` variable is still in scope, that object is effectively gone from memory.[^5]

---

### Reading Items from an Array

To retrieve an item from a specific index in the array, we simply access that index.[^5]
``` java
// Print the contents at indexes 7, 10, and 3 
System.out.println(dvdCollection[7]); 
System.out.println(dvdCollection[10]); 
System.out.println(dvdCollection[3]);
```

##### OUTPUT
``` OUTPUT
The Avengers, directed by Joss Whedon, released in 2012 
null
Star Wars, directed by George Lucas, released in 1977
```

Notice that index 10 returns `null` because we haven't stored anything there yet. In other languages like C, this might contain garbage values, but Java initializes unused object slots in arrays to `null`. For primitive types, Java assigns default values:[^5]

- `int[]` → `0`

- `float[]` → `0.0`

- `boolean[]` → `false`

---

### Writing Items into an Array with a Loop

We often use loops to populate arrays with values. Here’s an example where we store the first 10 square numbers in an integer array:[^5]
``` java
int[] squareNumbers = new int[10];  
// Loop through indexes 0 to 9 
for (int i = 0; i < 10; i++) {     
// Calculate the square of (i + 1) and store it     
	int square = (i + 1) * (i + 1);     
	squareNumbers[i] = square; 
}
```

---

### Reading Items from an Array with a Loop

We can also loop through the array to read and print each value.[^5]

``` java
// Loop through and print each value in the array 
for (int i = 0; i < 10; i++) {     
	System.out.println(squareNumbers[i]); 
}
```

##### OUTPUT
``` OUTPUT
1 
4 
9 
16 
25 
36 
49 
64 
81 
100
```

---

There’s an even simpler way to loop through arrays using the _for-each_ loop:[^5]
``` java
// For each value in the array 
for (int square : squareNumbers) {     
	System.out.println(square); 
}
```


This produces the exact same output. It’s cleaner and easier to read, and it's ideal when you don’t need access to the index. For inserting values, though, the standard `for` loop is still necessary since you need the index.[^5]

Getting comfortable with for-each loops is good practice—especially for interviews—because clean, simple code is always better.[^5]

---
## Understanding Array Length and Capacity

When working with arrays, there are **two key concepts** you need to understand:

1. **Capacity** – the total number of elements the array _can_ hold.
2. **Length** – the number of elements the array _currently_ holds.

Both are important and have different implications depending on how you're managing the array.[^6]

---
### Array Capacity

The capacity of an array is fixed when the array is created. For example:[^6]

``` java
DVD[] array = new DVD[6];
```

This array has space for six `DVD` objects. Since Java arrays are **0-indexed**, valid indices range from `0` to `5`. Attempting to access indices like `-3`, `6`, or `100` will result in an `ArrayIndexOutOfBoundsException`.[^6]

The capacity cannot be increased after the array has been created. If more elements are needed, a larger array must be created and the elements copied over manually—just like replacing a small box with a bigger one when storing physical items.[^6]

You can check an array's capacity in Java using the `.length` property:[^6]

``` java
int capacity = array.length; System.out.println("The Array has a capacity of " + capacity);
```

Even though `.length` sounds like it refers to the number of elements stored, it actually gives the _capacity_ of the array.[^6]

---

### Array Length (Tracking the Number of Stored Elements)

Java arrays do not track the actual number of elements you've inserted. You'll need to maintain that count yourself using a separate variable. For example:[^6]

``` java
// Create a new array with a capacity of 6. 
int[] array = new int[6];

// Start with an empty array. 
int length = 0;

// Add 3 elements. 
for (int i = 0; i < 3; i++) { array[i] = i * i; length++; }

System.out.println("The Array has a capacity of " + array.length); 
System.out.println("The Array has a length of " + length);
```

##### OUTPUT
``` OUTPUT
The Array has a capacity of 6   The Array has a length of 3  
```

Note: If you insert new elements into an already-filled index, or leave gaps between inserted elements, Java will not warn you. It's your responsibility to manage this accurately.[^6]

---

### Arrays as Method Parameters

In many real-world examples, arrays are passed into methods as parameters. When this happens, there’s usually no extra parameter for capacity or current length.[^6]

In such cases, you can safely assume that the array is filled exactly to its declared size—meaning that the **capacity equals the number of elements**. You can then use `.length` to loop through all elements.[^6]

Here's a common example of iterating over a passed-in array:[^6]
``` java
class Solution { 
	public int findMaxConsecutiveOnes(int[] nums) { 
		for (int i = 0; i < nums.length; i++) { 
		// Access nums[i] here... 
		} 
	} 
}
```

Just remember: `.length` gives you the total number of elements, not the highest index. The highest accessible index is `.length - 1`. [^6]

### 📚 Sources:
[^1]: [Leetcode “Fun with arrays, overview”](https://leetcode.com/explore/learn/card/fun-with-arrays/) 

[^2]: [Leetcode “Fun with arrays, introduction”](https://leetcode.com/explore/learn/card/fun-with-arrays/521/introduction/)

[^3]: [Leetcode “Fun with arrays, introduction-part1](https://leetcode.com/explore/learn/card/fun-with-arrays/521/introduction/3221/)”

[^4]: [Leetcode “Fun with arrays, introduction-part2“](https://leetcode.com/explore/learn/card/fun-with-arrays/521/introduction/3236/)

[^5]: [Leetcode “Fun with arrays, introduction-part3”](https://leetcode.com/explore/learn/card/fun-with-arrays/521/introduction/3294/)

[^6]: [Leetcode “Fun with arrays, introduction-part4“](https://leetcode.com/explore/learn/card/fun-with-arrays/521/introduction/3295/)


---
[[2-Basic Array Operations|NEXT →]]


