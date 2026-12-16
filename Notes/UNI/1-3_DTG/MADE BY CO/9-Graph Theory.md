 
> [!note] Chapter Overview
> Graph theory studies networks of objects (vertices) connected by relationships (edges). It has applications in computer science, social networks, transportation, biology, and many other fields.

## Basic Definitions

### Graphs

> [!definition] Graph
> A **graph** G = (V, E) consists of:
> - V: a nonempty set of **vertices** (or **nodes**)
> - E: a set of **edges** connecting pairs of vertices

> [!example] Graph Examples
> **Example 1:** Social network
> - Vertices: people
> - Edges: friendships
> 
> **Example 2:** Road network
> - Vertices: cities
> - Edges: roads
> 
> **Example 3:** Web pages
> - Vertices: web pages
> - Edges: hyperlinks

### Types of Graphs

#### Simple Graph

> [!definition] Simple Graph
> A **simple graph** has: 
> - No loops (edges from a vertex to itself)
> - No multiple edges between the same pair of vertices
> - Undirected edges

> [!example] Simple Graph
> V = {1, 2, 3, 4}
> E = {{1,2}, {1,3}, {2,3}, {3,4}}
> 
> ```
>   1 --- 2
>   |    /
>   |   /
>   |  /
>   3 --- 4
> ```

#### Multigraph

> [!definition] Multigraph
> A **multigraph** allows multiple edges between the same pair of vertices, but no loops. 

> [!example] Multigraph Example
> Multiple roads between cities, multiple flight routes

#### Pseudograph

> [!definition] Pseudograph
> A **pseudograph** allows both multiple edges and loops. 

#### Directed Graph (Digraph)

> [!definition] Directed Graph
> A **directed graph** (or **digraph**) has edges with direction.  
> An edge (u, v) goes FROM u TO v.

> [! example] Directed Graph Examples
> - Web pages with links (one-way)
> - Twitter follows (not necessarily mutual)
> - One-way streets

**Notation:** (u, v) is an ordered pair (directed edge)

### Graph Terminology

#### Adjacent and Incident

> [!definition] Adjacent Vertices
> Two vertices u and v are **adjacent** if they are connected by an edge.

> [! definition] Incident
> An edge e is **incident** with vertex v if v is an endpoint of e.

#### Degree

> [!definition] Degree
> The **degree** of a vertex v, denoted deg(v), is the number of edges incident with v. 
> 
> - A loop counts twice toward the degree

> [!example] Degree Examples
> ```
>   1 --- 2
>   |     |
>   3 --- 4
> ```
> deg(1) = 2, deg(2) = 2, deg(3) = 2, deg(4) = 2

> [!theorem] Handshaking Theorem
> For any graph G = (V, E):
> $$\sum_{v \in V} \deg(v) = 2|E|$$

**Proof:** Each edge contributes 2 to the total degree (one for each endpoint).

> [!theorem] Corollary
> In any graph, the number of vertices with odd degree is even.

**For directed graphs:**

> [!definition] In-degree and Out-degree
> - **In-degree** deg⁻(v): number of edges coming INTO v
> - **Out-degree** deg⁺(v): number of edges going OUT of v

> [!theorem] Directed Handshaking
> $$\sum_{v \in V} \deg^-(v) = \sum_{v \in V} \deg^+(v) = |E|$$

### Special Graphs

#### Complete Graph

> [!definition] Complete Graph
> A **complete graph** Kₙ has n vertices and every pair of distinct vertices is connected by an edge. 
> 
> Number of edges: $\binom{n}{2} = \frac{n(n-1)}{2}$

> [!example] Complete Graphs
> - K₃: triangle (3 vertices, 3 edges)
> - K₄: 4 vertices, 6 edges
> - K₅: 5 vertices, 10 edges

#### Cycle

> [!definition] Cycle Graph
> A **cycle** Cₙ is a graph with n vertices arranged in a closed loop.
> 
> - n vertices, n edges
> - Each vertex has degree 2

> [!example] Cycles
> - C₃: triangle
> - C₄: square
> - C₅: pentagon

#### Bipartite Graph

> [!definition] Bipartite Graph
> A graph G = (V, E) is **bipartite** if V can be partitioned into two disjoint sets V₁ and V₂ such that every edge connects a vertex in V₁ to a vertex in V₂.

> [!example] Bipartite Examples
> - Students and courses (edge = student takes course)
> - Jobs and applicants (edge = applicant qualifies for job)
> - Chess board (vertices = squares, edge = adjacent squares)

> [!theorem] Bipartite Characterization
> A graph is bipartite if and only if it contains no odd-length cycles.

#### Complete Bipartite Graph

> [!definition] Complete Bipartite Graph
> K_{m,n} is a bipartite graph where: 
> - V₁ has m vertices
> - V₂ has n vertices
> - Every vertex in V₁ is connected to every vertex in V₂
> 
> Number of edges: m · n

> [!example] Complete Bipartite
> K₃,₂ has 3 + 2 = 5 vertices and 3 · 2 = 6 edges

### Subgraphs

> [!definition] Subgraph
> H = (W, F) is a **subgraph** of G = (V, E) if: 
> - W ⊆ V
> - F ⊆ E

> [!definition] Induced Subgraph
> The subgraph **induced** by W ⊆ V contains all edges in E that connect vertices in W.

## Paths and Connectivity

### Paths and Circuits

> [!definition] Walk
> A **walk** is a sequence of vertices v₀, v₁, ..., vₙ where consecutive vertices are adjacent.

> [!definition] Path
> A **path** is a walk with no repeated vertices. 
> 
> - **Length** of a path: number of edges

> [!definition] Circuit (Cycle)
> A **circuit** is a path that starts and ends at the same vertex (except first = last).

> [!example] Path Example
> ```
> 1 - 2 - 3
>     |   |
>     4 - 5
> ```
> 
> - Walk: 1, 2, 4, 2, 3, 5 (2 is repeated)
> - Path: 1, 2, 3, 5 (no repeats)
> - Circuit: 2, 3, 5, 4, 2

### Connectivity

> [!definition] Connected Graph
> A graph is **connected** if there exists a path between every pair of vertices.

> [! example] Connected vs Disconnected
> **Connected:**
> ```
> 1 - 2 - 3
>     |
>     4
> ```
> 
> **Disconnected:**
> ```
> 1 - 2    3 - 4
> ```

> [!definition] Connected Component
> A **connected component** is a maximal connected subgraph.

> [! theorem] Connectivity and Paths
> A graph with n vertices is connected if and only if there is a path of length at most n-1 between any two vertices.

### Distance

> [!definition] Distance
> The **distance** d(u, v) between vertices u and v is the length of the shortest path from u to v. 
> 
> If no path exists:  d(u, v) = ∞

> [!definition] Diameter
> The **diameter** of a connected graph is: 
> diam(G) = max{d(u, v) : u, v ∈ V}

> [!example] Distance Example
> ```
> 1 - 2 - 3 - 4
> |       |
> 5 - - - 6
> ```
> 
> - d(1, 4) = 3 (path: 1-2-3-4)
> - d(1, 6) = 2 (path: 1-5-6)
> - diam(G) = 3

## Euler Paths and Circuits

### Historical Context

> [!note] Königsberg Bridge Problem (1736)
> The famous problem that started graph theory:   Can you cross all 7 bridges of Königsberg exactly once? 
> 
> Euler proved it's impossible!  This led to the theory of Euler paths. 

### Euler Paths

> [!definition] Euler Path
> An **Euler path** is a path that uses every edge exactly once.

> [! definition] Euler Circuit
> An **Euler circuit** is a circuit that uses every edge exactly once. 

> [!theorem] Euler Circuit Theorem
> A connected graph has an Euler circuit if and only if every vertex has even degree.

> [!theorem] Euler Path Theorem
> A connected graph has an Euler path if and only if it has exactly 0 or 2 vertices of odd degree. 
> 
> - If 0 odd vertices:  Euler circuit exists (which is also an Euler path)
> - If 2 odd vertices: Euler path exists from one odd vertex to the other

> [!example] Euler Path Examples
> **Example 1:**
> ```
> 1 - 2
> | X |
> 3 - 4
> ```
> All vertices have degree 3 (odd).  4 odd vertices → No Euler path or circuit. 
> 
> **Example 2:**
> ```
> 1 - 2 - 3
> |       |
> 4 - - - 5
> ```
> Degrees: deg(1)=2, deg(2)=2, deg(3)=2, deg(4)=2, deg(5)=2
> All even → Euler circuit exists! 
> 
> **Example 3:**
> ```
> 1 - 2 - 3
>     |
>     4
> ```
> deg(1)=1, deg(2)=3, deg(3)=1, deg(4)=1
> Two odd vertices (2 and others have degree 1,3) → Euler path from 1 to 3 (or vice versa)

**Algorithm (Fleury's Algorithm):** To find an Euler circuit:
1. Start at any vertex
2. Follow edges, never crossing a "bridge" unless necessary
3. Remove edges as you traverse them

## Hamilton Paths and Circuits

### Hamilton Paths

> [!definition] Hamilton Path
> A **Hamilton path** is a path that visits every vertex exactly once. 

> [!definition] Hamilton Circuit
> A **Hamilton circuit** is a circuit that visits every vertex exactly once (except starting vertex appears at beginning and end).

> [!example] Hamilton vs Euler
> **Euler:** Use every EDGE once
> **Hamilton:** Visit every VERTEX once

> [!example] Hamilton Examples
> **Example 1:** Complete graph Kₙ
> Always has a Hamilton circuit (many of them!)
> 
> **Example 2:**
> ```
> 1 - 2
> |   |
> 3 - 4
> ```
> Hamilton circuit: 1 - 2 - 4 - 3 - 1

> [!note] Hamilton Circuits are Hard! 
> Unlike Euler circuits, there's no simple test for Hamilton circuits.  Finding them is an NP-complete problem.

**Sufficient conditions:**

> [!theorem] Dirac's Theorem
> If G is a simple graph with n ≥ 3 vertices and every vertex has degree ≥ n/2, then G has a Hamilton circuit.

> [!theorem] Ore's Theorem
> If G is a simple graph with n ≥ 3 vertices and deg(u) + deg(v) ≥ n for every pair of non-adjacent vertices u, v, then G has a Hamilton circuit.

## Shortest Path Algorithms

### Dijkstra's Algorithm

> [! note] Dijkstra's Algorithm
> Finds the shortest path from a source vertex to all other vertices in a weighted graph with non-negative edge weights. 
> 
> **Time Complexity:** O((|V| + |E|) log |V|) with a priority queue

**Algorithm:**
1. Initialize distances: dist[source] = 0, dist[all others] = ∞
2. Mark all vertices as unvisited
3. While unvisited vertices remain:
   - Select unvisited vertex u with minimum dist[u]
   - For each neighbor v of u:
     - If dist[u] + weight(u,v) < dist[v]:
       - Update dist[v] = dist[u] + weight(u,v)
   - Mark u as visited

> [!example] Dijkstra Example
> ```
>     1
>   /  \
>  4    2
> /      \
> A   3   B
> \      /
>  5    6
>   \  /
>     C
> ```
> 
> Find shortest path from A: 
> - dist[A] = 0
> - dist[B] = min(4+2, 5+6) = 6
> - dist[C] = min(5, 6+6) = 5

### Bellman-Ford Algorithm

> [!note] Bellman-Ford Algorithm
> Handles negative edge weights (but not negative cycles).
> Can detect negative cycles. 
> 
> **Time Complexity:** O(|V| · |E|)

## Planar Graphs

> [!definition] Planar Graph
> A graph is **planar** if it can be drawn in the plane without any edges crossing.

> [!example] Planar Examples
> - K₄ is planar
> - C₅ is planar
> - Any tree is planar

> [!example] Non-Planar Examples
> - K₅ (complete graph on 5 vertices) is NOT planar
> - K₃,₃ (complete bipartite graph) is NOT planar

### Euler's Formula

> [!theorem] Euler's Formula for Planar Graphs
> If G is a connected planar graph with v vertices, e edges, and f faces (regions), then:
> v - e + f = 2

> [!example] Euler's Formula Example
> Cube graph: 
> - v = 8 vertices
> - e = 12 edges
> - f = 6 faces
> 
> Check: 8 - 12 + 6 = 2 ✓

> [!theorem] Corollary
> If G is a connected planar simple graph with v ≥ 3 vertices and e edges, then:
> e ≤ 3v - 6

**This proves K₅ is not planar:** K₅ has v=5, e=10.  But 3(5)-6 = 9 < 10.

> [!theorem] Kuratowski's Theorem
> A graph is planar if and only if it does not contain a subgraph that is a subdivision of K₅ or K₃,₃.

## Graph Coloring

> [!definition] Graph Coloring
> A **k-coloring** of a graph assigns colors to vertices such that: 
> - Exactly k colors are used
> - No two adjacent vertices have the same color

> [!definition] Chromatic Number
> The **chromatic number** χ(G) is the minimum number of colors needed to color G.

> [!example] Chromatic Number Examples
> - χ(K₁) = 1 (single vertex)
> - χ(Kₙ) = n (complete graph needs n colors)
> - χ(Cₙ) = 2 if n is even, 3 if n is odd
> - χ(bipartite graph) = 2

**Applications:**
- Scheduling (vertices = tasks, edges = conflicts)
- Register allocation in compilers
- Map coloring

> [!theorem] Four Color Theorem
> Every planar graph can be colored with at most 4 colors.

(Proved in 1976 using computer assistance - very famous theorem!)

## Graph Representation

### Adjacency Matrix

> [!definition] Adjacency Matrix
> For a graph G with n vertices, the **adjacency matrix** A is an n × n matrix where: 
> 
> A[i][j] = {1 if there's an edge from i to j; 0 otherwise}

> [!example] Adjacency Matrix Example
> ```
> 1 - 2
> |   |
> 3 - 4
> ```
> 
> ```
>   1 2 3 4
> 1[0 1 1 0]
> 2[1 0 0 1]
> 3[1 0 0 1]
> 4[0 1 1 0]
> ```

**Properties:**
- Symmetric for undirected graphs
- Space:  O(V²)
- Check if edge exists: O(1)
- Find all neighbors: O(V)

### Adjacency List

> [!definition] Adjacency List
> For each vertex, maintain a list of adjacent vertices.

> [!example] Adjacency List Example
> ```
> 1 - 2
> |   |
> 3 - 4
> ```
> 
> ```
> 1: [2, 3]
> 2: [1, 4]
> 3: [1, 4]
> 4: [2, 3]
> ```

**Properties:**
- Space: O(V + E)
- Check if edge exists: O(deg(v))
- Find all neighbors: O(deg(v))

## Graph Traversal

See [[Algorithms]] for DFS and BFS details.

### Depth-First Search (DFS)

**Algorithm:**
1. Start at a vertex
2. Explore as far as possible along each branch
3. Backtrack when necessary

**Applications:** Cycle detection, topological sorting, finding connected components

### Breadth-First Search (BFS)

**Algorithm:**
1. Start at a vertex
2. Visit all neighbors first
3. Then visit neighbors of neighbors, etc.

**Applications:** Shortest path in unweighted graphs, level-order traversal

## Practice Problems

1. How many edges does K₁₀ have? 

2. Prove:  In any graph, the number of odd-degree vertices is even.

3. Determine if this graph has an Euler circuit: 
   ```
   1-2-3
   | | |
   4-5-6
   ```

4. Does K₅ have a Hamilton circuit?  If so, how many? 

5. Use Dijkstra's algorithm to find shortest paths from A in: 
   ```
   A --2-- B
   |  \    |
   3   1   4
   |    \  |
   C --5-- D
   ```

6. Is K₃,₃ planar?  Prove your answer.

7. What is χ(C₇)?

8. Draw the adjacency matrix for K₄.

9. In a social network with 100 people where everyone has at least 50 friends, prove there's a group of 3 mutual friends (triangle).

10. Prove: A graph with n vertices and more than n-1 edges contains a cycle.

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/10-Trees]] - Special graphs (connected, acyclic)
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Graphs represent relations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Graph algorithms (DFS, BFS, shortest path)
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Counting graphs and paths
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/13-Boolean Algebra]] - Circuit design uses
