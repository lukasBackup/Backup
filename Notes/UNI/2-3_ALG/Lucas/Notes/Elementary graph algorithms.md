*Written from CRLS chapter 22*

# 22.1 Representation of graphs 
Two ways can be chosen to show a graph $G = (V,E)$, where $V$ are the vertices, and $E$ are the edges

The book gives 2 figures as examples. The first can be seen here.
![[Pasted image 20260605103115.png]]
(a) shows a graph with 5 vertices and 7 edges. That same graph can be seen represented in (b) and (c) as adjacency lists and adjacency matrices.
Since these do not have directions, it can be seen that the matrix is symmetrical

The next figure shows these representations, but for directed graphs.
![[Pasted image 20260605103256.png]]

In the matrices, $1$ shows an edge, and $0$ shows that there' no edge. mathematically, it's written as
$$a_{ij} = \begin{cases}
1 & \text{if } (i,j) \in E \\
0 & \text{otherwise}
\end{cases}$$
## Space complexity
### Adjacency lists
An adjacency list first needs an array, with space for each vertex ($|V|$). Then each of these array fields will need to store all the places the vertex points to ($|E|$). Therefore, the space complexity of adjacency lists are $O(V+E)$

### Adjacency matrices
These need space for a matrix of all vertices. The edges are just represented with 0 and 1 inside of the matrix. But since a matrix is a square, the space complexity of this is $O(V^2)$

# 22.2 Breadth-First Search (BFS)

## Main Idea

BFS explores vertices by distance from a source.

Think of a ripple spreading through water:

```
Level 0: source

Level 1: neighbors

Level 2: neighbors of neighbors

Level 3: ...
```

---

## Example

```
      A
    /   \   
   B     C 
  / \     \ 
 D   E     F
```

Start from `A`.

Order visited:

```
A
B C
D E F
```

---

## Queue

BFS uses a **queue**.

Queue rule:

```
First In → First Out
(FIFO)
```

Example:

```
enqueue(A)
enqueue(B)  
  
[A,B]  
  
dequeue()  
  
[B]
```

---

## Vertex Colors

CLRS uses three colors.

### White

```
Not discovered yet
```

### Gray

```
Discovered
But neighbors not fully explored
```

### Black

```
Completely processed
```

---

## Distance Calculation

BFS stores:

```
v.d
```

which means distance from source. For example, B.3 means that the vertex B has a distance of 3 from the source.
### Source

```
s.d = 0
```

because source is zero edges from itself. Makes sense right?

### Neighbor

```
neighbor.d = current.d + 1
```

Example:

```
A -- B -- C
```

If:

```
A.d = 0
```

then:

```
B.d = 1
C.d = 2
```

---

# Depth first search (DFS)
DFS works by exploring one path as deeply as possible, and when it hits a dead end, it backtracks. 

Say we have the graph seen below

```
         A
        / \
       /   \
      /     \
     B       C
    / \
   D   E
```

and that DFS starts from `A`. 
DFS Would then go to `B` and then go to `D`. When it reaches `D` it sees that it has no child nodes. So it backtracks to the last node that had a child. In this case, that's `B`. It then goes to `E`, sees there are no children and starts backtracking. However, now when it backtracks to `B`, it sees that all children of `B` have been explored. So it backtracks back to `A` which is not yet finished. It then goes to `C`, and since there are no child nodes, it is marked as finished, and goes back to `A`, which also have no child nodes left. This then means that it is done. The path it takes will then look like so

```
A -> B -> D
(backtracks)
B -> E
(backtracks)
A -> C
(backtracks)
(nothing left)
(finished)
```

**Note:** If there were more nodes left that just could not be reached from `A`, it would then choose one of them and continue

## Discovery time and finishing time
When DFS runs, it gives every vertex a timestamp about when it was first discovered, and when it finished working with that node. For a node `u`, it is given the values `(u.d, u.f)` for discovery and finishing time. 

The algorithm does this by maintaining a global "clock". So every time a new vertex is discovered, the time is incremented by 1, and assigned to the newly discovered vertex. 

### Example
Say we have the graph

```
A -> B -> C
```

The timestamps would then become

```
A.d = 1
B.d = 2
C.d = 3
C.f = 4
B.f = 5
A.f = 6
```

## More notes on finishing time
It is important to note that a note is only finished, once all of its neighbours have been explored. Only once this is done, can it leave that vertex permanently, and mark it as finished. 

Lets go back to the first example shown earlier

```
         A
        / \
       /   \
      /     \
     B       C
    / \
   D   E
```

We already know how it moves through this. But now we can put time stamps on them. They are as such:

| Node | Discovery time | Finishing time |
| ---- | -------------- | -------------- |
| A    | $1$            | $10$           |
| B    | $2$            | $7$            |
| C    | $8$            | $9$            |
| D    | $3$            | $4$            |
| E    | $5$            | $6$            |
This would properly be written as

```
A: (1,10)
B: (2,7)
C: (8,9)
D: (3,4)
E: (5,6)
```

## Edge classification
For this, it is worth to remember that CLRS uses three colors:
- White
	- Node has not yet been discovered
- Grey
	- Node has been discovered but has not yet finished (not all neighbours have been fully explored)
- Black
	- Completely finished

There are 4 different types of edges, which will be explored now

### Tree Edges (T)
A tree edge is an edge that discovers a new vertex. For example:
```
A -> B
```
Where B was white (not yet discovered). So DFS uses this edge to enter B

### Back Edges (B)
A back edge is an edge that points to an ancestor. For example
```
A → B → C
↑       |
└───────┘
```
When the DFS reaches `C`, it sees an edge that looks like: `C -> A`.  And since `A` is an ancestor to `C`, then the edge `C -> A` is a back edge 

#### What does a back edge mean?
A back edge indicates that there is a cycle. Because it can go from `A -> ... -> C` and then also go from `C -> A`, that means there is a cycle. An important theorem to remember from this is:
**A directed graph contains a cycle if and only if DFS finds a back edge**

### Forward edges (F)
A forward edge connects a vertex to one of its descendants, but is not the edge used to discover it.

Suppose we have a simple graph 
```
A
|
B
|
C
```

And DFS discovered `A -> B -> C`
And then as DFS keeps running, we observe the edge `A -> C`. So we have now found an edge that leads us to a descendant of `A`, but it's a different edge than how we originally discovered `C`. Therefore, `A -> C` is a forward edge

![[Pasted image 20260605145426.png]]

If we had this graph, then we would have Tree edges from `R -> U` and `U -> Y`. When we then backtrack back to `R` and see `Y` again with the edge `R -> Y`, then that is a forward edge.
### Cross Edges (C)
A cross edge connects unrelated parts of the DFS forest.

Suppose we have the graph 
```
A -- B

C -- D
```

And therefore the edges `A -> B` and `C -> D`
If we then later see the edge `D -> B` then we have a cross edge. Neither vertex is an ancestor of the other. So this edge crosses between seperate DFS branches

### Summary
Whats important to remember

| Term    | Meaning                                                                |
| ------- | ---------------------------------------------------------------------- |
| Tree    | Discovered a new vertex                                                |
| Back    | Loops back to a node that is still grey (has not yet finished)         |
| Forward | Finds a node that has already been discovered through a different edge |
| Cross   | Goes into another DFS tree                                             |
## Topological Sorting
Before even trying to do topological sorting, one thing **must** be fulfilled.

The graph **must be a directed acyclic graph**, meaning there are no back edges. 

Topological sorting is basically just about dependencies. Good video showing how its done can be found [here](https://www.youtube.com/watch?v=7J3GadLzydI) (DO NOT OPEN THIS DURING EXAM)

An example of topological sorting is System install dependencies (you know this from modding)

Say we have the figure below
![[Pasted image 20260605153707.png]]

This means that to install C, we need to have A and B installed, and to install E, we have to have C and D installed. 

Basically what you do is just do a depth first search tree, and then every time you *finish* a node, you add it to a stack (first in, last out principle remember? Basically like stacking disks (brocode reference))

So for the example above, if we start at A, we then discover C, and then E. E has no children, so we add E to a stack, and backtrack to C. C has no unexplored children, so we add C to the stack, and backtrack to A. Same happens to A. We now have the stack $[E, C, A]$. We then pick B and do search from there. B has no children and we add it to the stack. We now have the stack $[E, C, A, B]$. Finally, We do the same for D, and we get the finished stack $[E,C,A,B,D]$. If we then `pop()` all these, we get the correct order for the topological sort, that being $[D,B,A,C,E]$. Doing it in this way, we fulfill all the dependencies.