

> [!note] Chapter Overview
> Sequences are ordered lists of numbers, and summations provide notation for adding series of terms.  These concepts are fundamental in discrete mathematics, algorithm analysis, and many applications.

## Sequences

### Definition

> [!definition] Sequence
> A **sequence** is a function from a subset of integers (usually ℕ or ℤ⁺) to a set S.  
> 
> We denote sequences as {aₙ} and write aₙ for the n-th term instead of f(n).

> [!example] Sequence Examples
> 1. {aₙ} where aₙ = 2n:  
>    {2, 4, 6, 8, 10, ... }
> 
> 2. {aₙ} where aₙ = n²:
>    {1, 4, 9, 16, 25, ...}
> 
> 3. {aₙ} where aₙ = (-1)ⁿ:
>    {-1, 1, -1, 1, -1, ...}

### Types of Sequences

#### Arithmetic Sequences

> [!definition] Arithmetic Sequence
> An **arithmetic sequence** (or **arithmetic progression**) has the form: 
> aₙ = a₀ + nd
> 
> where: 
> - a₀ is the initial term
> - d is the **common difference**

> [!example] Arithmetic Sequence Examples
> **Example 1:** 3, 7, 11, 15, 19, ... 
> - a₀ = 3, d = 4
> - aₙ = 3 + 4n
> 
> **Example 2:** 10, 5, 0, -5, -10, ...
> - a₀ = 10, d = -5
> - aₙ = 10 - 5n

#### Geometric Sequences

> [!definition] Geometric Sequence
> A **geometric sequence** (or **geometric progression**) has the form:
> aₙ = a₀ · rⁿ
> 
> where:
> - a₀ is the initial term
> - r is the **common ratio**

> [!example] Geometric Sequence Examples
> **Example 1:** 2, 6, 18, 54, 162, ...
> - a₀ = 2, r = 3
> - aₙ = 2 · 3ⁿ
> 
> **Example 2:** 1, 1/2, 1/4, 1/8, 1/16, ...
> - a₀ = 1, r = 1/2
> - aₙ = (1/2)ⁿ

#### Common Sequences

> [!example] Famous Sequences
> **Powers of 2:** 1, 2, 4, 8, 16, 32, ... 
> aₙ = 2ⁿ
> 
> **Factorials:** 1, 1, 2, 6, 24, 120, ...
> aₙ = n!
> 
> **Perfect Squares:** 1, 4, 9, 16, 25, 36, ...
> aₙ = n²
> 
> **Perfect Cubes:** 1, 8, 27, 64, 125, ... 
> aₙ = n³
> 
> **Triangular Numbers:** 1, 3, 6, 10, 15, 21, ... 
> aₙ = n(n+1)/2

### Fibonacci Sequence

> [!definition] Fibonacci Sequence
> The **Fibonacci sequence** is defined recursively: 
> - F₀ = 0
> - F₁ = 1
> - Fₙ = Fₙ₋₁ + Fₙ₋₂ for n ≥ 2

> [!example] Fibonacci Numbers
> 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144, ... 

**Properties:**
- F₁ + F₂ + ...  + Fₙ = Fₙ₊₂ - 1
- gcd(Fₙ, Fₙ₊₁) = 1 (consecutive Fibonacci numbers are coprime)
- Fₙ approaches φⁿ/√5 where φ = (1+√5)/2 (golden ratio)

> [!theorem] Binet's Formula
> The n-th Fibonacci number can be computed directly:
> 
> $$F_n = \frac{1}{\sqrt{5}}\left[\left(\frac{1+\sqrt{5}}{2}\right)^n - \left(\frac{1-\sqrt{5}}{2}\right)^n\right]$$

## Summations

### Sigma Notation

> [!definition] Summation Notation
> The sum of terms aₘ, aₘ₊₁, ..., aₙ is written: 
> 
> $$\sum_{i=m}^{n} a_i = a_m + a_{m+1} + \cdots + a_n$$
> 
> where: 
> - i is the **index of summation**
> - m is the **lower limit**
> - n is the **upper limit**

> [! example] Summation Examples
> $$\sum_{i=1}^{5} i = 1 + 2 + 3 + 4 + 5 = 15$$
> 
> $$\sum_{k=0}^{4} 2^k = 2^0 + 2^1 + 2^2 + 2^3 + 2^4 = 1 + 2 + 4 + 8 + 16 = 31$$
> 
> $$\sum_{j=1}^{n} j^2 = 1^2 + 2^2 + 3^2 + \cdots + n^2$$

### Important Summation Formulas

> [!theorem] Sum of First n Natural Numbers
> $$\sum_{i=1}^{n} i = 1 + 2 + 3 + \cdots + n = \frac{n(n+1)}{2}$$

> [!example] Sum of First n Natural Numbers Example
> Sum 1 + 2 + 3 + ...  + 100: 
> 
> $$\sum_{i=1}^{100} i = \frac{100 \cdot 101}{2} = \frac{10100}{2} = 5050$$

> [!theorem] Sum of First n Squares
> $$\sum_{i=1}^{n} i^2 = 1^2 + 2^2 + \cdots + n^2 = \frac{n(n+1)(2n+1)}{6}$$

> [!example] Sum of Squares Example
> $$\sum_{i=1}^{5} i^2 = \frac{5 \cdot 6 \cdot 11}{6} = \frac{330}{6} = 55$$
> 
> Check: 1 + 4 + 9 + 16 + 25 = 55 ✓

> [!theorem] Sum of First n Cubes
> $$\sum_{i=1}^{n} i^3 = 1^3 + 2^3 + \cdots + n^3 = \left[\frac{n(n+1)}{2}\right]^2$$

**Interesting fact:** The sum of the first n cubes equals the square of the sum of the first n numbers!

> [!example] Sum of Cubes Example
> $$\sum_{i=1}^{4} i^3 = \left[\frac{4 \cdot 5}{2}\right]^2 = 10^2 = 100$$
> 
> Check: 1 + 8 + 27 + 64 = 100 ✓

### Geometric Series

> [!theorem] Finite Geometric Series
> $$\sum_{i=0}^{n} ar^i = a + ar + ar^2 + \cdots + ar^n = a\frac{r^{n+1} - 1}{r - 1}$$ 
> (for r ≠ 1)
> 
> If r = 1: $\sum_{i=0}^{n} a = a(n+1)$

> [!example] Geometric Series Example
> $$\sum_{i=0}^{5} 3 \cdot 2^i = 3 \cdot \frac{2^6 - 1}{2 - 1} = 3 \cdot 63 = 189$$
> 
> Check: 3(1 + 2 + 4 + 8 + 16 + 32) = 3(63) = 189 ✓

> [!theorem] Infinite Geometric Series
> If |r| < 1, then: 
> $$\sum_{i=0}^{\infty} ar^i = \frac{a}{1-r}$$

> [!example] Infinite Geometric Series Example
> $$\sum_{i=0}^{\infty} \frac{1}{2^i} = \frac{1}{1 - 1/2} = \frac{1}{1/2} = 2$$
> 
> This means:  1 + 1/2 + 1/4 + 1/8 + 1/16 + ... = 2

### Summation Properties

> [!theorem] Linearity of Summation
> $$\sum_{i=m}^{n} (ca_i + b_i) = c\sum_{i=m}^{n} a_i + \sum_{i=m}^{n} b_i$$

> [!theorem] Sum of a Constant
> $$\sum_{i=m}^{n} c = c(n - m + 1)$$

> [!example] Summation Properties Example
> $$\sum_{i=1}^{10} (3i + 5) = 3\sum_{i=1}^{10} i + \sum_{i=1}^{10} 5$$
> $$= 3 \cdot \frac{10 \cdot 11}{2} + 5 \cdot 10$$
> $$= 3 \cdot 55 + 50 = 165 + 50 = 215$$

### Changing Indices

> [!theorem] Index Shift
> $$\sum_{i=m}^{n} a_i = \sum_{j=m+k}^{n+k} a_{j-k}$$

> [!example] Index Shift Example
> $$\sum_{i=0}^{n} 2^i = \sum_{j=1}^{n+1} 2^{j-1}$$

### Telescoping Sums

> [!definition] Telescoping Sum
> A sum where consecutive terms cancel: 
> $$\sum_{i=1}^{n} (a_i - a_{i-1}) = a_n - a_0$$

> [!example] Telescoping Sum Example
> $$\sum_{i=1}^{n} \frac{1}{i(i+1)} = \sum_{i=1}^{n} \left(\frac{1}{i} - \frac{1}{i+1}\right)$$
> $$= \left(\frac{1}{1} - \frac{1}{2}\right) + \left(\frac{1}{2} - \frac{1}{3}\right) + \left(\frac{1}{3} - \frac{1}{4}\right) + \cdots + \left(\frac{1}{n} - \frac{1}{n+1}\right)$$
> $$= 1 - \frac{1}{n+1} = \frac{n}{n+1}$$

## Products

### Product Notation

> [!definition] Product Notation
> $$\prod_{i=m}^{n} a_i = a_m \cdot a_{m+1} \cdot \cdots \cdot a_n$$

> [!example] Product Examples
> $$\prod_{i=1}^{5} i = 1 \cdot 2 \cdot 3 \cdot 4 \cdot 5 = 5! = 120$$
> 
> $$\prod_{k=1}^{4} 2^k = 2^1 \cdot 2^2 \cdot 2^3 \cdot 2^4 = 2^{10} = 1024$$

### Factorial

> [!definition] Factorial
> $$n! = \prod_{i=1}^{n} i = 1 \cdot 2 \cdot 3 \cdots n$$
> 
> By convention: 0! = 1

> [!example] Factorial Values
> - 0! = 1
> - 1! = 1
> - 2! = 2
> - 3! = 6
> - 4! = 24
> - 5!  = 120
> - 10! = 3,628,800

**Stirling's Approximation:**

$$n! \approx \sqrt{2\pi n}\left(\frac{n}{e}\right)^n$$

## Recurrence Relations

### Definition

> [!definition] Recurrence Relation
> A **recurrence relation** for a sequence {aₙ} expresses aₙ in terms of previous terms. 

> [!example] Recurrence Relation Examples
> 1. **Fibonacci:** Fₙ = Fₙ₋₁ + Fₙ₋₂ with F₀ = 0, F₁ = 1
> 
> 2. **Arithmetic:** aₙ = aₙ₋₁ + d with a₀ given
> 
> 3. **Geometric:** aₙ = r · aₙ₋₁ with a₀ given
> 
> 4. **Tower of Hanoi:** Hₙ = 2Hₙ₋₁ + 1 with H₁ = 1

See [[Induction-and-Recursion]] for solving recurrence relations.

## Cardinality of Sets

> [!theorem] Cardinality Formula
> If A and B are finite sets: 
> - |A ∪ B| = |A| + |B| - |A ∩ B|
> - |A × B| = |A| · |B|
> - |Aⁿ| = |A|ⁿ
> - |P(A)| = 2^|A|

See [[Set-Theory]] and [[Counting-Principles]] for more details.

## Double Summations

> [!definition] Double Summation
> $$\sum_{i=1}^{m}\sum_{j=1}^{n} a_{ij} = \sum_{i=1}^{m}\left(\sum_{j=1}^{n} a_{ij}\right)$$

> [!example] Double Summation Example
> $$\sum_{i=1}^{3}\sum_{j=1}^{2} ij$$
> $$= \sum_{i=1}^{3} (i \cdot 1 + i \cdot 2)$$
> $$= \sum_{i=1}^{3} 3i = 3(1 + 2 + 3) = 3 \cdot 6 = 18$$
> 
> Or compute directly:
> (1·1) + (1·2) + (2·1) + (2·2) + (3·1) + (3·2) = 1 + 2 + 2 + 4 + 3 + 6 = 18 ✓

> [!theorem] Fubini's Theorem (Discrete Version)
> If the terms are finite: 
> $$\sum_{i=1}^{m}\sum_{j=1}^{n} a_{ij} = \sum_{j=1}^{n}\sum_{i=1}^{m} a_{ij}$$
> 
> (Order of summation can be switched)

## Practice Problems

1. Find the 20th term of the arithmetic sequence:  5, 9, 13, 17, ... 

2. Find the sum:  $\sum_{i=1}^{50} (2i - 1)$

3. Evaluate: $\sum_{k=0}^{10} 3 \cdot 2^k$

4. Prove by induction:  $\sum_{i=1}^{n} i = \frac{n(n+1)}{2}$

5. Find a closed form for:  $\sum_{i=1}^{n} \frac{1}{i(i+1)}$

6. If F₁₀ = 55 and F₁₁ = 89, what is F₁₂? 

7. Evaluate: $\prod_{i=2}^{6} \frac{i}{i-1}$

8. Simplify: $\sum_{i=1}^{n}\sum_{j=1}^{n} 1$

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] - Solving recurrence relations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Combinatorial sums
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Algorithm analysis uses summations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/14-Discrete Probability]] - Expected values use summations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/4-Functions]] - Sequences are functions