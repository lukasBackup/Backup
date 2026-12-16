
> [!note] Chapter Overview
> Number theory studies properties of integers, focusing on divisibility, primes, modular arithmetic, and cryptographic applications.  It's one of the oldest branches of mathematics with modern applications in computer security. 

## Divisibility

### Basic Definitions

> [!definition] Divides
> An integer a **divides** an integer b (written a | b) if there exists an integer k such that b = ak.
> 
> - a is a **divisor** (or **factor**) of b
> - b is a **multiple** of a

> [!example] Divisibility Examples
> - 3 | 12 because 12 = 3 · 4
> - 5 | 25 because 25 = 5 · 5
> - 7 ∤ 30 (7 does not divide 30)
> - Every integer divides 0: a | 0 because 0 = a · 0
> - 1 divides every integer: 1 | n for all n

> [!theorem] Properties of Divisibility
> Let a, b, c be integers: 
> 1. If a | b and b | c, then a | c (transitive)
> 2. If a | b and a | c, then a | (b + c)
> 3. If a | b and a | c, then a | (mb + nc) for any integers m, n
> 4. If a | b and b ≠ 0, then |a| ≤ |b|

> [!example] Divisibility Property Proof
> Prove:  If a | b and a | c, then a | (b + c)
> 
> **Proof:**
> Since a | b, there exists integer k₁ with b = ak₁
> Since a | c, there exists integer k₂ with c = ak₂
> 
> Then:  b + c = ak₁ + ak₂ = a(k₁ + k₂)
> 
> Since k₁ + k₂ is an integer, a | (b + c) ∎

### Division Algorithm

> [!theorem] Division Algorithm
> For any integer a and positive integer d, there exist unique integers q and r such that:
> a = dq + r, where 0 ≤ r < d
> 
> - q is the **quotient**
> - r is the **remainder**

**Notation:**
- q = a div d (integer division)
- r = a mod d (modulo operation)

> [!example] Division Algorithm Examples
> **Example 1:** a = 17, d = 5
> 17 = 5 · 3 + 2
> q = 3, r = 2
> 17 div 5 = 3, 17 mod 5 = 2
> 
> **Example 2:** a = -17, d = 5
> -17 = 5 · (-4) + 3
> q = -4, r = 3 (NOT -2!)
> -17 div 5 = -4, -17 mod 5 = 3

## Primes and Composites

### Definitions

> [!definition] Prime Number
> An integer p > 1 is **prime** if its only positive divisors are 1 and p. 

> [!definition] Composite Number
> An integer n > 1 is **composite** if it is not prime (i.e., it has a divisor d with 1 < d < n).

> [!note] Special Cases
> - 1 is neither prime nor composite
> - 2 is the only even prime
> - 2 is the smallest prime

> [!example] Primes and Composites
> **Primes:** 2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, ... 
> 
> **Composites:** 4, 6, 8, 9, 10, 12, 14, 15, 16, 18, 20, 21, 22, 24, 25, ... 

### Fundamental Theorem of Arithmetic

> [!theorem] Fundamental Theorem of Arithmetic
> Every integer n > 1 can be uniquely represented as a product of primes: 
> n = p₁^a₁ · p₂^a₂ · ... · pₖ^aₖ
> where p₁ < p₂ < ... < pₖ are primes and aᵢ > 0.

This is also called the **prime factorization** or **canonical factorization**. 

> [!example] Prime Factorizations
> - 12 = 2² · 3
> - 100 = 2² · 5²
> - 360 = 2³ · 3² · 5
> - 1001 = 7 · 11 · 13

### Testing for Primality

> [!theorem] Primality Test
> To test if n is prime, it suffices to check if any prime p ≤ √n divides n.

> [!example] Primality Test Example
> Is 97 prime?
> 
> √97 ≈ 9.85, so check primes up to 9: {2, 3, 5, 7}
> 
> - 97 mod 2 = 1 (not divisible)
> - 97 mod 3 = 1 (not divisible)
> - 97 mod 5 = 2 (not divisible)
> - 97 mod 7 = 6 (not divisible)
> 
> Therefore 97 is prime.

### Infinitude of Primes

> [! theorem] Infinitude of Primes (Euclid)
> There are infinitely many primes.

> [!example] Euclid's Proof
> **Proof (by contradiction):**
> Suppose there are finitely many primes:  p₁, p₂, ..., pₙ
> 
> Consider N = p₁ · p₂ · ... · pₙ + 1
> 
> N > 1, so by the Fundamental Theorem, N has a prime divisor p. 
> 
> If p = pᵢ for some i, then p | (p₁ · p₂ · ... · pₙ)
> But p | N, so p | (N - p₁ · p₂ · ... · pₙ) = 1
> 
> This is impossible since no prime divides 1.
> 
> Therefore, p must be a prime not in our list, contradicting our assumption.
> 
> Hence there are infinitely many primes. ∎

## Greatest Common Divisor (GCD)

> [!definition] Greatest Common Divisor
> The **greatest common divisor** of integers a and b (not both zero), denoted gcd(a, b), is the largest integer d such that d | a and d | b.

> [!example] GCD Examples
> - gcd(12, 18) = 6
> - gcd(17, 22) = 1
> - gcd(100, 35) = 5
> - gcd(0, 5) = 5
> - gcd(a, 0) = |a|

### Relatively Prime

> [!definition] Relatively Prime
> Integers a and b are **relatively prime** (or **coprime**) if gcd(a, b) = 1.

> [!example] Relatively Prime Examples
> - 8 and 15 are relatively prime (gcd = 1)
> - 21 and 35 are NOT relatively prime (gcd = 7)
> - Consecutive integers are always relatively prime

### Euclidean Algorithm

> [!theorem] Euclidean Algorithm
> To find gcd(a, b) where a ≥ b > 0:
> 1. If b = 0, then gcd(a, b) = a
> 2. Otherwise, gcd(a, b) = gcd(b, a mod b)

> [!example] Euclidean Algorithm Example
> Find gcd(252, 105):
> 
> gcd(252, 105)
> = gcd(105, 252 mod 105)
> = gcd(105, 42)
> = gcd(42, 105 mod 42)
> = gcd(42, 21)
> = gcd(21, 42 mod 21)
> = gcd(21, 0)
> = 21
> 
> Therefore gcd(252, 105) = 21

**Why it works:** gcd(a, b) = gcd(b, a mod b) because any common divisor of a and b also divides a mod b.

### Extended Euclidean Algorithm

> [!theorem] Bézout's Identity
> If d = gcd(a, b), then there exist integers s and t such that:
> d = sa + tb

The Extended Euclidean Algorithm finds not only gcd(a, b) but also the coefficients s and t.

> [!example] Extended Euclidean Algorithm Example
> Find gcd(252, 105) and express it as 252s + 105t: 
> 
> Working backwards from Euclidean Algorithm:
> - 252 = 105 · 2 + 42
> - 105 = 42 · 2 + 21
> - 42 = 21 · 2 + 0
> 
> So gcd = 21. Now express 21 in terms of 252 and 105:
> 
> 21 = 105 - 42 · 2
> 21 = 105 - (252 - 105 · 2) · 2
> 21 = 105 - 252 · 2 + 105 · 4
> 21 = 105 · 5 - 252 · 2
> 21 = 252 · (-2) + 105 · 5
> 
> Therefore:  s = -2, t = 5

## Least Common Multiple (LCM)

> [!definition] Least Common Multiple
> The **least common multiple** of positive integers a and b, denoted lcm(a, b), is the smallest positive integer that is divisible by both a and b. 

> [!example] LCM Examples
> - lcm(4, 6) = 12
> - lcm(5, 7) = 35 (coprime numbers)
> - lcm(12, 18) = 36

> [!theorem] GCD-LCM Relationship
> For positive integers a and b:
> gcd(a, b) · lcm(a, b) = a · b

> [!example] Using GCD to Find LCM
> Find lcm(252, 105):
> 
> We know gcd(252, 105) = 21
> 
> lcm(252, 105) = (252 · 105) / 21 = 26460 / 21 = 1260

**Finding LCM from prime factorizations:**

If a = p₁^a₁ · p₂^a₂ · ... · pₖ^aₖ and b = p₁^b₁ · p₂^b₂ · ... · pₖ^bₖ, then:
- gcd(a, b) = p₁^min(a₁,b₁) · p₂^min(a₂,b₂) · ... · pₖ^min(aₖ,bₖ)
- lcm(a, b) = p₁^max(a₁,b₁) · p₂^max(a₂,b₂) · ... · pₖ^max(aₖ,bₖ)

## Modular Arithmetic

### Congruence

> [!definition] Congruence
> a is **congruent to** b **modulo** m, written a ≡ b (mod m), if m | (a - b).
> 
> Equivalently:  a ≡ b (mod m) if and only if a and b have the same remainder when divided by m.

> [!example] Congruence Examples
> - 17 ≡ 5 (mod 6) because 17 - 5 = 12 and 6 | 12
> - 23 ≡ 3 (mod 10) because both have remainder 3 when divided by 10
> - -3 ≡ 7 (mod 5) because -3 - 7 = -10 and 5 | -10

> [!theorem] Congruence Properties
> If a ≡ b (mod m) and c ≡ d (mod m), then:
> 1. a + c ≡ b + d (mod m)
> 2. a - c ≡ b - d (mod m)
> 3. ac ≡ bd (mod m)
> 4. aᵏ ≡ bᵏ (mod m) for any positive integer k

> [!example] Using Congruence Properties
> Compute 7⁵ mod 6:
> 
> 7 ≡ 1 (mod 6)
> Therefore:  7⁵ ≡ 1⁵ (mod 6) ≡ 1 (mod 6)
> 
> So 7⁵ mod 6 = 1

### Modular Arithmetic Operations

**Addition:** (a + b) mod m = ((a mod m) + (b mod m)) mod m

**Multiplication:** (a · b) mod m = ((a mod m) · (b mod m)) mod m

**Exponentiation:** Use repeated squaring for efficiency

> [!example] Modular Exponentiation
> Compute 3¹¹ mod 7 using repeated squaring:
> 
> 3¹ ≡ 3 (mod 7)
> 3² ≡ 9 ≡ 2 (mod 7)
> 3⁴ ≡ (3²)² ≡ 2² ≡ 4 (mod 7)
> 3⁸ ≡ (3⁴)² ≡ 4² ≡ 16 ≡ 2 (mod 7)
> 
> 3¹¹ = 3⁸ · 3² · 3¹ ≡ 2 · 2 · 3 ≡ 12 ≡ 5 (mod 7)

### Linear Congruences

> [!definition] Linear Congruence
> A **linear congruence** is an equation of the form: 
> ax ≡ b (mod m)

> [!theorem] Linear Congruence Solvability
> The linear congruence ax ≡ b (mod m) has a solution if and only if gcd(a, m) | b. 
> 
> If it has a solution, it has exactly gcd(a, m) incongruent solutions modulo m. 

> [!example] Linear Congruence Example
> Solve 3x ≡ 6 (mod 9):
> 
> gcd(3, 9) = 3 and 3 | 6, so solutions exist. 
> 
> Divide by 3: x ≡ 2 (mod 3)
> 
> Solutions mod 9: x ∈ {2, 5, 8}

> [!example] No Solution Example
> Solve 6x ≡ 5 (mod 9):
> 
> gcd(6, 9) = 3 but 3 ∤ 5, so NO solutions exist.

### Modular Inverses

> [!definition] Modular Inverse
> An integer a has a **multiplicative inverse modulo** m if there exists an integer b such that: 
> ab ≡ 1 (mod m)
> 
> We write b = a⁻¹ (mod m).

> [!theorem] Inverse Existence
> a has a multiplicative inverse modulo m if and only if gcd(a, m) = 1.

> [!example] Finding Modular Inverse
> Find 7⁻¹ (mod 26):
> 
> Need to solve:  7x ≡ 1 (mod 26)
> 
> Using Extended Euclidean Algorithm:
> gcd(26, 7) = 1
> 1 = 26 · (-1) + 7 · 4
> 
> So 7 · 4 ≡ 1 (mod 26)
> Therefore 7⁻¹ ≡ 4 (mod 26)
> 
> Check: 7 · 4 = 28 ≡ 2 (mod 26) ... wait, let me recalculate! 
> 
> Actually:  26 = 7 · 3 + 5
> 7 = 5 · 1 + 2
> 5 = 2 · 2 + 1
> 
> Working backwards:
> 1 = 5 - 2 · 2
> 1 = 5 - (7 - 5) · 2 = 5 · 3 - 7 · 2
> 1 = (26 - 7 · 3) · 3 - 7 · 2
> 1 = 26 · 3 - 7 · 9 - 7 · 2
> 1 = 26 · 3 - 7 · 11
> 
> So 7 · (-11) ≡ 1 (mod 26)
> -11 ≡ 15 (mod 26)
> 
> Therefore 7⁻¹ ≡ 15 (mod 26)
> 
> Check: 7 · 15 = 105 = 4 · 26 + 1 ≡ 1 (mod 26) ✓

### Chinese Remainder Theorem

> [! theorem] Chinese Remainder Theorem (CRT)
> If m₁, m₂, .. ., mₖ are pairwise relatively prime positive integers, then the system of congruences:
> - x ≡ a₁ (mod m₁)
> - x ≡ a₂ (mod m₂)
> - ...
> - x ≡ aₖ (mod mₖ)
> 
> has a unique solution modulo M = m₁ · m₂ · ... · mₖ. 

> [!example] Chinese Remainder Theorem Example
> Solve the system:
> - x ≡ 2 (mod 3)
> - x ≡ 3 (mod 5)
> - x ≡ 2 (mod 7)
> 
> **Solution:**
> M = 3 · 5 · 7 = 105
> M₁ = 105/3 = 35, M₂ = 105/5 = 21, M₃ = 105/7 = 15
> 
> Find yᵢ such that Mᵢyᵢ ≡ 1 (mod mᵢ):
> - 35y₁ ≡ 1 (mod 3) → 2y₁ ≡ 1 (mod 3) → y₁ = 2
> - 21y₂ ≡ 1 (mod 5) → 1y₂ ≡ 1 (mod 5) → y₂ = 1
> - 15y₃ ≡ 1 (mod 7) → 1y₃ ≡ 1 (mod 7) → y₃ = 1
> 
> x = a₁M₁y₁ + a₂M₂y₂ + a₃M₃y₃
> x = 2 · 35 · 2 + 3 · 21 · 1 + 2 · 15 · 1
> x = 140 + 63 + 30 = 233
> 
> 233 mod 105 = 23
> 
> Therefore x ≡ 23 (mod 105)
> 
> **Verify:**
> - 23 mod 3 = 2 ✓
> - 23 mod 5 = 3 ✓
> - 23 mod 7 = 2 ✓

## Important Theorems

### Fermat's Little Theorem

> [!theorem] Fermat's Little Theorem
> If p is prime and a is not divisible by p, then: 
> a^(p-1) ≡ 1 (mod p)
> 
> Equivalently: a^p ≡ a (mod p) for all integers a.

> [!example] Fermat's Little Theorem Example
> Compute 6¹⁰⁰ mod 11:
> 
> 11 is prime and gcd(6, 11) = 1
> By Fermat:  6¹⁰ ≡ 1 (mod 11)
> 
> 6¹⁰⁰ = (6¹⁰)¹⁰ ≡ 1¹⁰ ≡ 1 (mod 11)

**Application:** Testing for primes (Fermat primality test)

### Euler's Theorem

> [!definition] Euler's Phi Function
> φ(n) is the number of positive integers ≤ n that are relatively prime to n. 

> [!example] Phi Function Examples
> - φ(1) = 1
> - φ(5) = 4 (1, 2, 3, 4 are coprime to 5)
> - φ(6) = 2 (1, 5 are coprime to 6)
> - φ(p) = p - 1 for prime p

**Formula:** If n = p₁^a₁ · p₂^a₂ · ... · pₖ^aₖ, then: 

$$\varphi(n) = n \cdot \left(1 - \frac{1}{p_1}\right) \cdot \left(1 - \frac{1}{p_2}\right) \cdots \left(1 - \frac{1}{p_k}\right)$$

> [!example] Computing Phi Function
> Find φ(72):
> 
> 72 = 2³ · 3²
> 
> $$\varphi(72) = 72 \cdot \left(1 - \frac{1}{2}\right) \cdot \left(1 - \frac{1}{3}\right) = 72 \cdot \frac{1}{2} \cdot \frac{2}{3} = 24$$

> [!theorem] Euler's Theorem
> If gcd(a, n) = 1, then: 
> a^φ(n) ≡ 1 (mod n)

**Note:** Fermat's Little Theorem is a special case of Euler's Theorem (when n is prime, φ(n) = n - 1).

> [!example] Euler's Theorem Example
> Compute 7²⁰ mod 12:
> 
> gcd(7, 12) = 1 and φ(12) = φ(2² · 3) = 12 · (1/2) · (2/3) = 4
> 
> By Euler: 7⁴ ≡ 1 (mod 12)
> 
> 7²⁰ = (7⁴)⁵ ≡ 1⁵ ≡ 1 (mod 12)

### Wilson's Theorem

> [!theorem] Wilson's Theorem
> p is prime if and only if (p - 1)! ≡ -1 (mod p)

> [!example] Wilson's Theorem Example
> Verify for p = 7:
> 
> (7-1)! = 6! = 720
> 720 = 102 · 7 + 6 ≡ 6 ≡ -1 (mod 7) ✓

## Applications

### Hashing

Modular arithmetic is used in hash functions:  h(k) = k mod m

### Pseudorandom Number Generation

Linear congruential generators:  x_{n+1} = (ax_n + c) mod m

### Check Digits

ISBNs, credit cards, etc. use modular arithmetic for error detection. 

### Cryptography

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/15-Cryptography]] for RSA and other applications.

## Practice Problems

1. Find gcd(1071, 462) using the Euclidean Algorithm. 

2. Express gcd(252, 198) in the form 252s + 198t.

3. Determine if the following are prime: 
   a) 127
   b) 221
   c) 143

4. Solve the linear congruence:   5x ≡ 3 (mod 11)

5. Find 3⁻¹ (mod 26).

6. Compute:
   a) 2¹⁰⁰ mod 7
   b) 5⁵⁰ mod 11
   c) φ(100)

7. Solve the system using CRT: 
   - x ≡ 1 (mod 4)
   - x ≡ 2 (mod 5)
   - x ≡ 3 (mod 11)

8. Show that if a ≡ b (mod m) and a ≡ b (mod n) where gcd(m,n) = 1, then a ≡ b (mod mn).

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/2-Logic and Proofs]] - Proof techniques used throughout
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] - Euclidean Algorithm is recursive
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/15-Cryptography]] - RSA encryption
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Efficient computation methods
