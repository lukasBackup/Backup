Used to make proves mostly

# Useful tool for



## Example
$P(n)$ is my statement
it can only be true or false

Consider the statement 
$P(n)$: 


### Show it works for all numbers
table
makes a tree
put the length into the function 

# proof by image
P(step) 
spilt it into smaller things 
basic step:
step 1 is true = P(1) is true

Induction hypothesis
assume P(k) is true

Inductive step:
show that P(k +1) is true using the induction hypothesis
if we can reach the k step we should be able to reach the next one


# Induction in 3 steps
theorem
basic step
induction hyp
induction step

# in logical statements



# Theorem 
> for every positive integer n it holds that:
> $$
 p(n): 1+2+ \dots + n = \frac{n \cdot (n+1)}{2}
$$
## Steps shown
assume P(k) is true, and show that P(k+1) is true


Work though the algebra
think about the structure don't use to much time on the algebra


# n versus $n²$
> Theorem
> for $n \in \mathbb{Z}⁺$ it holds that $n < 2^n$

proof:
- basic step
- Induction hypothesis 
	- We assume that P(k) is true
	- 4
	- $k \geq 1$     $P(k): k < 2^k$
- Induction step
	- Show that $P(k+1): k+1 < 2^{k+1}$ is true
	- $k+1 < 2^k + 1$
	- put the hypothesis together
		- $k \geq 1$    $P(k): k < 2 ^k$
		- combine them to : $1 \geq k<2$
	- $k+1 < 2^k + 1 < 2^k + 2^k = 2^1 \cdot 2^k=2^{k+1}$


# De Morgans Law - Generalised
using induction to generalise it for all not only A and B
> De Morgans Law:


> Therorem
> let 

proof: By induction on n
- Basis step
- Induction hypothesis:
- Induction step
	- starting on the left and work over to the right side
		- a
	- Write it out different
		- a
	- and use a trick. We call all the elements B therefor we can rewrite it
		- 
	- if i do this  i know that this is the same as:
		- a
	- B is now just the same as the hypothesis
		- 
	- break down the problem and make it to a lot of smaller problems

# Interest
If you have 20.000 and put it in the bank at an interest rate of 0.35 % per month 
Table
## Monthly deposits
$+100$
$100 \cdot 1.0035 + 100 = 200.35$
$200.35 \cdot 1.0035 + 100 = 301.05$
....

M = money    t = time
Recursion formula 
- $M(t+1) = M(t)\cdot 1.0035 +100$ 
Now we need to guess the right formula
- $a=100, r = 1.0035$
-  $P(t): M(t)= a\cdot \frac{r^{t+1}-1}{r-1}$

Proof:
- basis step: $t = 0$    $P(0): M(0)=100 a\cdot \frac{r^{0+1}-1}{r-1} = a = 100$
- induction hypothesis
- Induction step

