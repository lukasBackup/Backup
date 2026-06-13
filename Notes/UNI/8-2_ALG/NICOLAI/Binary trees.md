
> [!definition] Binary tree
> A **binary tree** is a tree data structure where each node has at most **two children**:
> - **left child**
> - **right child**

### Core terminology

| Term | Meaning |
|---|---|
| Root | The top node of the tree |
| Leaf | A node with no children |
| Internal node | A node with at least one child |
| Parent / child | Direct relationship between connected nodes |
| Sibling | Nodes that share the same parent |
| Subtree | A node and all of its descendants |
| Depth | Number of edges from the root to a node |
| Height | Number of edges on the longest path from a node to a leaf |

### Types of binary trees

| Type | Definition |
|---|---|
| Full binary tree | Every node has either 0 or 2 children |
| Complete binary tree | All levels are full except possibly the last, which is filled left to right |
| Perfect binary tree | All internal nodes have 2 children and all leaves are at the same depth |
| Balanced binary tree | Tree height stays small relative to number of nodes |

### Traversals

> [!note] Traversal
> A traversal visits every node exactly once.

| Traversal | Order | Common use |
|---|---|---|
| Preorder | Node → Left → Right | Copying trees, prefix expressions |
| Inorder | Left → Node → Right | BSTs, because it gives sorted order |
| Postorder | Left → Right → Node | Deleting trees, postfix expressions |
| Level-order | Level by level | Tree printing, BFS-style traversal |

### Binary Search Tree property

> [!important] BST rule
> In a **binary search tree**:
> - all values in the left subtree are smaller than the node
> - all values in the right subtree are larger than the node

### Complexity

| Operation | Complexity |
|---|---|
| Traversal | `O(n)` |
| Search in balanced BST | `O(log n)` |
| Worst-case BST search | `O(n)` |

> [!tip] Exam note
> If a BST becomes skewed, it can behave like a linked list.

### Quick review
- Binary tree = up to 2 children per node
- Inorder traversal of a BST gives sorted order
- Balanced trees keep operations fast
