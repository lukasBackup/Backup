
> [!definition] Bellman-Ford
> Bellman-Ford computes **single-source shortest paths** in a weighted graph and can handle **negative edge weights**.

### Why it matters
> [!important]
> Bellman-Ford works even when Dijkstra’s algorithm fails due to negative weights.

### Core idea
Repeatedly relax all edges.

> [!definition] Relaxation
> If there is an edge `u -> v` with weight `w`, and `dist[u] + w < dist[v]`, then update:
> `dist[v] = dist[u] + w`

### Algorithm steps

1. Set `dist[source] = 0`
2. Set all other distances to infinity
3. Repeat `V - 1` times:
   - relax every edge
4. Do one extra pass:
   - if any distance still improves, a negative cycle exists

### Why `V - 1` passes?

> [!note]
> A shortest path without cycles can have at most `V - 1` edges.

### Complexity

| Metric | Value |
|---|---|
| Time | `O(VE)` |
| Space | `O(V)` |

### Negative cycle detection

| Result of final pass | Meaning |
|---|---|
| No edge can be relaxed | No negative cycle reachable from source |
| An edge can still be relaxed | Negative cycle exists |

### Quick review
- Supports negative edge weights
- Detects negative cycles
- Slower than Dijkstra: `O(VE)`

---

## 6. Directed Graphs

> [!definition] Directed graph
> A **directed graph** is a graph where edges have direction.

### Key ideas

| Term | Meaning |
|---|---|
| Edge `u -> v` | You can go from `u` to `v`, but not necessarily back |
| In-degree | Number of incoming edges |
| Out-degree | Number of outgoing edges |

### Representations

| Representation | Description | Best for |
|---|---|---|
| Adjacency list | Store outgoing neighbors for each vertex | Sparse graphs |
| Adjacency matrix | 2D matrix indicating whether an edge exists | Dense graphs |

### Important graph types

| Type | Meaning |
|---|---|
| Strongly connected | Every vertex can reach every other vertex |
| SCC | Maximal set of vertices that are mutually reachable |
| DAG | Directed acyclic graph, meaning no directed cycles |

> [!important] DAG
> A **DAG** is crucial for topological sorting and scheduling problems.

### Common algorithms on directed graphs
- BFS
- DFS
- cycle detection
- topological sort
- strongly connected components

### Quick review
- Edge direction matters
- In-degree and out-degree are separate
- DAGs have no directed cycles