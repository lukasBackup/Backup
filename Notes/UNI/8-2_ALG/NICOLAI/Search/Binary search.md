## What it is
Binary search finds a target in a **sorted** list by repeatedly dividing the search range in half.

## How it works
1. Look at the middle element.
2. If it matches the target, stop.
3. If the target is smaller, search the left half.
4. If the target is larger, search the right half.
5. Repeat until the target is found or the range is empty.

```mermaid
flowchart TD
    A[Start with sorted array] --> B[Check middle element]
    B --> C{Target equals middle?}
    C -- Yes --> D[Return found]
    C -- No, target smaller --> E[Search left half]
    C -- No, target larger --> F[Search right half]
    E --> B
    F --> B
```

## Example
Search for `7` in:

`[1, 3, 5, 7, 9, 11]`

- Middle is `5`
- `7 > 5`, so search right half: `[7, 9, 11]`
- Middle is `9`
- `7 < 9`, so search left half: `[7]`
- Found `7`

## Time complexity
- Best: `O(1)`
- Average: `O(log n)`
- Worst: `O(log n)`

## Space complexity
- Iterative version: `O(1)`
- Recursive version: `O(log n)` due to call stack

## Advantages
- Very fast on sorted data
- Much better than linear search for large arrays

## Disadvantages
- Requires sorted input
- Harder to implement correctly than linear search
- Not ideal for linked lists

## When to use
- Sorted arrays or lists
- Repeated searching in static data

## Important notes
- Must keep track of low, high, and middle indices carefully
- Common bug: infinite loop from incorrect boundary updates