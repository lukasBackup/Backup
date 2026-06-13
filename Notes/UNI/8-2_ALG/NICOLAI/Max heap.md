
> [!definition] Max heap
> A **max heap** is a **complete binary tree** where every parent node is greater than or equal to its children.

### Heap properties

| Property | Meaning |
|---|---|
| Shape property | Tree is complete |
| Heap property | Parent ≥ children |
| Root | Contains the maximum element |

### Array representation

| Node relation | Formula |
|---|---|
| Parent of index `i` | `(i - 1) // 2` |
| Left child of index `i` | `2i + 1` |
| Right child of index `i` | `2i + 2` |

> [!important] Why arrays work
> Heaps are stored in arrays because the tree is complete, so there are no “gaps” in the layout.

### Operations

| Operation | How it works | Complexity |
|---|---|---|
| Find max | Read root | `O(1)` |
| Insert | Add to end, then bubble up | `O(log n)` |
| Extract max | Remove root, move last element to root, heapify down | `O(log n)` |
| Build heap | Bottom-up heapify from last internal node | `O(n)` |

### Heapify

| Type | Used for | Direction |
|---|---|---|
| Heapify up | After insertion | Toward root |
| Heapify down | After root removal / build heap | Toward leaves |

### Uses

> [!note]
> Max heaps are commonly used for:
> - priority queues
> - scheduling
> - repeated maximum selection
> - heap sort

### Quick review
- Root of max heap is always the largest value
- Insert and delete both take `O(log n)`
- Building a heap bottom-up is `O(n)`
