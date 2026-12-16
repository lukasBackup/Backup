## What it is
Bubble sort repeatedly compares adjacent elements and swaps them if they are in the wrong order.

## How it works
1. Compare the first two elements.
2. Swap them if needed.
3. Move to the next pair.
4. After one full pass, the largest element has “bubbled” to the end.
5. Repeat for the remaining unsorted part.

```mermaid
flowchart TD
    A[Unsorted array] --> B[Compare adjacent elements]
    B --> C{In correct order?}
    C -- Yes --> D[Move to next pair]
    C -- No --> E[Swap them]
    D --> F[Continue pass]
    E --> F
    F --> G{End of pass?}
    G -- No --> B
    G -- Yes --> H[Largest element is in correct place]
    H --> I[Repeat for remaining unsorted part]
```

## Example
Sort:

$[5, 1, 4, 2]$

Pass 1:
- Compare $5$ and $1$ → swap → $[1, 5, 4, 2]$
- Compare $5$ and $4$ → swap → $[1, 4, 5, 2]$
- Compare $5$ and $2$ → swap → $[1, 4, 2, 5]$

Pass 2:
- Compare $1$ and $4$ → no swap
- Compare $4$ and $2$ → swap → $[1, 2, 4, 5]$

## Time complexity
- Best: $O(n)$ with early stopping
- Average: $O(n^2)$
- Worst: $O(n^2)$

## Space complexity
- $O(1)$

## Advantages
- Easy to understand
- Simple to implement
- Stable

## Disadvantages
- Very inefficient for large lists
- Many unnecessary comparisons and swaps

## When to use
- Mostly for teaching
- Very small datasets

## Important notes
- Stable sort
- In-place sort
- Rarely used in practical systems