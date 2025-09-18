# Recap

A relation R on a set A is a subset of $A \times A$
A relation R on a set A can have several different properties

- Reflexive: if for all $a \in A, (a,a) \in \mathbb{R}$
- Symmetric: if $(a,a) \in \mathbb{R} \rightarrow (b,a) \in \mathbb{R}$
- Transitive: if $(a,b) \in \mathbb{R} \land (b,c) \in \mathbb{R} \rightarrow (a,c \in \mathbb{R})$
	- $\{(a,b),(c,d)\}$

# Matrix-representation of relations
we can represent a relation R by a matrix $M_R$ , whose entries are either 0 or 1

## Example
here

## Matrix reflexive
a relation on A is reflexive if $(a,a) \in \mathbb{R}$ for all $a \in A$
a relation
if all 1 on the diagonal line
### Example

## Matrix symmetric
ignore the diagonal line

### Example

## matrix anti-symmetric
ignore the diagonal line
there just need to be a 1 and a 0 on each side

A relation R is antisymmetric if for all
$a \neq b, (a,b) \in \mathbb{R} \rightarrow (b,a) \in \mathbb{R}$
A relation R is anti-symeetric if at most one of the two entries 
### Example

# Comparaison with graph representation
Note that graphs are only used to represent relations on a set A. 
Not from a set A to a set B
## Example
here

# Operations on relations


entrie wise
$M_{\mathbb{R} \ \cup \ \mathbb{S}} = M_\mathbb{R} \lor M_\mathbb{S}$

## Example
$$
\begin{bmatrix}  
1 & 2 & 3\\  
a & b & c  
\end{bmatrix}
$$



# Composite of relations
it can be compared a little to functions going to each other
$A \rightarrow B \rightarrow C  \quad\quad g \circ f(x)$

## Boolean Product of Matrices
the first matrix must have as many columns and rows as the other one but do not have to be the same size

Given an $r \times s$ matrices 

$$
P_{ij} := \sum\limits_{k=1}^{s} m_{ik} * n_{kj} = m_{i1}*n_{1j} + m_{i2}*n_{2j} + ... + m_{is}*n_{sj}
$$

The boolean product 

Example + trick
$$
m =
\begin{bmatrix}  
1 & 1\\  
0 & 1   
\end{bmatrix}
, n =
\begin{bmatrix}  
1 & 1 & 0\\  
0 & 1 & 1  
\end{bmatrix}
$$

```handwritten-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Writing/2025.9.18 - 8.52am.writing"
}
```

The 2 tells us there is 2 different ways to get there. i am not interrested in how many ways there are from a to c but is there a way to get from a to c
$$
M \cdot N =
\begin{bmatrix}  
1 & 2 & 1\\  
0 & 1 & 1  
\end{bmatrix}
$$
$$
M \odot N =
\begin{bmatrix}  
1 & 1 & 1\\  
0 & 1 & 1  
\end{bmatrix}
$$
# Representation of composites


## Example
