### BFS: Breadth-First Search

> [!definition] BFS
> **Breadth-First Search** explores a graph level by level, visiting all neighbors of a node before going deeper.

| Feature | BFS |
|---|---|
| Data structure | Queue |
| Strategy | Explore outward in layers |
| Shortest path in unweighted graph? | Yes |
| Typical use | Level-order traversal, shortest path in unweighted graphs |

#### BFS algorithm
1. Start at a source node
2. Mark it visited
3. Enqueue it
4. While the queue is not empty:
   - dequeue the front node
   - visit all unvisited neighbors
   - mark them visited
   - enqueue them

### DFS: Depth-First Search

> [!definition] DFS
> **Depth-First Search** explores as far as possible down one path before backtracking.

| Feature | DFS |
|---|---|
| Data structure | Stack / recursion |
| Strategy | Go deep first |
| Shortest path in unweighted graph? | No guarantee |
| Typical use | Cycle detection, connected components, topological sorting |

#### DFS algorithm
1. Start at a node
2. Mark it visited
3. Visit one unvisited neighbor
4. Repeat until stuck
5. Backtrack

### BFS vs DFS

| Feature | BFS | DFS |
|---|---|---|
| Visits | Level by level | Deep first |
| Data structure | Queue | Stack / recursion |
| Shortest path in unweighted graph | Yes | No |
| Good for | Distances, layers | Paths, recursion, backtracking |

### Complexity

| Algorithm | Time | Space |
|---|---|---|
| BFS | `O(V + E)` | `O(V)` |
| DFS | `O(V + E)` | `O(V)` |

> [!tip] Exam note
> BFS is usually the correct choice when asked for the shortest path in an unweighted graph.
