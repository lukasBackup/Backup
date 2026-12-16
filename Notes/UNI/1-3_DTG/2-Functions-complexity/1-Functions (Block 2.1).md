## Example
Every person in this example gets a grade but not every grade gets a person

Everything is an image be and E in this example is not in the image
## Example
let $f: A \rightarrow B$ Be a function. we then say
- A is the domain of f, 
- 

## Task
$f: \mathbb{R} \rightarrow \mathbb{R}, f(x)=x²$
here $f(x)=x²$ is a general rule

- Domain $\mathbb{R}$       The input
- Codomain $\mathbb{R}$   The Output
- Image $f(\mathbb{R}) = \Bigl\{f(x) | x \in \mathbb{R}\Bigl\} =$
- Image of 3 $f(3)=3²=9$
- preimage of 16 $16 = f(-4) = (-4)²=f(4)$


## Images of Subsets
### Definition

### Example

## Injective
**Likes to ask about it in the exam ...**

- Injective: $\forall x,y \in A, f(x)=f(y) \rightarrow x=y$
- not injective: 
	- Every element does not share an image

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 12.52pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
- Contrapositive

$f$ is injective if and only if whenever $x neq y$ then $f(x) \neq f(y)$
### Example
- Injective
	- At most one arrow arrives at each element in the codomain
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 12.55pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```

- Not injective

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 12.56pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
## Increasing / Decreasing functions
- increasing: 
	- if i move from left to right i only move up or stay the same
	- $f$ is increasing if $f(x) \le f(y)$ for all $x < y$
- strictly increasing:
	- Only increase (Going up)
	- $f$ is strictly increasing if $f(x) < f(y)$ for all
- Decreasing 
	- if i move from left to right i only move down or stay the same
- strictly decreasing 
	- only decrease (Going down)
### Theorem
> if a function $f: A \rightarrow B$ is strictly increasing (or structly decreasing), then it is injective

**Proof:** 
assume that $f: A \rightarrow B$ is strictly increasing.
we need to show that $x \neq y \rightarrow\rightarrow f(x) \neq f(x)$
if $x \neq y$ then $x<y$ or $y<x$. Wlog (without loss of generality) 
we assume $x <y$, then $f(x) < f(y)$ since $f$ is 



## Surjective

### Definition
A function $f: A \rightarrow B$ is said to be surjective (or onto ) if the image of $f
 is the whole dodomain. Equivalently, $\forall y \in B Ex \in A f(x) = y$
### Example
- Surjective
	- At least one arrow arrives at every element of the codomain
	
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 13.15pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```

- Not surjective

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 13.16pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
## Bijective
Both codomain needs to be the same size
### Definition
### Example
- Bijective
	- if one of ether **surjective** or **injective** is missing it cannot be **bijective**
	- BI because its both Sur- and injective
- Not bijective



## Identity map
Very theoratical
$\iota_{A}$

## Inverse function


### Examples
- $f(x) = x + 1$
	- Since $f$ is strictly increasing it is injective, 

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 13.30pm (2).drawing",
	"width": 500,
	"aspectRatio": 1
}
```

- $f: \mathbb{R} \rightarrow \mathbb{R}, f(X) = x²$
	- not injective $f(1)=f(-1)=1$
	- not surjective $-1$ has no pre

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 13.30pm (3).drawing",
	"width": 500,
	"aspectRatio": 1
}
```

- $f: \mathbb{R}_{\ge O} \rightarrow \mathbb{R}_{\ge O},f(x)=x²$


```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 13.29pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
## Composition of funcitons
### Definition

G after F goes from a to c

### Examples
identity of B : $id_B$


## Floor & Ceiling

- Floor
	- It has Tiny Feet
	- Always goes to the left of the x axis
	- 
```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 13.42pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```

- Ceiling
	- ROOOF!!

## Factorial
The factorial function is a function from $\mathbb{N}$ to $\mathbb{N}$. its is given by assigning to each natural number n the product of all positive integers smaller than or equal to n. We write $n! = 1 \cdot 2 \dots n$ and define $O! = 1$

They get quickly very big:

## Exponential functions
Bases is 2 in computer science 


### Remember IMPORTANT
$$
\begin{array}{l}
b^{X+Y} = b^X \cdot b^Y \quad \quad b^{\frac{1}{2}} = \sqrt{b}\\
(b^X)^Y = b^{X \cdot Y} \quad \quad \ \ \ b^{\frac{1}{3}} = \sqrt[3]{b}
\end{array}
$$
### Examples
$(\frac{1}{2})^x = 2^x = 2^{-x} = \frac{1}{2^x}=(\frac{1}{2})^x$

## Logarithms
The inverse function to the exponential functions with base $b \neq 1$ is called the logarithm to the base b, written as $\log_b(x)$. Its domain are positive real numbers $\mathbb{R}_{\ge O}$


$\log_b(b^x)=x=b^{\log_b(x)}$

### Drawing Example

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.10.14 - 14.00pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
