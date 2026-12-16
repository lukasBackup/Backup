## What it is
Linear search checks elements one by one until it finds the target or reaches the end of the list.

## How it works
1. Start at the first element.
2. Compare the current element to the target.
3. If they match, return the index/value.
4. Otherwise, move to the next element.
5. If the end is reached, the target is not present.

```mermaid
flowchart TD
    A[Start at first element] --> B[Compare current element to target]
    B --> C{Match?}
    C -- Yes --> D[Return index / found]
    C -- No --> E[Move to next element]
    E --> F{More elements?}
    F -- Yes --> B
    F -- No --> G[Return not found]

```
## Example
Search for `7` in:

`[4, 2, 9, 7, 1]`

- Check `4` → no
- Check `2` → no
- Check `9` → no
- Check `7` → yes, found at index `3`

## Time complexity
- Best: `O(1)` if the first element matches
- Average: `O(n)`
- Worst: `O(n)`

## Space complexity
- `O(1)`

## Advantages
- Very simple to implement
- Works on unsorted data
- No extra memory needed

## Disadvantages
- Slow for large lists
- Inefficient compared to binary search if the data is sorted

## When to use
- Small datasets
- Unsorted data
- When simplicity matters more than speed

## Important notes
- No assumptions about ordering are needed
- Often used as a baseline search method