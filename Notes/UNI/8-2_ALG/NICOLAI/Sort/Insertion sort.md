## What it is
Insertion sort builds a sorted portion of the array one element at a time by inserting each new element into its correct position.

## How it works
1. Assume the first element is sorted.
2. Take the next element.
3. Compare it with elements in the sorted part.
4. Shift larger elements right.
5. Insert the element in the correct location.
6. Repeat for all elements.

```mermaid
flowchart TD
    A[Start with first element sorted] --> B[Take next element]
    B --> C[Compare with sorted part]
    C --> D{Larger elements on left?}
    D -- Yes --> E[Shift them right]
    E --> C
    D -- No --> F[Insert element]
    F --> G{More elements?}
    G -- Yes --> B
    G -- No --> H[Array sorted]
```


## Example
Sort:

$[5, 2, 4, 6, 1, 3]$

- Start with $5$
- Insert $2$ → $[2, 5, 4, 6, 1, 3]$
- Insert $4$ → $[2, 4, 5, 6, 1, 3]$
- Insert $6$ → $[2, 4, 5, 6, 1, 3]$
- Insert $1$ → $[1, 2, 4, 5, 6, 3]$
- Insert $3$ → $[1, 2, 3, 4, 5, 6]$

## Time complexity
- Best: $O(n)$ if already sorted
- Average: $O(n^2)$
- Worst: $O(n^2)$

## Space complexity
- $O(1)$

## Advantages
- Efficient for nearly sorted data
- Simple
- Stable
- In-place

## Disadvantages
- Slow on large unsorted datasets

## When to use
- Small arrays
- Nearly sorted input
- As a subroutine inside more advanced sorting algorithms

## Important notes
- Stable sort
- Very common in practice for small subarrays