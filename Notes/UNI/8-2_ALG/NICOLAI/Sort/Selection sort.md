## What it is
Selection sort repeatedly selects the smallest remaining element and places it in the correct position.

## How it works
1. Find the smallest element in the unsorted part.
2. Swap it with the first unsorted element.
3. Move the boundary of the sorted section one step forward.
4. Repeat until the array is sorted.

```mermaid
flowchart TD
    A[Unsorted array] --> B[Find smallest element in unsorted part]
    B --> C[Swap with first unsorted position]
    C --> D[Increase sorted boundary]
    D --> E{More unsorted elements?}
    E -- Yes --> B
    E -- No --> F[Array sorted]
```


## Example
Sort:

$[64, 25, 12, 22, 11]$

- Smallest is $11$ → swap with first → $[11, 25, 12, 22, 64]$
- Smallest remaining is $12$ → swap → $[11, 12, 25, 22, 64]$
- Smallest remaining is $22$ → swap → $[11, 12, 22, 25, 64]$

## Time complexity
- Best: $O(n^2)$
- Average: $O(n^2)$
- Worst: $O(n^2)$

## Space complexity
- $O(1)$

## Advantages
- Simple
- Performs few swaps
- In-place

## Disadvantages
- Still $O(n^2)$ even if data is nearly sorted
- Not adaptive
- Usually slower than insertion sort in practice

## When to use
- When minimizing swaps matters
- Small datasets
- Simple learning examples

## Important notes
- Not stable in its standard form
- In-place sort