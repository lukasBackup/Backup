
> [!note] Chapter Overview
> Trees are connected graphs with no cycles.   They are fundamental structures in computer science, used in databases, file systems, parsing, network routing, and countless other applications.

## Basic Definitions

### Trees

> [!definition] Tree
> A **tree** is a connected graph with no cycles. 
> 
> Equivalently, a tree is a connected graph with n vertices and n-1 edges. 

> [!example] Tree Examples
> **Example 1:** Simple tree
> ```
>     1
>    / \
>   2   3
>  / \
> 4   5
> ```
> 
> **Example 2:** Applications
> - Family trees
> - Organization charts
> - File systems
> - Parse trees in compilers
> - Decision trees

> [!theorem] Tree Characterizations
> For a graph G with n vertices, the following are equivalent: 
> 1. G is a tree
> 2. G is connected and has n-1 edges
> 3. G is acyclic and has n-1 edges
> 4. There is exactly one path between any two vertices
> 5. G is connected, but removing any edge disconnects it
> 6. G is acyclic, but adding any edge creates a cycle

### Forest

> [!definition] Forest
> A **forest** is a graph with no cycles (i.e., a disjoint union of trees).

> [!example] Forest Example
> ```
> 1 - 2    3 - 4
>     |        |
>     5    6 - 7
> ```
> This forest has 3 trees. 

### Rooted Trees

> [!definition] Rooted Tree
> A **rooted tree** is a tree with one vertex designated as the **root**.

Once a root is chosen, we can define hierarchical relationships: 

> [!definition] Tree Relationships
> For a rooted tree: 
> - **Parent**: The vertex directly above v
> - **Child**: A vertex directly below v
> - **Siblings**: Vertices with the same parent
> - **Ancestor**: A vertex on the path from v to the root
> - **Descendant**: A vertex on a path from v downward
> - **Leaf**: A vertex with no children
> - **Internal vertex**: A vertex with at least one child

> [!example] Rooted Tree Example
> ```
>       1 (root)
>      / \
>     2   3
>    /|   |
>   4 5   6
> ```
> 
> - Parent of 4: 2
> - Children of 2: {4, 5}
> - Siblings of 5: {4}
> - Ancestors of 4: {2, 1}
> - Descendants of 2: {4, 5}
> - Leaves:  {4, 5, 6}
> - Internal vertices: {1, 2, 3}

### Levels and Height

> [!definition] Level
> The **level** of a vertex v is the length of the path from the root to v. 
> - Root is at level 0

> [!definition] Height
> The **height** of a tree is the maximum level of any vertex. 

> [!example] Height Example
> ```
>       1 (level 0)
>      / \
>     2   3 (level 1)
>    /|   
>   4 5   (level 2)
> ```
> Height = 2

### m-ary Trees

> [! definition] m-ary Tree
> An **m-ary tree** is a rooted tree where every internal vertex has at most m children.

> [!definition] Full m-ary Tree
> A **full m-ary tree** is an m-ary tree where every internal vertex has exactly m children.

> [!definition] Binary Tree
> A **binary tree** is a 2-ary tree (at most 2 children per vertex).
> - **Left child** and **right child**

> [!example] Binary Tree Example
> ```
>       A
>      / \
>     B   C
>    / \   \
>   D   E   F
> ```

> [!definition] Complete Binary Tree
> A **complete binary tree** of height h has all levels completely filled except possibly the last, which is filled from left to right.

> [!example] Complete vs Not Complete
> **Complete:**
> ```
>       1
>      / \
>     2   3
>    / \  /
>   4  5 6
> ```
> 
> **NOT Complete:**
> ```
>       1
>      / \
>     2   3
>      \   /
>       5 6
> ```
> (Level 2 not filled left to right)

### Ordered Trees

> [!definition] Ordered Rooted Tree
> An **ordered rooted tree** is a rooted tree where the children of each vertex are ordered. 

In binary trees, we distinguish left child from right child. 

## Properties of Trees

### Number of Vertices in m-ary Trees

> [!theorem] Full m-ary Tree Properties
> A full m-ary tree with i internal vertices has: 
> - n = mi + 1 total vertices
> - ℓ = (m-1)i + 1 leaves

> [!example] Full Binary Tree
> A full binary tree (m=2) with i internal vertices has:
> - n = 2i + 1 total vertices
> - ℓ = i + 1 leaves

> [!theorem] Binary Tree Bounds
> A binary tree of height h has:
> - At most 2^(h+1) - 1 vertices
> - At most 2^h leaves

> [!theorem] Minimum Height
> A binary tree with n vertices has height at least ⌈log₂(n+1)⌉ - 1.

## Tree Traversals

Tree traversal is the process of visiting all vertices in a specific order.

### Preorder Traversal

> [!definition] Preorder Traversal
> **Preorder** traversal visits vertices in this order:
> 1. Visit the root
> 2. Traverse left subtree in preorder
> 3. Traverse right subtree in preorder

**Mnemonic:** Root-Left-Right

> [!example] Preorder Example
> ```
>       A
>      / \
>     B   C
>    / \   \
>   D   E   F
> ```
> 
> Preorder: A, B, D, E, C, F

**Applications:** Creating a copy of the tree, prefix expression notation

### Inorder Traversal

> [!definition] Inorder Traversal
> **Inorder** traversal visits vertices in this order:
> 1. Traverse left subtree in inorder
> 2. Visit the root
> 3. Traverse right subtree in inorder

**Mnemonic:** Left-Root-Right

> [!example] Inorder Example
> ```
>       A
>      / \
>     B   C
>    / \   \
>   D   E   F
> ```
> 
> Inorder: D, B, E, A, C, F

**Applications:** Binary search trees (gives sorted order), infix expression notation

### Postorder Traversal

> [!definition] Postorder Traversal
> **Postorder** traversal visits vertices in this order:
> 1. Traverse left subtree in postorder
> 2. Traverse right subtree in postorder
> 3. Visit the root

**Mnemonic:** Left-Right-Root

> [!example] Postorder Example
> ```
>       A
>      / \
>     B   C
>    / \   \
>   D   E   F
> ```
> 
> Postorder: D, E, B, F, C, A

**Applications:** Deleting a tree, postfix expression notation

### Level Order Traversal

> [!definition] Level Order Traversal
> **Level order** (or **breadth-first**) traversal visits vertices level by level, left to right.

> [!example] Level Order Example
> ```
>       A
>      / \
>     B   C
>    / \   \
>   D   E   F
> ```
> 
> Level order: A, B, C, D, E, F

**Implementation:** Use a queue (BFS)

## Expression Trees

> [!definition] Expression Tree
> An **expression tree** represents an arithmetic expression where:
> - Internal vertices are operators
> - Leaves are operands

> [!example] Expression Tree Example
> Expression:  (3 + 2) × (5 - 1)
> 
> ```
>        ×
>       / \
>      +   -
>     / \ / \
>    3  2 5  1
> ```
> 
> - **Inorder:** 3 + 2 × 5 - 1 (needs parentheses for correctness!)
> - **Preorder:** × + 3 2 - 5 1 (prefix notation)
> - **Postorder:** 3 2 + 5 1 - × (postfix/RPN notation)

**Postorder gives Reverse Polish Notation (RPN):**
- Easy to evaluate using a stack
- No parentheses needed! 

## Binary Search Trees (BST)

> [!definition] Binary Search Tree
> A **binary search tree** is a binary tree where for every vertex v: 
> - All vertices in the left subtree have values < v
> - All vertices in the right subtree have values > v

> [!example] BST Example
> ```
>        8
>       / \
>      3   10
>     / \    \
>    1   6   14
>       / \  /
>      4  7 13
> ```
> 
> Inorder traversal gives sorted sequence: 1, 3, 4, 6, 7, 8, 10, 13, 14

### BST Operations

**Search:** O(h) where h is height
- Compare with root
- If less, search left; if greater, search right

**Insert:** O(h)
- Search for position, then insert as a leaf

**Delete:** O(h)
- If leaf: just remove
- If one child: replace with child
- If two children: replace with inorder successor or predecessor

**Best case height:** O(log n) (balanced)
**Worst case height:** O(n) (degenerate, like a linked list)

## Balanced Trees

### AVL Trees

> [!definition] AVL Tree
> An **AVL tree** is a self-balancing BST where the heights of the two child subtrees of any vertex differ by at most 1.

**Balance factor** = height(left subtree) - height(right subtree) ∈ {-1, 0, 1}

**Operations:** O(log n) guaranteed

**Balancing:** Use rotations (left rotation, right rotation)

### Red-Black Trees

> [!definition] Red-Black Tree
> A **red-black tree** is a BST where each vertex is colored red or black, satisfying:
> 1. Root is black
> 2. Leaves (NIL) are black
> 3. Red vertices have black children
> 4. All paths from a vertex to descendant leaves have the same number of black vertices

**Operations:** O(log n) guaranteed

**Used in:** C++ STL map/set, Java TreeMap/TreeSet

### B-Trees

> [!definition] B-Tree
> A **B-tree** of order m is a tree where:
> - Every vertex has at most m children
> - Every non-leaf vertex (except root) has at least ⌈m/2⌉ children
> - Root has at least 2 children (if not a leaf)
> - All leaves are at the same level

**Used in:** Databases, file systems (efficient disk access)

## Spanning Trees

> [!definition] Spanning Tree
> A **spanning tree** of a connected graph G is a subgraph that: 
> - Is a tree
> - Includes all vertices of G

> [!example] Spanning Tree Example
> ```
> Original graph:
> 1 - 2 - 3
> |   |   |
> 4 - 5 - 6
> 
> One spanning tree: 
> 1 - 2 - 3
> |       |
> 4   5   6
> ```

> [!theorem] Spanning Tree Existence
> Every connected graph has a spanning tree.

> [!theorem] Number of Spanning Trees
> A complete graph Kₙ has n^(n-2) spanning trees (Cayley's formula).

### Minimum Spanning Trees (MST)

> [!definition] Minimum Spanning Tree
> For a weighted graph, a **minimum spanning tree** is a spanning tree with minimum total edge weight.

**Applications:**
- Network design (minimize cable length)
- Clustering algorithms
- Approximation algorithms

### Kruskal's Algorithm

> [! theorem] Kruskal's Algorithm
> To find an MST: 
> 1. Sort edges by weight (increasing)
> 2. Add edges one by one, skipping any that create a cycle
> 3. Stop when n-1 edges are added

**Time Complexity:** O(E log E)

> [!example] Kruskal Example
> ```
>    1
>  A---B
>  |\ 4|2
> 3| \ |
>  |  \|
>  C---D
>    5
> ```
> 
> Sorted edges: (A,B,1), (B,D,2), (A,C,3), (A,D,4), (C,D,5)
> 
> 1. Add (A,B,1): A-B
> 2. Add (B,D,2): A-B-D
> 3. Add (A,C,3): A-B-D and A-C
> 4. Skip (A,D,4): would create cycle
> 5. Skip (C,D,5): already have 3 edges (n-1 for n=4)
> 
> MST: {(A,B), (B,D), (A,C)} with total weight 6

**Implementation:** Use Union-Find data structure for cycle detection

### Prim's Algorithm

> [!theorem] Prim's Algorithm
> To find an MST: 
> 1. Start with any vertex
> 2. Repeatedly add the minimum-weight edge that connects a vertex in the tree to one outside
> 3. Stop when all vertices are included

**Time Complexity:** O(E log V) with a priority queue

> [!example] Prim Example
> ```
>    1
>  A---B
>  |\ 4|2
> 3| \ |
>  |  \|
>  C---D
>    5
> ```
> 
> Starting at A:
> 1. Add A
> 2. Min edge from A:  (A,B,1) → Add B
> 3. Min edge from {A,B}: (B,D,2) → Add D
> 4. Min edge from {A,B,D}: (A,C,3) → Add C
> 
> MST: {(A,B), (B,D), (A,C)} with total weight 6

## Special Trees

### Huffman Trees

> [!definition] Huffman Tree
> A **Huffman tree** is a binary tree used for optimal prefix-free encoding/compression.

**Algorithm:**
1. Create a leaf for each symbol with its frequency
2. Repeatedly merge the two nodes with smallest frequencies
3. Continue until one tree remains

> [!example] Huffman Encoding
> Message: "MISSISSIPPI"
> Frequencies: M: 1, I:4, S:4, P:2
> 
> Build tree:
> ```
>         11
>        /  \
>       5    6
>      /\    /\
>     M P   I  S
> ```
> 
> Codes:
> - M:  00
> - P: 01
> - I:  10
> - S: 11
> 
> Encoded:  00 10 11 11 10 11 11 10 01 01 10
> (22 bits vs 44 with fixed 2-bit encoding)

### Decision Trees

> [!definition] Decision Tree
> A **decision tree** models decisions and their consequences: 
> - Internal vertices:  decisions/tests
> - Leaves: outcomes

**Applications:**
- Machine learning classification
- Game theory
- Algorithm analysis

### Tries (Prefix Trees)

> [!definition] Trie
> A **trie** (prefix tree) stores strings where:
> - Each edge is labeled with a character
> - Paths from root spell out strings

> [!example] Trie Example
> Storing:  "cat", "car", "card", "care", "dog"
> 
> ```
>       root
>       /  \
>      c    d
>      |    |
>      a    o
>     /|\   |
>    t r d  g
>      |\
>      d e
> ```

**Applications:**
- Autocomplete
- Spell checking
- IP routing

## Tree Algorithms

### Depth-First Search (DFS)

**Recursive implementation:**
```
DFS(v):
    mark v as visited
    for each neighbor u of v:
        if u not visited:
            DFS(u)
```

**Applications:**
- Finding connected components
- Topological sorting
- Detecting cycles

### Breadth-First Search (BFS)

**Queue-based implementation:**
```
BFS(root):
    queue. enqueue(root)
    mark root as visited
    while queue not empty:
        v = queue.dequeue()
        for each neighbor u of v: 
            if u not visited:
                mark u as visited
                queue.enqueue(u)
```

**Applications:**
- Shortest path in unweighted graphs
- Level-order traversal

See [[Algorithms]] and [[Graph-Theory]] for more details. 

## Counting Trees

> [!theorem] Cayley's Formula
> The number of labeled trees on n vertices is n^(n-2).

> [!example] Cayley's Formula
> - n=1: 1 tree
> - n=2: 2^0 = 1 tree
> - n=3: 3^1 = 3 trees
> - n=4: 4^2 = 16 trees
> - n=5: 5^3 = 125 trees

> [!theorem] Catalan Numbers
> The number of distinct binary trees with n vertices is the n-th Catalan number: 
> $$C_n = \frac{1}{n+1}\binom{2n}{n}$$

> [!example] Catalan Numbers
> - C₀ = 1 (empty tree)
> - C₁ = 1 (one vertex)
> - C₂ = 2 (two vertices)
> - C₃ = 5 (three vertices)
> - C₄ = 14 (four vertices)

## Practice Problems

1. How many edges does a tree with 100 vertices have? 

2. What is the maximum number of vertices in a binary tree of height 5?

3. Give the preorder, inorder, and postorder traversals of: 
   ```
>        5
>       / \
>      3   8
>     / \   \
>    1   4   9
>   ```

4. Is this a valid BST? 
   ```
>        8
>       / \
>      3   10
>     / \
>    1   6
>   ```

5. How many spanning trees does K₄ have?

6. Use Kruskal's algorithm to find an MST: 
   ```
>   A--1--B
>   |\ 2 /|
>   3 \ / 4
>   |  X  |
>   | / \ |
>   |5  6\|
>   C--7--D
>   ```

7. Build a Huffman tree for:  A: 5, B:9, C:12, D:13, E:16, F:45

8. Prove: In any tree, the number of leaves is at least the maximum degree of any vertex.

9. How many structurally different binary trees can be formed with 4 vertices?

10. Prove: A full m-ary tree with ℓ leaves has exactly ℓ(m-1) + 1 vertices.

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Trees are special graphs
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Tree traversal algorithms
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] - Trees defined recursively
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Counting trees
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Tree structures represent hierarchies