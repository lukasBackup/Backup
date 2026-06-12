# Linear search example

We have a list of 10 elements.

| 0   | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   | 9   |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 8   | 6   | 12  | 5   | 9   | 7   | 4   | 3   | 16  | 18  |

Lets say we wants to search for the key element $7$
We search from left handside to right $0 \cdots 9$
In this example its $6$ comparisons

Lets say we wants to check for the key element $20$ It checks all elements and find out $20$ is not present

## Understand best case
when we search for the key element that is present at the 1. index we have the best case.

If we search for $8$ in this example this would be the 1. index

> [!definetion] Best case for linear search
> Searching for key element present at first index!

What will the time then take?
if we search for 8 it would take constant time!
$$B(n)=O(1)$$
## Understand worst case
When the algorithm would take maximum time. search for a key at last index.

> [!definetion] Worst case for linear search
> Searching for a key at the last index!

worst case time would be the amount of elements $n$

therefore worst case time would be
$$
w(n)=O(n)
$$
## Understand Average case

> [!definetion] Average case
> All possible case time decided by number of cases

Mostly for average will be the same as for worst case and will not be possible always

$$\text{AverageTime}= \frac{1+2+3+\cdots+n}n=\frac{n(n+1)}n=\frac{n+1}n$$
$$
A(n)=\frac{n+1}n
$$
## Asymptotic notation
$$
\begin{array}{l}
    B(n)=1 \\
    B(n)=O(1) \\
    B(n)=\Omega(1) \\
    B(n)=\Theta(1)
\end{array}
$$
a function is one constant and belongs to an constant class.  Therefore it can be used only on Big Theta
$$
\begin{array}{l}
    W(n)=n \\
    W(n)=O(n) \\
    W(n)=\Omega(n) \\
    W(n)=\Theta(n)
\end{array}
$$

This belongs to a class that is linear, Therefore it can be used on every notation

Even average case belongs to a linear class as well as best case

# Binary search tree example

Here we have a binary search tree

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 13.18pm.drawing",
	"width": 476,
	"aspectRatio": 1.2664346943539466
}
```
if we search for 15 we start at root (20) then we go to the smallere branch (10) because its not 15, we go to a larger leaf (15) and now we found 15.

this took 3 steps.
The height of a **height balanced binary search tree** is $\log_2(n)$ so the time for 15 is $\log_2(n)$
## Understand best case

the best case is when we search in the root element.
best case time is:
$$B(n)=1$$

## understand worst case
The worst case would be when we search for an element that is a leaf.
In this scenario it would be depended on the height of the tree ($\log_2(n)$)
$$W(n)=\log_2(n)$$

## Another binary search example 
If we have the same elements we could have a tree that look very different.
Here the root is now 40 and this tree is a **left screwed binary search tree**!
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 13.27pm.drawing",
	"width": 486,
	"aspectRatio": 0.8635288820292054
}
```
The best case is the same as before search for the root
and the worst case is searching for a leaf. But as mentioned before worst case is dependend on the height of the tree. While an **height balanced binary search tree** is $\log_2(n)$ an **left screwed binary search tree** is $n$ because its linear 

So we learned that the min worst time is $\log_2(n)$ and max worst case time $n$
