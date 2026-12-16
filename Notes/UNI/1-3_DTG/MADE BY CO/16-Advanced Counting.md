
> [!note] Chapter Overview
> Advanced counting techniques go beyond basic permutations and combinations, exploring recurrence relations, generating functions, the inclusion-exclusion principle in depth, and sophisticated combinatorial methods. 

## Recurrence Relations in Counting

### Solving Counting Problems with Recurrences

> [!definition] Recurrence Relation
> A recurrence relation expresses the n-th term of a sequence in terms of previous terms. 

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] for solving techniques.

> [!example] Tiling Problem
> **Problem:** In how many ways can you tile a 2×n board with 1×2 dominoes?
> 
> Let aₙ = number of ways to tile a 2×n board. 
> 
> **Base cases:**
> - a₁ = 1 (one vertical domino)
> - a₂ = 2 (two vertical or two horizontal)
> 
> **Recurrence:**
> For a 2×n board, the rightmost column is either: 
> - One vertical domino:  aₙ₋₁ ways to tile remaining 2×(n-1)
> - Two horizontal dominoes:  aₙ₋₂ ways to tile remaining 2×(n-2)
> 
> aₙ = aₙ₋₁ + aₙ₋₂ (Fibonacci!)
> 
> **Solution:** aₙ = Fₙ₊₁

> [!example] Staircase Problem
> **Problem:** How many ways to climb n stairs, taking 1 or 2 steps at a time? 
> 
> Let aₙ = number of ways. 
> 
> **Base cases:**
> - a₁ = 1 (only one step)
> - a₂ = 2 (1+1 or 2)
> 
> **Recurrence:**
> To reach step n, you either:
> - Take 1 step from step n-1: aₙ₋₁ ways
> - Take 2 steps from step n-2: aₙ₋₂ ways
> 
> aₙ = aₙ₋₁ + aₙ₋₂
> 
> **Solution:** aₙ = Fₙ₊₁ (Fibonacci again!)

## Generating Functions

### Ordinary Generating Functions

> [!definition] Generating Function
> The **generating function** for sequence {aₙ} is the formal power series:
> $$G(x) = a_0 + a_1 x + a_2 x^2 + a_3 x^3 + \cdots = \sum_{n=0}^{\infty} a_n x^n$$

**Key idea:** Encode sequence as coefficients of a power series.

> [!example] Simple Generating Functions
> **Sequence {1, 1, 1, 1, ... }:**
> $$G(x) = 1 + x + x^2 + x^3 + \cdots = \frac{1}{1-x}$$
> 
> **Sequence {1, 2, 3, 4, ...}:**
> $$G(x) = 1 + 2x + 3x^2 + 4x^3 + \cdots = \frac{1}{(1-x)^2}$$
> 
> **Sequence {1, 0, 1, 0, 1, 0, ...}:**
> $$G(x) = 1 + x^2 + x^4 + x^6 + \cdots = \frac{1}{1-x^2}$$

### Operations on Generating Functions

> [! theorem] Addition
> If G(x) generates {aₙ} and H(x) generates {bₙ}, then: 
> G(x) + H(x) generates {aₙ + bₙ}

> [!theorem] Multiplication by Constant
> c·G(x) generates {c·aₙ}

> [!theorem] Multiplication
> G(x)·H(x) generates the **convolution**:  
> $$c_n = \sum_{k=0}^{n} a_k b_{n-k}$$

> [!theorem] Differentiation
> If G(x) generates {aₙ}, then:
> G'(x) generates {n·aₙ} (shifted)

### Using Generating Functions

> [!example] Coin Change Problem
> **Problem:** How many ways to make change for n cents using pennies (1¢), nickels (5¢), and dimes (10¢)?
> 
> **Solution:**
> - Pennies: 1 + x + x² + x³ + ··· = 1/(1-x)
> - Nickels: 1 + x⁵ + x¹⁰ + x¹⁵ + ··· = 1/(1-x⁵)
> - Dimes: 1 + x¹⁰ + x²⁰ + x³⁰ + ··· = 1/(1-x¹⁰)
> 
> **Generating function:**
> $$G(x) = \frac{1}{(1-x)(1-x^5)(1-x^{10})}$$
> 
> Coefficient of xⁿ gives the number of ways to make n cents! 
> 
> **Example:** For n = 10:
> Expand and find coefficient of x¹⁰:
> Ways:  {10P}, {5P+1N}, {2N}, {1D}
> Answer: 4 ways

> [!example] Distributing Identical Objects
> **Problem:** Distribute 10 identical candies among 3 children, each gets at least 1, at most 4. 
> 
> Each child's generating function (1 to 4 candies):
> x + x² + x³ + x⁴ = x(1 + x + x² + x³) = x·(1-x⁴)/(1-x)
> 
> Three children: 
> $$G(x) = \left[x \cdot \frac{1-x^4}{1-x}\right]^3 = x^3 \cdot \frac{(1-x^4)^3}{(1-x)^3}$$
> 
> Find coefficient of x¹⁰ in G(x), which is coefficient of x⁷ in: 
> $$\frac{(1-x^4)^3}{(1-x)^3}$$
> 
> Expand using binomial theorem... 
> Answer: 8 ways

### Exponential Generating Functions

> [! definition] Exponential Generating Function
> For sequence {aₙ}, the **exponential generating function** is: 
> $$E(x) = \sum_{n=0}^{\infty} a_n \frac{x^n}{n!}$$

**Used for:** Counting labeled objects (permutations)

> [!example] EGF Example
> **Sequence {n! }:**
> $$E(x) = \sum_{n=0}^{\infty} n! \cdot \frac{x^n}{n!} = \sum_{n=0}^{\infty} x^n = \frac{1}{1-x}$$
> 
> **Derangements {Dₙ}:**
> $$E(x) = \frac{e^{-x}}{1-x}$$

## Catalan Numbers

> [!definition] Catalan Numbers
> The n-th **Catalan number** is: 
> $$C_n = \frac{1}{n+1}\binom{2n}{n} = \frac{(2n)!}{(n+1)! \cdot n!}$$

**Recurrence:**
$$C_0 = 1, \quad C_n = \sum_{i=0}^{n-1} C_i C_{n-1-i}$$

**First few values:**
C₀=1, C₁=1, C₂=2, C₃=5, C₄=14, C₅=42, C₆=132, ... 

### Catalan Number Applications

> [!example] Applications of Catalan Numbers
> Cₙ counts: 
> 
> 1. **Binary trees with n+1 leaves**
> 2. **Valid parenthesis sequences of length 2n**
>    - C₃ = 5: ()()(), ()(()), (())(), (()()), ((()))
> 
> 3. **Ways to triangulate a convex (n+2)-gon**
>    - C₃ = 5 ways to triangulate a pentagon
> 
> 4. **Monotonic lattice paths** from (0,0) to (n,n) not crossing diagonal
> 
> 5. **Ways to multiply n+1 matrices** (different parenthesizations)
> 
> 6. **Full binary trees with n internal nodes**

> [!example] Parenthesis Problem
> **Problem:** How many valid sequences of 3 pairs of parentheses? 
> 
> Valid sequences (C₃ = 5):
> 1. ()()()
> 2. (())()
> 3. ()()()
> 4. ()(())
> 5. ((()))
> 
> Invalid:  )()(, ())(, etc. 

**Generating function:**
$$C(x) = \frac{1 - \sqrt{1-4x}}{2x}$$

## Stirling Numbers

### Stirling Numbers of the Second Kind

> [!definition] Stirling Number S(n, k)
> **S(n, k)** = number of ways to partition n distinct objects into k non-empty subsets. 

**Notation:** Also written as $\left\{n \atop k\right\}$

> [!example] Stirling Numbers - Small Cases
> S(4, 2) = 7 (partition {1,2,3,4} into 2 subsets):
> 1. {1},{2,3,4}
> 2. {2},{1,3,4}
> 3. {3},{1,2,4}
> 4. {4},{1,2,3}
> 5. {1,2},{3,4}
> 6. {1,3},{2,4}
> 7. {1,4},{2,3}

**Recurrence:**
$$S(n, k) = k \cdot S(n-1, k) + S(n-1, k-1)$$

**Base cases:**
- S(0, 0) = 1
- S(n, 0) = 0 for n > 0
- S(n, n) = 1
- S(n, 1) = 1

**Interpretation of recurrence:**
- k·S(n-1, k): Add element n to one of k existing subsets
- S(n-1, k-1): Element n forms its own subset

### Bell Numbers

> [!definition] Bell Number
> The n-th **Bell number** Bₙ is the total number of partitions of n elements: 
> $$B_n = \sum_{k=0}^{n} S(n, k)$$

**First few values:**
B₀=1, B₁=1, B₂=2, B₃=5, B₄=15, B₅=52, ... 

> [!example] Bell Number Example
> B₃ = S(3,1) + S(3,2) + S(3,3) = 1 + 3 + 1 = 5
> 
> Partitions of {1,2,3}: 
> 1. {1,2,3}
> 2. {1,2},{3}
> 3. {1,3},{2}
> 4. {2,3},{1}
> 5. {1},{2},{3}

### Stirling Numbers of the First Kind

> [!definition] Stirling Number s(n, k)
> **s(n, k)** (unsigned) = number of permutations of n elements with exactly k cycles. 

**Example:** s(4, 2) = 11

**Recurrence:**
$$s(n, k) = (n-1) \cdot s(n-1, k) + s(n-1, k-1)$$

## Partition Numbers

> [!definition] Integer Partition
> A **partition** of positive integer n is a way to write n as a sum of positive integers (order doesn't matter).

**Notation:** p(n) = number of partitions of n

> [!example] Partitions
> p(4) = 5:
> 1. 4
> 2. 3+1
> 3. 2+2
> 4. 2+1+1
> 5. 1+1+1+1
> 
> p(5) = 7:
> 6. 5
> 7. 4+1
> 8. 3+2
> 9. 3+1+1
> 10. 2+2+1
> 11. 2+1+1+1
> 12. 1+1+1+1+1

**First few values:**
p(0)=1, p(1)=1, p(2)=2, p(3)=3, p(4)=5, p(5)=7, p(6)=11, ... 

**Generating function:**
$$\sum_{n=0}^{\infty} p(n)x^n = \prod_{k=1}^{\infty} \frac{1}{1-x^k}$$

**No simple closed form! **

### Ferrers Diagrams

> [! definition] Ferrers Diagram
> A **Ferrers diagram** (or Young diagram) represents a partition as rows of dots. 

> [!example] Ferrers Diagram
> Partition 4+3+3+1 of 11:
> ```
> • • • •
> • • •
> • • •
> •
> ```

**Conjugate partition:** Transpose (swap rows and columns)

## Inclusion-Exclusion Principle (Advanced)

### Generalized Inclusion-Exclusion

> [!theorem] Inclusion-Exclusion Principle
> $$\left|\bigcup_{i=1}^{n} A_i\right| = \sum_{i} |A_i| - \sum_{i<j} |A_i \cap A_j| + \sum_{i<j<k} |A_i \cap A_j \cap A_k| - \cdots + (-1)^{n+1}|A_1 \cap \cdots \cap A_n|$$

See [[Set-Theory]] and [[Counting-Principles]] for basics.

> [!example] Surjective Functions
> **Problem:** How many surjective (onto) functions from {1,2,...,n} to {1,2,...,m}?
> 
> Total functions: mⁿ
> 
> Use inclusion-exclusion:
> Let Aᵢ = functions that don't map to i
> 
> Want: mⁿ - |A₁ ∪ A₂ ∪ ... ∪ Aₘ|
> 
> |Aᵢ| = (m-1)ⁿ (functions to m-1 elements)
> |Aᵢ ∩ Aⱼ| = (m-2)ⁿ
> ...
> 
> $$\text{Onto functions} = \sum_{k=0}^{m} (-1)^k \binom{m}{k} (m-k)^n$$

### Derangements Formula

> [!theorem] Derangement Formula
> Number of derangements of n objects: 
> $$D(n) = n! \sum_{k=0}^{n} \frac{(-1)^k}{k!} \approx \frac{n!}{e}$$

**Derivation:** Use inclusion-exclusion where Aᵢ = permutations with element i in position i.

See [[Counting-Principles]] for more details. 

## Burnside's Lemma

> [!theorem] Burnside's Lemma
> If a group G acts on a set X, the number of distinct objects under symmetry is:
> $$\text{Number of orbits} = \frac{1}{|G|} \sum_{g \in G} |X^g|$$
> 
> where X^g = elements fixed by group element g

> [!example] Necklace Problem
> **Problem:** How many distinct necklaces of 6 beads (2 colors) considering rotations? 
> 
> Total without symmetry: 2⁶ = 64
> 
> **Rotations (group of size 6):**
> - 0° rotation: all 64 fixed
> - 60° rotation: only 2 fixed (all same color)
> - 120° rotation: only 2 fixed
> - 180° rotation: 2³ = 8 fixed (3 pairs)
> - 240° rotation: only 2 fixed
> - 300° rotation: only 2 fixed
> 
> By Burnside: 
> $$\text{Distinct} = \frac{1}{6}(64 + 2 + 2 + 8 + 2 + 2) = \frac{80}{6} = \frac{40}{3}$$
> 
> Wait, not an integer?  Need to include reflections for full symmetry group... 
> 
> **Proper calculation (with reflections, dihedral group D₆):**
> Result: 13 distinct necklaces

## Möbius Inversion

> [!definition] Möbius Function
> $$\mu(n) = \begin{cases}
> 1 & \text{if } n = 1 \\
> (-1)^k & \text{if } n \text{ is product of } k \text{ distinct primes} \\
> 0 & \text{if } n \text{ has a squared prime factor}
> \end{cases}$$

> [!theorem] Möbius Inversion Formula
> If $g(n) = \sum_{d|n} f(d)$, then:
> $$f(n) = \sum_{d|n} \mu(d) \cdot g(n/d)$$

**Application:** Counting primitive roots, irreducible polynomials, etc.

## Multinomial Coefficients

> [! definition] Multinomial Coefficient
> $$\binom{n}{k_1, k_2, \ldots, k_m} = \frac{n!}{k_1! k_2! \cdots k_m!}$$
> 
> where k₁ + k₂ + ... + kₘ = n

**Interpretation:** Ways to partition n objects into m groups of sizes k₁, k₂, ..., kₘ

> [!theorem] Multinomial Theorem
> $$(x_1 + x_2 + \cdots + x_m)^n = \sum \binom{n}{k_1, k_2, \ldots, k_m} x_1^{k_1} x_2^{k_2} \cdots x_m^{k_m}$$
> 
> where the sum is over all k₁+k₂+···+kₘ = n

> [!example] Multinomial Example
> How many ways to arrange letters in "MISSISSIPPI"?
> 
> 11 letters:  M(1), I(4), S(4), P(2)
> 
> $$\binom{11}{1, 4, 4, 2} = \frac{11! }{1! \cdot 4! \cdot 4! \cdot 2!} = 34,650$$

## Ramsey Theory

> [!theorem] Ramsey's Theorem (Simple Case)
> For any integers r, s ≥ 2, there exists a minimum number R(r,s) such that:
> 
> If you color edges of Kₙ with two colors (red/blue) where n ≥ R(r,s), then there must exist either:
> - A red complete subgraph Kr, OR
> - A blue complete subgraph Ks

**Known values:**
- R(3,3) = 6
- R(3,4) = 9
- R(4,4) = 18
- R(5,5) = ???  (unknown!  between 43 and 48)

> [!example] Ramsey R(3,3) = 6
> **Statement:** In any group of 6 people, either 3 are mutual friends or 3 are mutual strangers.
> 
> **Proof:** Consider one person. They know 5 others. 
> By pigeonhole principle, at least 3 are friends OR at least 3 are strangers.
> 
> WLOG, say 3 are friends (A, B, C).
> - If any pair among {A,B,C} are friends, we have a triangle of friends (with original person).
> - If no pair among {A,B,C} are friends, then {A,B,C} are mutual strangers. 
> 
> Either way, we have 3 mutual friends or strangers.  ✓

**Famous quote:** "Ramsey theory says complete disorder is impossible."

## Practice Problems

1. Find a recurrence relation for the number of binary strings of length n with no consecutive 1s. 

2. Use generating functions to find the number of ways to distribute 20 identical candies among 4 children. 

3. Calculate C₄ (4th Catalan number) and list all valid parenthesis sequences with 4 pairs.

4. Compute S(5, 3) (Stirling number of the second kind).

5. Find the 6th Bell number B₆.

6. How many partitions does the integer 6 have?  List them.

7. Use inclusion-exclusion to find the number of onto functions from {1,2,3,4} to {1,2,3}. 

8. Find D(4) (derangements of 4 objects).

9. Use Burnside's lemma:  How many distinct 4-bead bracelets (2 colors) under rotations and reflections?

10. Prove:  $C_n = \frac{1}{n+1}\binom{2n}{n}$ using the Catalan recurrence.

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Basic counting methods
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/6-Sequences and Summations]] - Series and generating functions
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] - Solving recurrences
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/3-Set Theory]] - Inclusion-exclusion principle
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/14-Discrete Probability]] - Generating functions for probability
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Ramsey theory, graph enumeration