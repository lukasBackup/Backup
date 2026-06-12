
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
\beign

$$

# Graphical Representation
# Array Representation
# Weighted Union and collapsing find