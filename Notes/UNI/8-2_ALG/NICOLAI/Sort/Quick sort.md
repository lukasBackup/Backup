## What it is
Merge sort is a divide-and-conquer sorting algorithm that splits the array into halves, sorts each half, and then merges the results.

## How it works
1. Split the array into two halves.
2. Recursively sort each half.
3. Merge the two sorted halves into one sorted array.

```mermaid
flowchart TD
    A[Unsorted array] --> B[Choose pivot]
    B --> C[Partition around pivot]
    C --> D[Left side smaller than pivot]
    C --> E[Right side larger than pivot]
    D --> F[Recursively quicksort left]
    E --> G[Recursively quicksort right]
    F --> H[Combine result]
    G --> H
    H --> I[Sorted array]
```

## Example
Sort:

$[38, 27, 43, 3, 9, 82, 10]$

Split:
- $[38, 27, 43, 3]$ and $[9, 82, 10]$
- keep splitting until single-element arrays

Merge:
- merge sorted small arrays step by step
- final result: $[3, 9, 10, 27, 38, 43, 82]$

## Time complexity
- Best: $O(n log n)$
- Average: $O(n log n)$
- Worst: $O(n log n)$

## Space complexity
- $O(n)$

## Advantages
- Guaranteed $O(n log n)$
- Stable
- Good for linked lists and external sorting

## Disadvantages
- Uses extra memory
- Not in-place in standard form

## When to use
- When you need stable sorting
- When predictable $O(n log n)$ performance is important
- For large datasets where extra memory is acceptable

## Important notes
- Stable sort
- Excellent theoretical algorithm
- Merge step is linear in the size of the arrays being merged