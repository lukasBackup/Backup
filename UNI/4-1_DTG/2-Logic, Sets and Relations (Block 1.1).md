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
| T   | T   | T   |            |                     |           |           |                              |
| T   | T   | F   |            |                     |           |           |                              |
| T   | F   | T   |            |                     |           |           |                              |
| T   | F   | F   |            |                     |           |           |                              |
| F   | T   | T   |            |                     |           |           |                              |
| F   | T   | F   |            |                     |           |           |                              |
| F   | F   | T   |            |                     |           |           |                              |
| F   | F   | F   |            |                     |           |           |                              |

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

Examples:
- $B = {0,1}$
- Empty set: $\varnothing$

A set can also contain other sets.

## Some important sets

- $\mathbb{N_0} = {0,1,2,3, \dots}$ (natural numbers incl. 0)
- $\mathbb{N} = {1,2,3, \dots}$ (natural numbers excl. 0)
- $\mathbb{Z}$ = integers
- $\mathbb{R}$ = real numbers
- $\mathbb{C}$ = Complex numbers
- $\mathbb{Q}$ = Rational numbers (fractions)

## Set Builder notation
such that is shown by `|`

Not all sets can be described by listing the elements (or using $\dots$ ). We then can use the set builder notation to describe which elements belong to the set. Let `D` be a domain of discourse and `P` a propositional function, then 
$$
S = \{e \in D \ | \ Q(e) \ \}
$$
- $P = \{p \in \mathbb{N} \ | \ p \ is \ a \ prime$
- 

S = {e ⇓ D | Q(e)} is the set of all elements in D for which Q(e) is true. Example i) P = {p ⇓ N | p is a prime} ii) Q = { p q | p, q ⇓ Z, q →= &}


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
- $\varnothing \subseteq S$: empty set is subset of every set
- $S \subseteq S$: every set is subset of itself

## Cardinality
The **cardinality** of a set is the number of elements in it.


# Operations on Sets
- Union: $A \cup B$ (all elements in $A$ or $B$)
- Intersection: $A \cap B$ (all elements in both $A$ and $B$)
- Difference: $A \setminus B$ (all elements in $A$ but not $B$)

## Set Identities
These behave like logical laws.

Example:
- $A \cup \varnothing = A$
- $A \cap U = A$ (where $U$ is the universal set)
- Membership tables can be used to prove equivalences.


## Cardinality of sets
Count the elements

# Operations on sets
not very different to sets
## Union of sets
$A \cup B$
## Intersection of sets
$A \cap B$

## Difference of sets
$A \setminus B$

## Set identities
Membership tables
1 is in the set 0 its not in the set