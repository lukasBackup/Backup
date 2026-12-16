
> [!definition] Hashing
> Hashing maps data of arbitrary size to a fixed-size value using a **hash function**.

### Goal
Store, retrieve, and delete data quickly.

### Hash table operations

| Operation | Average case | Worst case |
|---|---|---|
| Insert | `O(1)` | `O(n)` |
| Search | `O(1)` | `O(n)` |
| Delete | `O(1)` | `O(n)` |

### Collision
> [!definition] Collision
> A collision happens when two different keys map to the same index.

### Collision handling

| Method | Description | Pros | Cons |
|---|---|---|---|
| Chaining | Each table slot stores a list of items | Simple, flexible | Long chains can slow operations |
| Open addressing | Store items directly in array and probe for another slot | Space efficient | Can suffer from clustering |

### Probing methods

| Method | Rule | Notes |
|---|---|---|
| Linear probing | Try next slot, then next, etc. | Simple but causes primary clustering |
| Quadratic probing | Try positions based on squares | Reduces clustering |
| Double hashing | Use a second hash function for step size | Usually best distribution |

### Load factor

> [!definition] Load factor
> `load factor = number of elements / table size`

| Load factor | Effect |
|---|---|
| Low | Fewer collisions |
| High | More collisions, slower operations |

### Resizing and rehashing
When the table gets too full:
1. Create a larger table
2. Reinsert all elements using the hash function again

### Good hash function properties
- fast
- deterministic
- uniform distribution
- minimizes collisions

### Quick review
- Hash tables give average `O(1)` operations
- Collisions are unavoidable
- Resizing helps maintain efficiency
