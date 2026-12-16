## Comparison Table

| Method            | Best Case | Average Case | Worst Case | Requires Sorted Data? |
| ----------------- | --------: | -----------: | ---------: | --------------------: |
| [[Linear search]] |    $O(1)$ |       $O(n)$ |     $O(n)$ |                    No |
| [[Binary search]] |    $O(1)$ |   $O(log n)$ | $O(log n)$ |                   Yes |


| Method                |    Best Case | Average Case |    Worst Case | Stable? |
| --------------------- | -----------: | -----------: | ------------: | ------: |
| [[Bubble sort]]       |       $O(n)$ |     $O(n^2)$ |      $O(n^2)$ |     Yes |
| [[Selection sort]]    |     $O(n^2)$ |     $O(n^2)$ |      $O(n^2)$ |      No |
| [[Insertion sort]]    |       $O(n)$ |     $O(n^2)$ |      $O(n^2)$ |     Yes |
| [[Merge sort]]        | $O(n log n)$ | $O(n log n)$ |  $O(n log n)$ |     Yes |
| [[Quick sort]]        | $O(n log n)$ | $O(n log n)$ |      $O(n^2)$ |      No |
| [[Max quick sort]] ?? |        $O()$ |        $O()$ |         $O()$ |      No |
| [[Heap sort]]         | $O(n log n)$ | $O(n log n)$ |  $O(n log n)$ |      No |
| [[Bogo sort]]         |       $O(n)$ |    $O(n*n!)$ | $O(infinity)$ |      No |
| [[Stalin sort]]       |       $O(n)$ |       $O(n)$ |        $O(n)$ |      No |
| [[Capitalism sort]]   |       $O(n)$ |       $O(n)$ |        $O(n)$ |      No |


----

## Searching Methods

### Linear Search
- Checks each element one by one until the target is found.
- Works on unsorted or sorted data.
- Time:
  - Best: $O(1)$
  - Average: $O(n)$
  - Worst: $O(n)$

### Binary Search
- Repeatedly halves the search range.
- Requires sorted data.
- Time:
  - Best: $O(1)$
  - Average: $O(log n)$
  - Worst: $O(log n)$

---

## Sorting Methods

### Bubble Sort
- Repeatedly swaps adjacent out-of-order elements.
- Simple but inefficient.
- Time:
  - Best: $O(n)$ if already optimized with early exit
  - Average: $O(n^2)$
  - Worst: $O(n^2)$

### Selection Sort
- Repeatedly selects the smallest remaining element and puts it in the correct position.
- Time:
  - Best: $O(n^2)$
  - Average: $O(n^2)$
  - Worst: $O(n^2)$

### Insertion Sort
- Builds a sorted list one element at a time.
- Good for nearly sorted data.
- Time:
  - Best: $O(n)$
  - Average: $O(n^2)$
  - Worst: $O(n^2)$

### Merge Sort
- Divide and conquer: split, sort recursively, then merge.
- Stable sort.
- Time:
  - Best: $O(n log n)$
  - Average: $O(n log n)$
  - Worst: $O(n log n)$

### Quick Sort
- Divide and conquer: partition around a pivot.
- Very fast in practice.
- Time:
  - Best: $O(n log n)$
  - Average: $O(n log n)$
  - Worst: $O(n^2)$

### Heap Sort
- Uses a heap data structure to repeatedly extract the largest/smallest element.
- Time:
  - Best: $O(n log n)$
  - Average: $O(n log n)$
  - Worst: $O(n log n)$

---

## Quick Notes
- **Best for small/nearly sorted arrays:** Insertion Sort
- **Best general-purpose fast sort:** Merge Sort / Quick Sort
- **Best guaranteed $O(n log n)$ sort:** Merge Sort / Heap Sort
- **Fastest search in sorted arrays:** Binary Search
- **Simplest search:** Linear Search