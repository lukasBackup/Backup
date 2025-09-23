# Subsets
If A is a subset of B $A \subseteq B$ , then every element in A must also be in B

```handwritten-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Writing/2025.9.20 - 7.37am.writing"
}
```

A propper subset is defined by:
$A \subset B$ This means that A must be smaller than B

## True false
we need to find elements that fit in the other set
$A = \{a,b\} \subseteq B = \{a,b,c\}$     True

```handwritten-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Writing/2025.9.20 - 7.43am.writing"
}
```

$A = \{c,d\} \subseteq \{c,d\}$   True

```handwritten-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Writing/2025.9.20 - 7.47am.writing"
}
```
$A = \{a\} \not\subseteq B= \Bigl\{\{a\}\Bigr\}$   False

```handwritten-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Writing/2025.9.20 - 7.51am.writing"
}
```

$\emptyset \subseteq \{x,y,z\}$   True
$= \{ \ \ \ \} \subseteq \{x,y,z\}$
$\emptyset$ er et subset af alle set
# Powersets

Powersets is defined with $P(A)$ 
A powerset is all possible sets of A

lets say we have a set named A that looks like this:
$A = \{a,b\}$
$P(A)=\Bigl\{\emptyset,\{a\},\{b\},\{a,b\}\Bigr\}$
We can display that in a graph

```handwritten-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Writing/2025.9.23 - 17.31pm.writing"
}
```
If $|A|=n$, Then $|P(A)|=2^{|A|} =2^n$
That means that if $|A| =6$
the power set would look like this:
$|P(A)| = 2^{|A|}=2^6 = 64$

## Tricky question
what is the powerset of an empty set?
$P(\emptyset)=\{\emptyset\}=\Bigl\{\{ \ \ \}\Bigr\}$
We can see it like this:
$|\emptyset| = 0$
$|P(\emptyset)|=2^0=1$
---
What if we have a set of an empty set in a powerset?
$P(\{\emptyset\}) = \Bigl\{\emptyset,\{\emptyset\}\Bigr\}$
We can look at it like this:
$|\{\emptyset\}|=1$
$|P(\{\emptyset\})|=2^1=2$

We can draw an graph like this:
```handwritten-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Writing/2025.9.23 - 17.53pm.writing"
}
```

A subset is the element of the powerset
Is $A \subseteq P(A)$ for any A   NO
Is $A \in P(A)$ for any A    YES
*It is an element therefor YES*

Let $|C|=k$ and $|D|=j$, Then what is $|P(C\times D)|$
$|C\times D|=|C|\cdot |D|$                  $|P(C\times D)|=2^{|C\times D|}=2^{kj}$
	$=kj$ 
---
Lets try to list the elements of $P(P(\emptyset))$
$P(\{\emptyset\})=\Bigl\{\emptyset,\{\emptyset\}\Bigr\}$

What if we look at this instead
If $|A|=m$ , what is $\Biggl|P\Biggl(P\Bigl(P(A)\Bigr)\Biggr)\Biggr|$
We can simplify it like this:
$$
\begin{array}{l}
= 2^{|P(P(A))|} \\
= 2^{2^{|P(A)|}} \\
= 2^{2^{2^{2^{|A|}}}}
\end{array}
$$



# Relations
