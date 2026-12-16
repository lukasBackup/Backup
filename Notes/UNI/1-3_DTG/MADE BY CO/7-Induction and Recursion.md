
> [!note] Chapter Overview
> Mathematical induction is a powerful proof technique for statements about integers.  Recursion defines objects in terms of themselves and is fundamental to computer science and discrete mathematics.

## Mathematical Induction

### Principle of Mathematical Induction

> [!theorem] Principle of Mathematical Induction
> To prove that P(n) is true for all integers n ≥ n₀: 
> 1. **Basis Step:** Show P(n₀) is true
> 2. **Inductive Step:** Show that P(k) → P(k+1) for all k ≥ n₀
>    - Assume P(k) is true (inductive hypothesis)
>    - Prove P(k+1) is true

> [!note] Why Induction Works
> Think of dominoes:  if the first falls (basis) and each one knocks down the next (inductive step), then all dominoes fall. 

### Basic Induction Examples

> [!example] Sum Formula Proof
> **Theorem:** For all n ≥ 1, $\sum_{i=1}^{n} i = \frac{n(n+1)}{2}$
> 
> **Proof:**
> **Basis (n=1):**
> LHS = 1
> RHS = (1)(2)/2 = 1
> LHS = RHS ✓
> 
> **Inductive Step:**
> Assume P(k): $\sum_{i=1}^{k} i = \frac{k(k+1)}{2}$ (Inductive Hypothesis)
> 
> Prove P(k+1): $\sum_{i=1}^{k+1} i = \frac{(k+1)(k+2)}{2}$
> 
> $$\sum_{i=1}^{k+1} i = \left(\sum_{i=1}^{k} i\right) + (k+1)$$
> $$= \frac{k(k+1)}{2} + (k+1)$$ (by inductive hypothesis)
> $$= \frac{k(k+1) + 2(k+1)}{2}$$
> $$= \frac{(k+1)(k+2)}{2}$$
> 
> This is exactly P(k+1). Therefore, by induction, P(n) holds for all n ≥ 1. ∎

> [!example] Inequality Proof
> **Theorem:** For all n ≥ 1, 2ⁿ > n
> 
> **Proof:**
> **Basis (n=1):**
> 2¹ = 2 > 1 ✓
> 
> **Inductive Step:**
> Assume P(k): 2ᵏ > k (IH)
> Prove P(k+1): 2^(k+1) > k+1
> 
> 2^(k+1) = 2 · 2ᵏ
>         > 2k (by IH)
>         = k + k
>         > k + 1 (since k ≥ 1)
> 
> Therefore 2^(k+1) > k+1, and by induction, 2ⁿ > n for all n ≥ 1. ∎

> [!example] Divisibility Proof
> **Theorem:** For all n ≥ 1, 3 | (4ⁿ - 1)
> 
> **Proof:**
> **Basis (n=1):**
> 4¹ - 1 = 3, and 3 | 3 ✓
> 
> **Inductive Step:**
> Assume P(k): 3 | (4ᵏ - 1)
> So 4ᵏ - 1 = 3m for some integer m
> Thus 4ᵏ = 3m + 1
> 
> Prove P(k+1): 3 | (4^(k+1) - 1)
> 
> 4^(k+1) - 1 = 4 · 4ᵏ - 1
>              = 4(3m + 1) - 1 (by IH)
>              = 12m + 4 - 1
>              = 12m + 3
>              = 3(4m + 1)
> 
> Since 4m + 1 is an integer, 3 | (4^(k+1) - 1).
> Therefore by induction, 3 | (4ⁿ - 1) for all n ≥ 1. ∎

### Strong Induction

> [!theorem] Principle of Strong Induction
> To prove P(n) for all n ≥ n₀: 
> 1. **Basis Step:** Show P(n₀) is true (sometimes multiple base cases)
> 2. **Inductive Step:** Assume P(j) is true for all n₀ ≤ j ≤ k, and prove P(k+1)

The difference:  strong induction assumes P(j) for ALL j ≤ k, not just P(k).

> [!example] Strong Induction Example
> **Theorem:** Every integer n ≥ 2 can be written as a product of primes. 
> 
> **Proof:**
> **Basis (n=2):**
> 2 is prime, so it's a product of primes (itself). ✓
> 
> **Inductive Step:**
> Assume P(j) holds for all 2 ≤ j ≤ k (strong IH)
> Prove P(k+1):
> 
> Case 1: k+1 is prime.  Then it's a product of primes (itself).
> 
> Case 2: k+1 is composite. Then k+1 = ab where 2 ≤ a, b ≤ k. 
> By the inductive hypothesis, both a and b can be written as products of primes. 
> Therefore k+1 = ab is also a product of primes.
> 
> By strong induction, every integer n ≥ 2 is a product of primes. ∎

> [!example] Fibonacci Strong Induction
> **Theorem:** For the Fibonacci sequence, Fₙ < 2ⁿ for all n ≥ 1. 
> 
> **Proof:**
> **Basis:**
> n=1: F₁ = 1 < 2¹ = 2 ✓
> n=2: F₂ = 1 < 2² = 4 ✓
> 
> **Inductive Step:**
> Assume Fⱼ < 2ʲ for all 1 ≤ j ≤ k where k ≥ 2
> Prove F_{k+1} < 2^(k+1):
> 
> F_{k+1} = Fₖ + F_{k-1}
>         < 2ᵏ + 2^(k-1) (by IH)
>         = 2^(k-1)(2 + 1)
>         = 3 · 2^(k-1)
>         < 4 · 2^(k-1)
>         = 2² · 2^(k-1)
>         = 2^(k+1)
> 
> Therefore by strong induction, Fₙ < 2ⁿ for all n ≥ 1. ∎

### Well-Ordering Property

> [!theorem] Well-Ordering Property
> Every nonempty set of nonnegative integers has a least element.

The Well-Ordering Property is equivalent to the Principle of Mathematical Induction.

> [! example] Proof Using Well-Ordering
> **Theorem:** √2 is irrational (alternative proof).
> 
> **Proof (by well-ordering):**
> Suppose √2 = a/b where a, b are positive integers. 
> Let S = {n ∈ ℤ⁺ | n√2 ∈ ℤ⁺}
> 
> Since b ∈ S (because b√2 = a is a positive integer), S is nonempty.
> By well-ordering, S has a least element, call it m.
> 
> Let m' = m(√2 - 1) = m√2 - m
> Since √2 < 2, we have m' < m. 
> Also, m' = m√2 - m is a positive integer (since m√2 is an integer).
> 
> But m'√2 = (m√2 - m)√2 = 2m - m√2
> Since both m√2 and m are integers, m'√2 is an integer.
> So m' ∈ S with m' < m, contradicting the minimality of m. 
> 
> Therefore √2 is irrational. ∎

## Recursion

### Recursive Definitions

> [!definition] Recursive Definition
> A **recursive definition** defines an object in terms of simpler cases of itself, with: 
> 1. **Base case(s):** Direct definition for simplest case(s)
> 2. **Recursive case:** Definition in terms of simpler instances

### Recursively Defined Sequences

> [!example] Recursive Sequence Examples
> **Factorial:**
> - 0! = 1 (base)
> - n! = n · (n-1)! for n ≥ 1 (recursive)
> 
> **Fibonacci:**
> - F₀ = 0, F₁ = 1 (base)
> - Fₙ = Fₙ₋₁ + Fₙ₋₂ for n ≥ 2 (recursive)
> 
> **Powers:**
> - a⁰ = 1 (base)
> - aⁿ = a · aⁿ⁻¹ for n ≥ 1 (recursive)

### Recursively Defined Sets

> [!example] Recursively Defined Set Example
> Define the set S of strings over {a, b}:
> 
> **Basis:** λ ∈ S (empty string)
> **Recursive:** If x ∈ S, then ax ∈ S and bx ∈ S
> 
> This generates:  {λ, a, b, aa, ab, ba, bb, aaa, aab, ... }

> [!example] Binary Tree Definition
> **Basis:** A single node is a binary tree
> **Recursive:** If T₁ and T₂ are binary trees, then we can form a new binary tree with a root node and T₁, T₂ as left and right subtrees

See [[Trees]] for more details.

### Recursive Functions

> [!example] Recursive Function Examples
> **GCD (Euclidean Algorithm):**
> ```
> gcd(a, 0) = a
> gcd(a, b) = gcd(b, a mod b) for b > 0
> ```
> 
> **Binary Search:**
> ```
> search(x, []) = not found
> search(x, A):
>   if x = A[mid]:  return found
>   if x < A[mid]: search(x, left half)
>   if x > A[mid]: search(x, right half)
> ```

## Recurrence Relations

### Definition and Examples

> [!definition] Recurrence Relation
> A **recurrence relation** for a sequence {aₙ} is an equation expressing aₙ in terms of previous terms.

> [!example] Recurrence Relation Examples
> 1. aₙ = aₙ₋₁ + 3, a₀ = 2
>    Solution: aₙ = 2 + 3n (arithmetic)
> 
> 2. aₙ = 2aₙ₋₁, a₀ = 1
>    Solution: aₙ = 2ⁿ (geometric)
> 
> 3. aₙ = aₙ₋₁ + aₙ₋₂, a₀ = 0, a₁ = 1
>    (Fibonacci - no simple closed form)

### Solving Linear Homogeneous Recurrence Relations

> [!definition] Linear Homogeneous Recurrence Relation
> A recurrence of the form: 
> aₙ = c₁aₙ₋₁ + c₂aₙ₋₂ + ... + cₖaₙ₋ₖ
> 
> is **linear** (no terms like aᵢ²) and **homogeneous** (no constant term).

**Degree:** The number of previous terms used (k above).

#### Degree 1

Form: aₙ = c · aₙ₋₁

Solution: aₙ = a₀ · cⁿ

> [!example] Degree 1 Example
> aₙ = 3aₙ₋₁, a₀ = 2
> 
> Solution: aₙ = 2 · 3ⁿ

#### Degree 2

Form:  aₙ = c₁aₙ₋₁ + c₂aₙ₋₂

**Characteristic Equation Method:**
1. Form characteristic equation: r² - c₁r - c₂ = 0
2. Solve for roots r₁, r₂

**Case 1: Distinct roots r₁ ≠ r₂**
General solution: aₙ = α₁r₁ⁿ + α₂r₂ⁿ

**Case 2: Repeated root r₁ = r₂ = r**
General solution: aₙ = α₁rⁿ + α₂nrⁿ

Use initial conditions to find α₁, α₂. 

> [!example] Distinct Roots Example
> Solve: aₙ = 5aₙ₋₁ - 6aₙ₋₂, a₀ = 1, a₁ = 0
> 
> **Step 1:** Characteristic equation
> r² - 5r + 6 = 0
> (r - 2)(r - 3) = 0
> r₁ = 2, r₂ = 3
> 
> **Step 2:** General solution
> aₙ = α₁ · 2ⁿ + α₂ · 3ⁿ
> 
> **Step 3:** Use initial conditions
> a₀ = 1: α₁ + α₂ = 1
> a₁ = 0: 2α₁ + 3α₂ = 0
> 
> From equation 2: α₁ = -3α₂/2
> Substitute into equation 1: -3α₂/2 + α₂ = 1
> -α₂/2 = 1
> α₂ = -2
> α₁ = 3
> 
> **Solution:** aₙ = 3 · 2ⁿ - 2 · 3ⁿ

> [!example] Fibonacci via Characteristic Equation
> Fₙ = Fₙ₋₁ + Fₙ₋₂, F₀ = 0, F₁ = 1
> 
> Characteristic equation: r² - r - 1 = 0
> 
> $$r = \frac{1 \pm \sqrt{5}}{2}$$
> 
> $$r_1 = \frac{1 + \sqrt{5}}{2} = \phi$$ (golden ratio)
> $$r_2 = \frac{1 - \sqrt{5}}{2}$$
> 
> General solution: $F_n = \alpha_1 \phi^n + \alpha_2 \left(\frac{1-\sqrt{5}}{2}\right)^n$
> 
> Using F₀ = 0 and F₁ = 1, we get Binet's formula:
> 
> $$F_n = \frac{1}{\sqrt{5}}\left[\phi^n - \left(\frac{1-\sqrt{5}}{2}\right)^n\right]$$

> [!example] Repeated Root Example
> Solve: aₙ = 6aₙ₋₁ - 9aₙ₋₂, a₀ = 1, a₁ = 6
> 
> Characteristic equation: r² - 6r + 9 = 0
> (r - 3)² = 0
> r = 3 (repeated root)
> 
> General solution: aₙ = α₁ · 3ⁿ + α₂ · n · 3ⁿ
> 
> a₀ = 1: α₁ = 1
> a₁ = 6: 3α₁ + 3α₂ = 6, so 3 + 3α₂ = 6, giving α₂ = 1
> 
> **Solution:** aₙ = 3ⁿ + n · 3ⁿ = (1 + n) · 3ⁿ

### Non-homogeneous Recurrence Relations

Form: aₙ = c₁aₙ₋₁ + c₂aₙ₋₂ + F(n)

where F(n) is a non-zero function.

**Solution:** aₙ = aₙ^(h) + aₙ^(p)
- aₙ^(h): solution to homogeneous part
- aₙ^(p): particular solution

**Finding particular solutions:**
- If F(n) = constant C, try aₙ^(p) = A
- If F(n) = polynomial of degree d, try polynomial of degree d
- If F(n) = rⁿ, try aₙ^(p) = Arⁿ (unless r is a characteristic root)

> [!example] Non-homogeneous Example
> Solve: aₙ = 2aₙ₋₁ + 3, a₀ = 1
> 
> **Homogeneous part:** aₙ = 2aₙ₋₁
> Solution: aₙ^(h) = α · 2ⁿ
> 
> **Particular solution:** Try aₙ^(p) = A (constant)
> A = 2A + 3
> -A = 3
> A = -3
> 
> **General solution:** aₙ = α · 2ⁿ - 3
> 
> Using a₀ = 1: 1 = α · 1 - 3, so α = 4
> 
> **Solution:** aₙ = 4 · 2ⁿ - 3 = 2^(n+2) - 3

### Divide-and-Conquer Recurrences

> [!example] Famous Divide-and-Conquer Recurrences
> **Merge Sort:**
> T(n) = 2T(n/2) + n
> Solution: T(n) = Θ(n log n)
> 
> **Binary Search:**
> T(n) = T(n/2) + 1
> Solution: T(n) = Θ(log n)
> 
> **Tower of Hanoi:**
> Hₙ = 2Hₙ₋₁ + 1, H₁ = 1
> Solution:  Hₙ = 2ⁿ - 1

See [[Algorithms]] for the Master Theorem. 

## Classic Recursive Problems

### Tower of Hanoi

> [! example] Tower of Hanoi
> Move n disks from peg A to peg C using peg B as auxiliary.  
> Rules: 
> - Move one disk at a time
> - Never place larger disk on smaller disk
> 
> **Recurrence:**
> - H₁ = 1
> - Hₙ = 2Hₙ₋₁ + 1
> 
> **Solution:**
> Hₙ = 2ⁿ - 1
> 
> **Proof by induction:**
> Basis:  H₁ = 1 = 2¹ - 1 ✓
> 
> Inductive step:  Assume Hₖ = 2ᵏ - 1
> H_{k+1} = 2Hₖ + 1 = 2(2ᵏ - 1) + 1 = 2^(k+1) - 2 + 1 = 2^(k+1) - 1 ✓

### Counting Binary Strings

> [!example] Binary Strings Without Consecutive 1s
> Let aₙ = number of binary strings of length n with no two consecutive 1s.
> 
> **Base cases:**
> a₁ = 2 (strings: "0", "1")
> a₂ = 3 (strings: "00", "01", "10")
> 
> **Recurrence:**
> - If string ends in 0: previous n-1 digits can be any valid string → aₙ₋₁ ways
> - If string ends in 1: previous digit must be 0, so last two digits are "01" → aₙ₋₂ ways
> 
> aₙ = aₙ₋₁ + aₙ₋₂
> 
> This is the Fibonacci recurrence!  
> Solution: aₙ = Fₙ₊₂

## Practice Problems

1. Prove by induction:  $\sum_{i=1}^{n} i² = \frac{n(n+1)(2n+1)}{6}$

2. Prove by induction: 5 | (6ⁿ - 1) for all n ≥ 1

3. Prove using strong induction: Every amount ≥ 8 cents can be formed using 3-cent and 5-cent stamps. 

4. Solve the recurrence: aₙ = 7aₙ₋₁ - 10aₙ₋₂, a₀ = 2, a₁ = 1

5. Solve:  aₙ = 4aₙ₋₁ - 4aₙ₋₂, a₀ = 6, a₁ = 8

6. Find a recurrence relation for the number of n-digit ternary (base-3) sequences that do not contain "2" as a digit.

7. How many moves does it take to solve a 5-disk Tower of Hanoi? 

8. Define a recursive function for computing nᵏ using only addition. 

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/2-Logic and Proofs]] - Induction is a proof technique
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/6-Sequences and Summations]] - Recurrence relations define sequences
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Recursive algorithms and complexity
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Structural induction on graphs
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/10-Trees]] - Recursive tree structures
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Counting using recurrences