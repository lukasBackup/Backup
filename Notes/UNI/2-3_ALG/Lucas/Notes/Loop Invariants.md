Loop invariants are used to show that an algorithm using a loop (could be for or while) will always be correct. To prove a loop invariant, we want to prove 3 things

# The three steps

We want to prove a **loop invariant** true. The loop invariant is the condition that we're checking after. Something like "the sub-array at the current iteration of the for loop consists of the elements in the original array, but in sorted order"

From this, we then prove 3 things.
## Initialisation
Here, we want to prove that it holds true prior to the first iteration of the for loop
## Maintenance / induction
This is the main bit. Here we want to show that it holds true before the next iteration of the loop. So if it is true before an iteration of a loop, it must be true for the next (this sounds like induction right?). It could also be written as: If the loop at $k$ is true, then the loop at $k+1$ must also be true.

## Termination
When the loop terminates (when it is done) we should get the correct output. So say we had a sorting algorithm, we should then get the sorted list out. If we have proved the maintenance part, which means that it is correct before each loop iteration, then it must mean that the final loop iteration, which terminates the algorithm, will also be true. 

---

# Insertion sort as an example
In this section, we'll look at the algorithm insertion sort:
`INSERTION-SORT(A)`
```
for j = 2 to A.length
	key = A[j]
	// Insert A[j] into the sorted sequence A[1..j-1]
	i = j-1
	while i > 0 and A[i] key
		A[i+1] = A[i]
		i = i - 1
	A[i+1] = key
```

This algorithm sorts the list $A[1..n]$ **in place**. It rearranges the array instead of creating anything new.

First, we define what the loop invariant is. This is what we actually want to prove holds true for the entire loop. 
## The loop invariant
At the start of the iteration $j-1$ of the for-loop, the sub-array $A[1..j-1]$ consists of the element originally in $A[1..j-1]$, but in sorted order, and the rest of the array is unchanged. 

## Initialisation 
When the loop starts, we have that $j=2$. And what we want to prove is that the list $A[1..j-1]$ is true. But since $j=2$ then $j-1=1$ meaning that we have the list $A[1..1]$ which is just a list of one element. And a list of one element is already sorted. So we have now proven that the sub-array $A[1..j-1]$ is sorted, and the loop invariant therefore holds. 

## Maintenance
Now we want to prove that the condition holds true before each step. The inner while loop of the function is the sorting bit. What this does is take the current element we're at and moves it $A[j-1],A[j-2],A[j-3]$ one position at a time, until it finds the proper position for $A[j]$ among the elements in $A[1..j-1]$ and places it there. Since the new element we're looking at has been placed in the correct position, then the new sub-array $A[j-1]$ must also be sorted. Therefore it holds that the sub-array $A[j-1]$ must hold the elements originally in $A[j-1]$ but in sorted order, while the rest of the array is unchanged. 

## Termination
The loop will terminate when $j > A.length$, that is $j = n+1$. By substituting $n+1$ for j in the wording of the loop invariant, we have that "the sub-array $A[1..n]$ consists of the elements originally in $A[1..n]$ but in sorted order"
Since $A[1..n]$ is the entire array, we can conclude that the array $A$ is sorted. Hence, the algorithm is **correct**. 

