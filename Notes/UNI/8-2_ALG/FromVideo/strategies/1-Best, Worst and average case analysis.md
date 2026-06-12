# Linear Search

Suppose we have an array containing 10 elements:

| Index | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| ------- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Value | 8 | 6 | 12 | 5 | 9 | 7 | 4 | 3 | 16 | 18 |

Linear search checks each element one by one from left to right until the key is found.

## Example 1: Search for `7`

We compare:

```text
8 → 6 → 12 → 5 → 9 → 7
```

The key is found after **6 comparisons**.

## Example 2: Search for `20`

We compare every element:

```text
8 → 6 → 12 → 5 → 9 → 7 → 4 → 3 → 16 → 18
```

After checking all elements, we conclude that `20` is not present.

---

## Best Case

The best case occurs when the key is found immediately at the first position.

For example, searching for `8`:

```text
8 ✓
```

Only one comparison is required.

> [!definition] Best Case
> The key is located at the first position in the array.

### Running Time

$$
B(n)=1
$$

Therefore:

$$
B(n)=O(1)
$$

The running time is **constant**.

---

## Worst Case

The worst case occurs when:

- The key is located at the last position.
- The key is not present in the array.

For example, searching for `18`:

```text
8 → 6 → 12 → 5 → 9 → 7 → 4 → 3 → 16 → 18
```

All elements must be examined.

> [!definition] Worst Case
> The key is found at the last position or is not present.

### Running Time

$$
W(n)=n
$$

Therefore:

$$
W(n)=O(n)
$$

The running time is **linear**.

---

## Average Case

Assume the key is equally likely to appear at any position.

The number of comparisons is:

$$
\frac{1+2+3+\cdots+n}{n}
$$

Using:

$$
1+2+3+\cdots+n=\frac{n(n+1)}{2}
$$

we get:

$$
A(n)=
\frac{\frac{n(n+1)}{2}}{n}
=
\frac{n+1}{2}
$$

For large values of $n$:

$$
A(n)=\Theta(n)
$$

> [!definition] Average Case
> The expected running time over all possible positions of the key.

---

## Asymptotic Analysis

### Best Case

$$
B(n)=1
$$

$$
B(n)=O(1)
$$

$$
B(n)=\Omega(1)
$$

$$
B(n)=\Theta(1)
$$

Since the function is constant, all three notations describe the same growth rate.

### Worst Case

$$
W(n)=n
$$

$$
W(n)=O(n)
$$

$$
W(n)=\Omega(n)
$$

$$
W(n)=\Theta(n)
$$

This is a linear function.

### Average Case

$$
A(n)=\frac{n+1}{2}
$$

$$
A(n)=\Theta(n)
$$

Since constants are ignored in asymptotic analysis:

$$
\frac{n+1}{2}
\sim n
$$

Therefore the average case is also linear.

---

# Binary Search Tree (BST)

Consider the following height-balanced binary search tree:

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 13.18pm.drawing",
	"width": 476,
	"aspectRatio": 1.2664346943539466
}
```

Suppose we search for `15`.

We start at the root:

```text
20
↓
10
↓
15
```

The key is found after **3 comparisons**.

In a height-balanced Binary Search Tree, the height grows logarithmically:

$$
h=\log_2(n)
$$

Therefore, search operations take logarithmic time.

---

## Best Case

The best case occurs when the key is stored at the root.

Only one comparison is needed.

> [!definition] Best Case
> The key is located at the root node.

### Running Time

$$
B(n)=1
$$

$$
B(n)=O(1)
$$

---

## Worst Case

The worst case occurs when the key is located at the deepest leaf.

The number of comparisons is proportional to the height of the tree.

For a balanced BST:

$$
W(n)=\log_2(n)
$$

Therefore:

$$
W(n)=O(\log n)
$$

---

# Unbalanced Binary Search Tree

Using the same values, we could construct a very different tree:

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 13.27pm.drawing",
	"width": 486,
	"aspectRatio": 0.8635288820292054
}
```

This structure is called a **left-skewed binary search tree**.

Notice that every node has only a left child.

The tree now resembles a linked list:

```text
40
↓
35
↓
30
↓
...
```

---

## Best Case

The best case is unchanged:

$$
B(n)=1
$$

Searching for the root requires only one comparison.

---

## Worst Case

The worst case occurs when searching for the deepest leaf.

Since the height of a left-skewed tree is:

$$
h=n
$$

the running time becomes:

$$
W(n)=n
$$

and therefore:

$$
W(n)=O(n)
$$

---

## Comparison

| Tree Type | Height | Search Time |
|------------|------------|------------|
| Balanced BST | $\log_2(n)$ | $O(\log n)$ |
| Left-skewed BST | $n$ | $O(n)$ |

> [!summary] Key Takeaway
> The efficiency of a Binary Search Tree depends on its height.
>
> - A balanced BST has height $\log_2(n)$ and supports fast searches.
> - A skewed BST has height $n$ and behaves like a linear search.
> - Therefore:
>
> $$
> O(\log n) \leq \text{Search Time} \leq O(n)
> $$
>
> depending on the shape of the tree.

