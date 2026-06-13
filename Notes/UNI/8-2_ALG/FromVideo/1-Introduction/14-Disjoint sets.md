
# Disjoint sets and operations
here we have an none connected and none directed graph


```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 13.42pm.drawing",
	"width": 418,
	"aspectRatio": 1.1587328389911522
}
```
Each component is represented as an set
$$
\begin{array}{l}
    s_1=\{1,2,3,4\} \\
    s_2=\{5,6,7,8\}
\end{array}
$$
what is then a disjoint here?
disjoint just means that 2 sets does not have anything in common
$$
s_1\cap s_2=\varnothing
$$
we primarily prefer only 2 options
1. Find
	- Find the set an element belong to
2. Union
	- try to connect by adding an edge (preforming an union operation)
	- lets say we connect $(4,8)$ we will now get an set = $s_1\cup s_2=\{1,2,3,4,5,6,7,8\}$
	- We does the same thing just on $(1,5)$ both numbers belong to same set, then there is a cycle in the graph

# Detecting a cycle
We have this example, in this example we have numbered the lines!


```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 14.32pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
We have included all the edges of this graph
$$
u=\{1,2,3,4,5,6,7,8\}
$$
What we will do is go through all the edges
we start from 1 and goes to 2 $(1,2)$
we find $(1,2)$ and preform union on it.
$s_1=\{1,2\}$
Then its removed and put into set 1 ($s_1$)
now we find $(3,4)$
$s_2=\{3,4\}$
Then remove and put into set 2 ($s_2$)
you get the point. We can ilustate it like this:
$$
\begin{array}{l}
    u=\{1,2,3,4,5,6,7,8\} \\ \\
    
    \text{find} \ \ (1,2) \\
    \text{Union preform} \ \ s_1=\{1,2\} \\
    u=\{\not1,\not2,3,4,5,6,7,8\} \\ \\
    
    \text{find} \ \ (3,4) \\
    \text{Union preform} \ \ s_2=\{3,4\} \\
    u=\{\not1,\not2,\not3,\not4,5,6,7,8\} \\ \\
    
    \text{find} \ \ (5,6) \\
    \text{Union preform} \ \ s_3=\{5,6\} \\
    u=\{\not1,\not2,\not3,\not4,\not5,\not6,7,8\} \\ \\
     
    \text{find} \ \ (7,8) \\
    \text{Union preform} \ \ s_4=\{7,8\} \\
    u=\{\not1,\not2,\not3,\not4,\not5,\not6,\not7,\not8\} \\ \\
\end{array}
$$
Then now all is removed but we are not done because the next edge we need to look at is line 5 $(2,4)$
Because the set $u$ is already removed every element we look into each $s$ set
$$
\begin{array}{l}
    s_1=\{1,2\} \\
    s_2=\{3,4\} \\
    s_3=\{5,6\} \\
    s_4=\{7,8\} \\ \\
    
    \text{find} \ \ (2,4) \\
    \text{preform union} \ \ s_5=\{1,2,3,4\} \\
    \cancel{s_1=\{1,2\}} \\
    \cancel{s_2=\{3,4\}} \\ \\
    
    \text{find} \ \ (2,5) \\
    \text{preform union} \ \ s_6=\{1,2,3,4,5,6\} \\
    \cancel{s_3=\{5,6\}} \\
    \cancel{s_5=\{1,2,3,4\}} \\ \\
    
    \text{find} \ \ (1,3) \\
    \text{They are both in:} \ \ s_6=\{1,2,3,4,5,6\} \\
    \text{There is a cycle:} \quad s_6=\{1,2,3,4,5,6\} \\
    \text{Therefore we do not include!} \\ \\
     
    \text{find} \ \ (6,8) \\
    \text{preform union} \ \ s_7=\{1,2,3,4,5,6,7,8\} \\
    \cancel{s_6=\{1,2,3,4,5,6\}}\\
    \cancel{s_4=\{7,8\}} \\ \\
     
    \text{find} \ \ (5,7) \\
    \text{They are both in:} \ \ s_7=\{1,2,3,4,5,6,7,8\} \\
    \text{There is a cycle:} \quad s_7=\{1,2,3,4,5,6,7,8\} \\
    \text{Therefore we do not include!} \\ \\
\end{array}
$$

# Graphical Representation
We have the same illustation as before
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 14.32pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
Now we write some nodes under each element

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 15.12pm.drawing",
	"width": 738,
	"aspectRatio": 4.369305064160682
}
```
if i include $(1,2)$ $s_1=\{1,2\}$ we will not do it like this we will draw it instead

To illustate the first 4 edges:
$s_1=\{1,2\}$
```s1
1
↑
2
```
$s_2=\{3,4\}$
```s2
3
↑
4
```
$s_3=\{5,6\}$
```s3
5
↑
6
```
$s_4=\{7,8\}$
```s4
7
↑
8
```
When we look at the next edges we just look at these sets.
lets say we want to find $(2,4)$
Then we way *"who is a parent of 2 that is 1"* and *"who is a parent of 4 that is 3"*
Then how would we preform an union on these 2 sets $s_1, s_2$?
```s5
  1 
 ↗ ↖
2   3
      ↖
       4
```
now lets do it on the 6. edge. That would mean find $(2,5)$ and union on new set $s_5$ seen above, and $s_3$ 
```s6
  1 
 ↗ ↖ ↖
2   3  5
      ↖  ↖
       4  6
```
You can now see that 1 become the parent of 5. It does that because the set $s_5$ has more elements.

When looking at the 7. edge (the cycle) we can see the 2 elements $(1,3)$ has the same parent therefore its a cycle so we do not go further.
# Array Representation
We will now do the same as before just by using an array instead
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 15.12pm.drawing",
	"width": 738,
	"aspectRatio": 4.369305064160682
}
```
we will do this on the same illustation as before:
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.12 - 14.32pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
we will just use an array instead 

| Parent | -1  | -1  | -1  | -1  | -1  | -1  | -1  | -1  |
| ------ | --- | --- | --- | --- | --- | --- | --- | --- |
|        | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   |
Find $(1,2)$ to find its constant time.
in this senario - shows its an parent the number tells how many nodes there are and a positive number means who the parent are.
meaning if we do 
```s1
1
↑
2
```
The table become

| Parent | -2  | 1   | -1  | -1  | -1  | -1  | -1  | -1  |
| ------ | --- | --- | --- | --- | --- | --- | --- | --- |
|        | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   |
Find $(3,4)$ 
```s2
3
↑
4
```
Therefore the table becomes:

| Parent | -2  | 1   | -2  | 3   | -1  | -1  | -1  | -1  |
| ------ | --- | --- | --- | --- | --- | --- | --- | --- |
|        | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   |
Find $(5,6)$
```s3
5
↑
6
```

| Parent | -2  | 1   | -2  | 3   | -2  | 5   | -1  | -1  |
| ------ | --- | --- | --- | --- | --- | --- | --- | --- |
|        | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   |
Find $(7,8)$
```s4
8
↑
7
```

| Parent | -2  | 1   | -2  | 3   | -2  | 5   | -2  | 7   |
| ------ | --- | --- | --- | --- | --- | --- | --- | --- |
|        | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   |
Find $(2,4)$
They have different parent therefore we preform union

| Parent | -4  | 1   | 1   | 3   | -2  | 5   | -2  | 7   |
| ------ | --- | --- | --- | --- | --- | --- | --- | --- |
|        | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   |
Find $(2,5)$
They have different parent therefore we preform union.
Because 1 has more nodes it becomes parent. (whos rank is greater?)

| Parent | -6  | 1   | 1   | 3   | 1   | 5   | -2  | 7   |
| ------ | --- | --- | --- | --- | --- | --- | --- | --- |
|        | 1   | 2   | 3   | 4   | 5   | 6   | 7   | 8   |
Find $(1,3)$
parent is same therefore belong to same set (cycle)

**We take range and weight in these examples. This is called weighted union**
This is just 2 constant steps all time 
1. Find
2. Union
It can take a long time.
# Collapsing Find (Path Compression)

The problem with the previous approach is that the trees can become deep.

Consider the following set:

```text
1
↑
2
↑
3
↑
4
↑
5
↑
6
```

The array representation would be:

| Parent | -6 | 1 | 2 | 3 | 4 | 5 |
| ------- | --- | --- | --- | --- | --- | --- |
| Node | 1 | 2 | 3 | 4 | 5 | 6 |

If we want to find the parent of node $6$, we must follow:

```text
6 → 5 → 4 → 3 → 2 → 1
```

This takes several steps.

## Path Compression

When performing a `find(6)` operation, we already know that the root is `1`.

Instead of leaving the structure unchanged, we make every node on the path point directly to the root.

Before compression:

```text
1
↑
2
↑
3
↑
4
↑
5
↑
6
```

After compression:

```text
      1
   ↗ ↑ ↖ ↖ ↖
  2  3  4  5  6
```

Now every node points directly to the root.

The array becomes:

| Parent | -6 | 1 | 1 | 1 | 1 | 1 |
| ------- | --- | --- | --- | --- | --- | --- |
| Node | 1 | 2 | 3 | 4 | 5 | 6 |

## Example

Suppose we perform:

```cpp
find(6);
```

We traverse:

```text
6 → 5 → 4 → 3 → 2 → 1
```

and discover that `1` is the root.

We then update all visited nodes:

```cpp
parent[6] = 1;
parent[5] = 1;
parent[4] = 1;
parent[3] = 1;
parent[2] = 1;
```

The next time we perform:

```cpp
find(6);
```

we immediately get:

```text
6 → 1
```

which takes only one step.

# Weighted Union + Path Compression

The two optimizations are usually used together.

## 1. Weighted Union (Union by Size)

Always attach the smaller tree under the larger tree.

```text
Small tree → Large tree
```

This prevents tall trees from being created.

## 2. Path Compression

Whenever we perform a find operation, we make every visited node point directly to the root.

```cpp
find(x);
```

compresses the path.

# Time Complexity

Without any optimizations:

| Operation | Complexity |
| ---------- | ---------- |
| Find | $O(n)$ |
| Union | $O(n)$ |

With **Weighted Union**:

| Operation | Complexity |
| ---------- | ---------- |
| Find | $O(\log n)$ |
| Union | $O(\log n)$ |

With **Weighted Union + Path Compression**:

| Operation | Complexity |
| ---------- | ---------- |
| Find | $O(\alpha(n))$ |
| Union | $O(\alpha(n))$ |

where $\alpha(n)$ is the **inverse Ackermann function**.

The inverse Ackermann function grows so slowly that for any realistic value of $n$:

$$
\alpha(n) \leq 5
$$

Therefore, Union-Find with path compression is considered **almost constant time** in practice.

# Summary

A **Disjoint Set (Union-Find)** data structure supports two operations:

## 1. Find

- Determine which set an element belongs to.
- Implemented by following parent pointers until the root is found.

## 2. Union

- Merge two different sets together.
- Usually performed using weighted union to keep trees shallow.

To make the structure efficient, we use:

- **Union by Size (Weighted Union)** → keeps trees small.
- **Path Compression (Collapsing Find)** → flattens trees during find operations.

Together they allow cycle detection in graphs and provide nearly constant-time set operations.

## Cycle Detection Algorithm

Given an edge $(u,v)$:

1. Find the root of $u$.
2. Find the root of $v$.
3. If the roots are the same:
   - A cycle exists.
   - Do **not** perform the union.
4. Otherwise:
   - Perform a union operation.
   - Merge the two sets.

```cpp
for (Edge e : edges)
{
    if (find(e.u) == find(e.v))
    {
        // Cycle detected
    }
    else
    {
        union(e.u, e.v);
    }
}
```

This is one of the most common applications of the Disjoint Set data structure and is heavily used in graph algorithms such as Kruskal's Minimum Spanning Tree algorithm.