# Ex. - fundamental theorem of Arithmetic

## proof by strong induction on n
- basis step:
	- P(2): "2 has a representation as product of primes" true
- induction hypothesis
	- P(M) is true for all  $2 \leq m \leq k$
	- $P(2), P(3), \dots , P(k)$ are true
- Induction step:
	- we want to show that $P(k+1)$ is true
	- Case 1:
		- $k+1$ is prime, then $P(k+1)$ is true
	- Case 2: 
		- $k+1$ is not a prime, then there is a divisor
			- $1 < d < k+1 \quad , \quad d \ | \ k+1$
			- By Induction Hypothesis (IH) we know that $P(d)$ is true
			- $\Rightarrow d=P_1 , \dots , P_r$
			- By IH we also know that $P\Bigl(\frac{k+1}{d}\Bigl)$ is also true
			- $\Rightarrow \frac{k+1}{d} = q_1 , \dots , q_s$
			- Hence we can write $k+1=d \cdot \frac{k+1}{d}$
			- $P_1, \dots , P_r \cdot q_1, \dots , q_s$

---
## example Coins
> Theorem
> Every amount

### Proof 
- basis step:
	- P(4) is true because we can pay with four by giving 2 times 2 kroners
	- P(5) is true because we can pay 5 like this: $5 = 0\cdot 2 +1 \cdot 5$
- IH
	- P(k) is true $k=a \cdot 2 + b \cdot 5 \quad a,b \in \mathbb{Z}_{\geq 0}$
- (IS) induction step:
	- $P(k+2): k+2 = a \cdot 2+b\cdot 5+2 = (a+1)2+b\cdot 5$
	- 
---


# What is Recursive algorithms

# Recursive step
Reduce to smaller problems
The buttom is the basis step

# Factorials
Having the definition writes the program

## Example run


```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.11.4 - 13.06pm.drawing",
	"width": 1050.7857666015625,
	"aspectRatio": 1.883100189118624
}
```
# Powers 
## Correctness of a Recursive Algorithm
Proof that the function does what it does.

basis:
if n 
induction step:
else 


We want to prove that $P(n)$ "$power(a,n)$ returns the value $a^n$"
for all $a\in \mathbb{R} \{0\} , n \in \mathbb{N}_0,$ proof by induction on n

Look at the program to show that it works
- basis step:
	- $P(0):$ "$Power(a,0)$ returns $a^0$" we get that $power(a,0)$ returns $1=a^0$ ... P(0) is ture
- IH:
- IS
	- we see that $Power(a,k+1)$ returns $a \cdot Power(a,k)$ this is our IH therefor $Power(a,k)=a\cdot a^k=a^{k+1}$
	- Hence $P(k+1)$ is true
# Fibonacci numbers
### Example (Recursion tree for Fib(4))

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2025.11.4 - 13.22pm.drawing",
	"width": 927.03125,
	"aspectRatio": 1.1828284406268947
}
```
uses a lot of resources

## Proof of correctness
- IS want to show that 



# Recursive vs. Iterative
will go faster for a computer

# Exercise on fibs
just do one calculation to find the fib:
