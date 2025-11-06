# An ordered pair
$(a, b)$ is a set

Like we see in graphing with 

This is how we will describe a set instead of a point
$(a,b) = \Bigl\{\{a\},\{a,b\}\Bigr\}$                 $\leftarrow$ This is how you define a set
$(1,2) = \Bigl\{\{1\},\{1,2\}\Bigr\}$ 
$(2,1) = \Bigl\{\{2\},\{2,1\}\Bigr\}$
$(-2,0) = \Bigr\{\{-2\},\{-2,0\}\Bigr\}$



```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.21 - 14.45pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```



## Example

$A \times B$ is the set
First element comes from $x$ second set comes from $y$
With this idea we can make a lot for sets

Its important to remember "EACH ELEMENTS HAS TO PAIR WITH EACH OTHER"

If we like say that:
$X = \{0,1,2\}$ and $Y=\{0,1\}$
$X \times Y$ would in this scenario look like this:
$x \times y = \{(0,0),(0,1),(1,0),(1,1),(2,0),(2,1)\}$
if we say $Y \times X$ instead it would get reversed
$Y \times X = \{(0,0),(0,1),(0,2),(1,0),(1,1),(1,2)\}$  

## Find the size of cartesian product
What is the cardinality of $A \times B$
What is the size

if $|A| = m$ and $|B| = n$
$|A \times B| = m \cdot n$

lets say $|x| = 3$
and $|y| = 2$
then $|x \times y| = 3 \cdot 2 = 6$

## Tuples
- 3-tuple
$$
A \times B \times C = \{(a,b,c) | a \in A, b \in B, c \in C\}
$$
- n-tuple
	- is the same but infinite

## Crossing example
if we have an set A that includes a and b and we have an set B that includes c og d
$A = \{a,b\}$             $B=\{c,d\}$
then if we cross A and B
$A \times B = \{(a,c),(a,d),(b,c),(b,d)\}$
We can also look at $B^2$ how that would look
$B^2 = B \times B = \{(c,c),(c,d),(d,c),(d,d)\}$
what if we cross empty with our set we get nothing
$\emptyset \times A = \emptyset$
$|\emptyset \times A| = |\emptyset| \cdot |A| = 0 \cdot 2 = 0$

lets try to look at another example
if $|B| = m$ and $|A|=n$
then 
$|A \times B| = n \cdot m$
$|A^2|=n\cdot n=n^2$
then if we use another number instead of 2 we can get something like this
$|B^{32}\times A^{19}|=m^{32}\cdot n^{19}$

