# Propositions

A **proposition** is a statement that can be either **true (T)** or **false (F)**, but not both.
Examples:
- $2+2=4$ → **True**
- $2+2=5$ → **False**

We use small letters (usually $p, q, r$) to denote propositions.

Examples:
- $p$: "Copenhagen is the capital of Denmark" (T)
- $q$: "2+2=5" (F)


## Negation (NOT) $\lnot p$
Negation flips the truth value.

Truth Table:

| $p$ | $\lnot p$ |
| --- | --------- |
| T   | F         |
| F   | T         |
Example:  
$p$: $2+2=4$ (T)  
$\lnot p$: $2+2\neq 4$ (F)


### Conjunction = AND $p\land q$
Truth Table:

| $p$ | $q$ | $p \land q$ |
| --- | --- | ----------- |
| T   | T   | T           |
| T   | F   | F           |
| F   | T   | F           |
| F   | F   | F           |

### Disjunction = OR $p\lor q$
Truth Table:

| $p$ | $q$ | $p \lor q$ |
| --- | --- | ---------- |
| T   | T   | T          |
| T   | F   | T          |
| F   | T   | T          |
| F   | F   | F          |


### Exclusive OR = XOR $p\oplus q$
Truth Table:

| $p$ | $q$ | $p \oplus q$ |
| --- | --- | ------------ |
| T   | T   | F            |
| T   | F   | T            |
| F   | T   | T            |
| F   | F   | F            |


### Implication = IF…., Then …  $p\rightarrow q$ 
Truth table:

| $p$ | $q$ | $p \rightarrow q$ |
| --- | --- | ----------------- |
| T   | T   | T                 |
| T   | F   | F                 |
| F   | T   | T                 |
| F   | F   | T                 |

``` C
if (p) 
{
	return q;
}
else 
{
	return true;
}
```

### BI-Implication $p \leftrightarrow q$
Truth table:

| $p$ | $q$ | $p \leftrightarrow q$ |
| --- | --- | --------------------- |
| T   | T   | T                     |
| T   | F   | F                     |
| F   | T   | F                     |
| F   | F   | T                     |

## Precedence

| Operator          | Precedence |
| ----------------- | ---------- |
| $\lnot$           | 1          |
| $\land$           | 2          |
| $\lor$            | 3          |
| $\rightarrow$     | 4          |
| $\leftrightarrow$ | 5          |

$$
\biggl(\Bigl((\lnot p)  \lor (q \land r)\Bigr)  \rightarrow  s\biggr),\quad (p \rightarrow  q)  \leftrightarrow  (r \rightarrow  s), \quad \Bigr((p \land  \lnot  q)  \lor r\Bigr)  \rightarrow  s, \quad p  \rightarrow q \rightarrow r
$$$$
\lnot p  \lor q \land r \rightarrow  s,\quad p \rightarrow  q  \leftrightarrow  r \rightarrow  s, \quad p \land  \lnot  q  \lor r  \rightarrow  s, \quad p  \rightarrow q \rightarrow r
$$



# Compound Propositions

Sometimes different expressions evaluate to the same result.

Example:  
$(p \rightarrow q) \land (q \rightarrow p) \equiv p \leftrightarrow q$

Truth table:


# With Bits (bit operations)

Logical operators can also be applied to bits.

truth table:

| $p$ | $q$ | $p \lor q$ | $p \land q$ | $p \oplus q$ |
| --- | --- | ---------- | ----------- | ------------ |
| 1   | 1   | 1          | 1           | 0            |
| 1   | 0   | 1          | 0           | 1            |
| 0   | 1   | 1          | 0           | 1            |
| 0   | 0   | 0          | 0           | 0            |

XOR example:

$$
01100 \oplus 00111 = 01011
$$
# Tautology and Contradiction

- A compound proposition that is **always true** = _tautology_.
- A compound proposition that is **always false** = _contradiction_.

Example

|     |           | Tautology        | Contradiction     |
| --- | --------- | ---------------- | ----------------- |
| $p$ | $\lnot p$ | $p \lor \lnot p$ | $p \land \lnot p$ |
| T   | F         | T                | F                 |
| F   | T         | T                | F                 |


# Logical Equivalence

Two propositions $p$ and $q$ are **equivalent** if they always have the same truth values.  
We denote this by $p \equiv q$

truth table:

| $p$ | $q$ | $p \rightarrow q$ | $q \rightarrow p$ | $(p\rightarrow q)\land(q\rightarrow p)$ | $\equiv$ | $p \leftrightarrow q$ |
| --- | --- | ----------------- | ----------------- | --------------------------------------- | -------- | --------------------- |
| T   | T   | T                 | T                 | T                                       |          | T                     |
| T   | F   | F                 | T                 | F                                       |          | F                     |
| F   | T   | T                 | F                 | F                                       |          | F                     |
| F   | F   | T                 | T                 | T                                       |          | T                     |

$$
(p \rightarrow q) \land (q \rightarrow p) \equiv p \leftrightarrow q 
$$
# **De Morgans laws**
De Morgans laws are some useful equivalences that can be used to simplify propositions

Turns an AND into an OR or an OR into an AND

It looks like this:
$$
\begin{array}{l}
\lnot(q \lor p) \equiv \lnot (p \land \lnot q) \\
\lnot(q \land p) \equiv \lnot (p \lor \lnot q)
\end{array}
$$
Truth table:

| $p$ | $q$ | $p \lor q$ | $\lnot(q \lor p)$ | $\lnot p$ | $\lnot q$ | $\lnot p \land \lnot q$ |
| --- | --- | ---------- | ----------------- | --------- | --------- | ----------------------- |
| T   | T   | T          | F                 | F         | F         | F                       |
| T   | F   | T          | F                 | F         | T         | F                       |
| F   | T   | T          | F                 | T         | F         | F                       |
| F   | F   | F          | T                 | T         | T         | T                       |

# Conditional Disjunction equivalence
See slides

Truth table

| $p$ | $q$ | $p \rightarrow q$ | $\lnot p$ | $\lnot p \lor q$ |
| --- | --- | ----------------- | --------- | ---------------- |
| T   | T   | T                 | F         | T                |
| T   | F   | F                 | F         | F                |
| F   | T   | T                 | T         | T                |
| F   | F   | T                 | T         | T                |



# A Distributive Law
$$
p \lor (q \land r) \equiv (p\lor q) \land (p\lor r)

$$
Proving this with this table:

| $p$ | $q$ | $r$ | $q \lor r$ | $p \lor (p\land r)$ | $p\lor q$ | $p\lor r$ | $(p \lor q) \land (p\lor r)$ |
| --- | --- | --- | ---------- | ------------------- | --------- | --------- | ---------------------------- |
| T   | T   | T   | T          | T                   | T         | T         | T                            |
| T   | T   | F   | T          | T                   | T         | T         | T                            |
| T   | F   | T   | T          | T                   | T         | T         | T                            |
| T   | F   | F   | F          | T                   | T         | T         | T                            |
| F   | T   | T   | T          | T                   | T         | T         | T                            |
| F   | T   | F   | T          | F                   | T         | F         | F                            |
| F   | F   | T   | T          | F                   | F         | T         | F                            |
| F   | F   | F   | F          | F                   | F         | F         | F                            |
## Meaning:
1. **$q \lor r$**
    - True if either $q$ or $r$ is true.
2. **$p \lor (p \land r)$**
    - Use distributive logic: $p \lor (p \land r) \equiv p$  
        So this column should always match the value of **$p$**.
3. **$p \lor q$**
    - True if either $p$ or $q$ is true.
4. **$p \lor r$**
    - True if either $p$ or $r$ is true.
5. **$(p \lor q) \land (p \lor r)$**
    - AND of previous two columns.
$$
p \land (q \lor r) \equiv (p \land q) \lor (p \land r)
$$
# Other Equivalences
- Double negation: $\lnot(\lnot p) \equiv p$
- Associativity of $\lor$: $(p \lor q) \lor r \equiv p \lor (q \lor r)$
- Associativity of $\land$: $(p \land q) \land r \equiv p \land (q \land r)$

# Propositional Functions and Quantifiers
A **propositional function** is a statement depending on a variable (e.g., $P(x)$).

- Universal quantifier ($\forall$): “For all”  
	- Example: $\forall x \in \mathbb{Z}, ; x+0 = x$
- Existential quantifier ($\exists$): “There exists at least one”  
	- Example: $\exists x \in \mathbb{R}, ; x^2 = 4$
- Unique existence ($\exists !$): “There exists exactly one”

# Sets
A **set** is an unordered collection of distinct objects.  
If $e$ is in $S$, we write $e \in S$.

## examples of representing a set

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.11.6 - 15.34pm.drawing",
	"width": 497.7109375,
	"aspectRatio": 1.3473755451177296
}
```
There is no order in a set and repeted elements are only shown once

Examples:
- $B = {0,1}$
- Empty set: $\emptyset$

A set can also contain other sets.

## Some important sets

- $\mathbb{N_0} = {0,1,2,3, \dots}$ (natural numbers incl. 0)
- $\mathbb{N} = {1,2,3, \dots}$ (natural numbers excl. 0)
- $\mathbb{Z}$ = integers
- $\mathbb{R}$ = real numbers
- $\mathbb{C}$ = Complex numbers
- $\mathbb{Q}$ = Rational numbers (fractions)

## Set Builder notation
"such that" is shown by `|`
It is basically just a rule given to us

Not all sets can be described by listing the elements (or using $\dots$ ). We then can use the set builder notation to describe which elements belong to the set. Let `D` be a domain of discourse and `P` a propositional function, then 
$$
S = \{e \in D \ | \ Q(e) \ \}
$$
is the set of all elements in `D` for which `Q(e)` is true.
- $P = \{p \in \mathbb{N} \ | \ p \ is \ a \ prime$
- $\mathbb{Q}= \{ \frac{p}{q} \ | \ p,q \in \mathbb{Z}, q \neq 0 \}$

## intervals Predefined sets 
Assume $a, b \in\mathbb{R}$ and $a \leq$ then the following are non-empty sets

- $I_1 = [a,b] = \{x \in\mathbb{R} | a\leq x \leq b\}$                 $a\in I_1$    $b\in I_1$
- $I_2 = [a,b] = \{x \in\mathbb{R} | a\leq x < b \}$                 $a \in I_2$    $b\not\in I_2$
- $I_3 = [a,b] = \{x \in\mathbb{R} | a < x \leq b \}$                 $a\not\in I_3$    $b \in I_3$
- $I_4 = [a,b] = \{x \in\mathbb{R} | a < x < b \}$                 $a\not\in I_4$    $b\not\in I_4$
If a > b then these intervals are all the empty set.
## Subsets
- $A \subseteq B$: $A$ is a subset of $B$
- $A \subsetneq B$: $A$ is a _proper_ subset of $B$
- $\emptyset \subseteq S$: empty set is subset of every set
- $S \subseteq S$: every set is subset of itself
# Operations on Sets
- Union: $A \cup B$ (all elements in $A$ or $B$)
- Intersection: $A \cap B$ (all elements in both $A$ and $B$)
- Difference: $A \setminus B$ (all elements in $A$ but not $B$)
- Universe: $U$ (the area around the sets)

## Set Identities
These behave like logical laws.

Example:
- $A \cup \emptyset = A$
- $A \cap U = A$ (where $U$ is the universal set)
- Membership tables can be used to prove equivalences.


## Cardinality of sets
Count the elements
let $C=\{yellow,blue,red\}$
1. yellow is an element of C                   $yellow \in C$
2. Green is not an element of C             $Green \not\in C$
3. The cardinality of C is 3                     $|C|=3$

here is C an example
The absolute value / size of an set is shown by $|C|$

# Operations on sets
not very different to sets
## Union of sets
The union of two sets A and B is the set containing all elements that are in A or B. Its denoted by $A \cup B$
$$A \cup B = \{x \ | \ x \in A \lor x \in B\}$$

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.19 - 14.40pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
### Examples
1. $A = \Bigl\{\emptyset ,a,\{b\}\Big\} \ \ , \ \ B = \{a,b,c\}$
	- $A \cup B = \Bigl\{\emptyset,a,\{b\},b,c\Bigl\}$
	- So the union have 5 elements and remember b is not the same as the set of b: $\{b\}$
2. $A = \{1,2\} \ \ , \ \ B=\{A,b\}$
	- $A \cup B = \{1,2,A,b\}$
	- It does not matter what way it goes: $A \cup B = B \cup A$
## Intersection of sets
The intersection of two sets A and B is the set containing all elements that are in A and B. It is denoted by: $A \cap B$
$$
A \cap B = \{x \ | \ x \in A \land x \in B\}
$$

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.19 - 14.52pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
### Example
We need to look at elements that are in both sets
1. $A = \Bigl\{\emptyset ,a,\{b\}\Big\} \ \ , \ \ B = \{a,b,c\}$
	- $A \cap B = \{a\}$
2. $A = \{1,2\} \ \ , \ \ B=\{A,b\}$
	- There is no common elements that means the its just empty set
	- $A \cap B = \emptyset$

## Cardinality of Intersections and Union
### Theorem
if A and B are finite sets then the following equation holds
$$ |A\cup B| = |A| + |B| - |A\cap B|$$

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.19 - 15.18pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
The reason for this formular is because:
if we count every element in B and then count every element in A we get A, B and the intersection twice (in) therefor we need to subtract the intersection of A and B $|A\cap B|$ 




## Difference of sets
The difference of two sets A and B is the set containing all elements that are in A but not in B. It is denoted by $A - B$ or $A \setminus B$
$$
A \setminus B = \{x \ | \ x \in A \land x \not\in B\}
$$

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.19 - 15.24pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
#### Examples
We take everything there is already in A but without elements that is in B (THE INTERSECTION!)
This one does not commute because $A \setminus B \neq B \setminus A$

1. $A = \Bigl\{\emptyset ,a,\{b\}\Big\} \ \ , \ \ B = \{a,b,c\}$
	- $A \setminus B = \Bigl\{\emptyset,\{b\}\Bigl\} \quad \quad B \setminus A = \{b,c\}$ 
2. $A = \{1,2\} \ \ , \ \ B=\{A,b\}$
	- $A\setminus B = A \quad \quad B\setminus A = B$
	- Because there is no overlap nothing gets removed therefor the difference of A and B is just all of the set.

## The Complement of a set
This is closely related to the not operator
Let $U$ be the universal set (universe). The complement of a set A (wrt. U) is the set containing all elements in $U$ that are not in A ($U \setminus A$). it is denoted by $\bar{A}$
$$
\begin{array}{l}
\bar{A} = \{x \in U \ | \ x \not\in A\} \\
\bar{A} = U \setminus A
\end{array}
$$
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.19 - 15.38pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
### Examples
1. $U = \{1,2,3\} \ , \ A=\{1\}$
	- $\bar{A} = \{2,3\}$
2. $\bar{\bar{A}}$
	- $\bar{\bar{A}} = A$
	- The reason of this is, if i take the complement of the complement i just go back into A
## Set identities
Analogous to predicate logc, several set identities exist
1. $\bar{\bar{A}} = A$ (Double Complement)       $\lnot(\lnot p)=p$
2. $\overline{A \cup B} = \bar{A} \cap \bar{B}$                               De Morgans law (just with sets)
3. $\overline{A \cap B} = \bar{A} \cup \bar{B}$                               De Morgans law (just with sets)
4. $A \cup (B \cap C) = (A \cup B) \cap (A \cup C)$   Distributive laws (i can kinda multiply A into (B C))
5. $A \cap (B \cup C) = (A \cap B) \cup (A\cap C)$   Distributive laws (i can kinda multiply A into (B C))

### Proof of Destripritype laws
#### Venn diagram
$$
A \cap (B \cup C) = (A \cap B) \cup (A \cap C)
$$

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.21 - 14.00pm.drawing",
	"width": 1120,
	"aspectRatio": 1.7230769230769232
}
```


#### Membership tables
Elements that are in the set 1 elements that are not in the set 0
$$
A \cup (B \cap C) = (A \cup B) \cap (A \cup C)
$$

| A   | B   | C   | $B \cap C$ | $A \cup (B \cap C)$ | $A \cup B$ | $A \cup C$ | $(A \cup B) \cap (A \cup C)$ |
| --- | --- | --- | ---------- | ------------------- | ---------- | ---------- | ---------------------------- |
| 1   | 1   | 1   | 1          | 1                   | 1          | 1          | 1                            |
| 1   | 1   | 0   | 0          | 1                   | 1          | 1          | 1                            |
| 1   | 0   | 1   | 0          | 1                   | 1          | 1          | 1                            |
| 1   | 0   | 0   | 0          | 1                   | 1          | 1          | 1                            |
| 0   | 1   | 1   | 1          | 1                   | 1          | 1          | 1                            |
| 0   | 1   | 0   | 0          | 0                   | 1          | 0          | 0                            |
| 0   | 0   | 1   | 0          | 0                   | 0          | 1          | 0                            |
| 0   | 0   | 0   | 0          | 0                   | 0          | 0          | 0                            |
 
In the last one we look at the intersection of $A\cup B$ and $A \cup C$ that means it is 1 if the element is in both of them.
Here its important to see that we now proved A \cup (B \cap C) = $(A \cup B) \cap (A \cup C)$
lets try another one.
$$
A \cap (B \cup C) = (A\cap B) \cup (A \cap C)
$$
lets take the same examples of elements.

| A   | B   | C   | $B \cup C$ | $A \cap (B \cup C)$ | $A \cap B$ | $A \cap C$ | $(A\cap B) \cup (A \cap C)$ |
| --- | --- | --- | ---------- | ------------------- | ---------- | ---------- | --------------------------- |
| 1   | 1   | 1   | 1          | 1                   | 1          | 1          | 1                           |
| 1   | 1   | 0   | 1          | 1                   | 1          | 0          | 1                           |
| 1   | 0   | 1   | 1          | 1                   | 0          | 1          | 1                           |
| 1   | 0   | 0   | 0          | 0                   | 0          | 0          | 0                           |
| 0   | 1   | 1   | 1          | 0                   | 0          | 0          | 0                           |
| 0   | 1   | 0   | 1          | 0                   | 0          | 0          | 0                           |
| 0   | 0   | 1   | 1          | 0                   | 0          | 0          | 0                           |
| 0   | 0   | 0   | 0          | 0                   | 0          | 0          | 0                           |
its important to understand we can see them as and gate and or gates.
we can see $A \cap (B \cup C)$ as $A \land (B \lor C)$ That means when we look at elements we just say:
"When B or C has the elements ($B \cup C$) = true and then to make the full sentence true we just need to add the A so: **When A is present and ether B or C is present $A \cap (B \cup C) = TRUE$** ".









```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.11.14 - 12.47pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
