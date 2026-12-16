

> [!note] Chapter Overview
> Combinatorics is the study of counting and arranging objects.   This chapter covers fundamental counting techniques including the product rule, sum rule, permutations, combinations, and the pigeonhole principle.

## Basic Counting Principles

### The Product Rule

> [!theorem] Product Rule (Multiplication Principle)
> If a procedure can be broken into k tasks, where: 
> - Task 1 can be done in n₁ ways
> - Task 2 can be done in n₂ ways
> - ...
> - Task k can be done in nₖ ways
> 
> Then the entire procedure can be done in n₁ · n₂ · ... · nₖ ways.

> [!example] Product Rule Examples
> **Example 1:** How many different license plates with 3 letters followed by 3 digits?
> - Each letter:  26 choices
> - Each digit: 10 choices
> - Total: 26 × 26 × 26 × 10 × 10 × 10 = 17,576,000
> 
> **Example 2:** How many functions f: A → B where |A| = m and |B| = n? 
> - Each of m elements in A can map to any of n elements in B
> - Total: n^m functions

> [!example] Passwords
> How many 8-character passwords using uppercase, lowercase, and digits?
> - Each position: 26 + 26 + 10 = 62 choices
> - Total: 62⁸ = 218,340,105,584,896 passwords

### The Sum Rule

> [!theorem] Sum Rule (Addition Principle)
> If a task can be done in one of n₁ ways OR in one of n₂ ways, where these sets of ways are disjoint, then the task can be done in n₁ + n₂ ways. 
> 
> More generally, if there are k disjoint ways:  n₁ + n₂ + ... + nₖ

> [!example] Sum Rule Examples
> **Example 1:** How many bit strings of length 8 begin with 1 or end with 00?
> 
> This violates the disjoint condition!  Need inclusion-exclusion (see below).
> 
> **Example 2:** A committee member is selected from CS department (20 people) OR Math department (15 people), with no joint appointments.
> Total: 20 + 15 = 35 ways

### Subtraction Rule (Inclusion-Exclusion)

> [!theorem] Subtraction Rule
> If a task can be done in n₁ ways and n₂ of these are not acceptable, then the task can be done in n₁ - n₂ ways. 

> [!example] Subtraction Rule Example
> How many 4-letter strings from {A, B, C} that contain at least one A?
> 
> **Method 1 (Direct - hard):** Count strings with 1, 2, 3, or 4 A's
> 
> **Method 2 (Subtraction - easy):**
> - Total 4-letter strings: 3⁴ = 81
> - Strings with NO A's (only B, C): 2⁴ = 16
> - Strings with at least one A: 81 - 16 = 65

### Division Rule

> [!theorem] Division Rule
> If a task can be done in n ways, but every outcome corresponds to exactly d different ways of performing the task, then the number of distinct outcomes is n/d.

> [!example] Division Rule Example
> How many ways to seat 4 people at a circular table? 
> 
> - Linear arrangements: 4! = 24
> - But rotations are the same at a circular table
> - Each arrangement corresponds to 4 rotations
> - Distinct circular arrangements: 24/4 = 6

## Permutations

### Permutations Without Repetition

> [!definition] Permutation
> A **permutation** of a set is an ordered arrangement of its elements.

> [!theorem] Permutations of n Objects
> The number of permutations of n distinct objects is: 
> P(n, n) = n! 

> [!example] Full Permutations
> How many ways to arrange the letters in "CAT"?
> 3! = 6
> 
> The arrangements:  CAT, CTA, ACT, ATC, TCA, TAC

### r-Permutations

> [!definition] r-Permutation
> An **r-permutation** of a set of n elements is an ordered arrangement of r elements from the set.

> [!theorem] Number of r-Permutations
> $$P(n, r) = \frac{n!}{(n-r)!} = n(n-1)(n-2)\cdots(n-r+1)$$

**Notation:** P(n, r) or nPr or P_r^n

> [!example] r-Permutation Examples
> **Example 1:** How many 3-letter "words" from the alphabet (no repetition)?
> P(26, 3) = 26 · 25 · 24 = 15,600
> 
> **Example 2:** How many ways to award gold, silver, bronze medals among 10 competitors?
> P(10, 3) = 10 · 9 · 8 = 720

**Derivation:** 
- First position: n choices
- Second position: n-1 choices
- ... 
- r-th position: n-r+1 choices
- Total: n(n-1)...(n-r+1) = n!/(n-r)!

### Permutations With Repetition

> [!theorem] Permutations with Unlimited Repetition
> The number of r-permutations of n objects with repetition allowed is:
> n^r

> [!example] Permutations with Repetition
> How many 4-digit PIN codes?
> 10⁴ = 10,000

### Permutations of Multisets

> [!theorem] Permutations of Objects with Repetition
> The number of permutations of n objects where: 
> - n₁ are of type 1
> - n₂ are of type 2
> - ... 
> - nₖ are of type k
> - (and n₁ + n₂ + ... + nₖ = n)
> 
> is:
> $$\frac{n!}{n_1!  \cdot n_2! \cdot \ldots \cdot n_k!}$$

> [!example] Multiset Permutations
> **Example 1:** How many distinct arrangements of the letters in "MISSISSIPPI"?
> - Total letters: 11
> - M: 1, I: 4, S: 4, P:  2
> 
> $$\frac{11!}{1! \cdot 4!  \cdot 4! \cdot 2!} = \frac{39,916,800}{1 \cdot 24 \cdot 24 \cdot 2} = \frac{39,916,800}{1,152} = 34,650$$
> 
> **Example 2:** How many distinct arrangements of letters in "SUCCESS"?
> - Total:  7 letters
> - S: 3, U: 1, C: 2, E: 1
> 
> $$\frac{7! }{3! \cdot 2! } = \frac{5,040}{6 \cdot 2} = \frac{5,040}{12} = 420$$

## Combinations

### Combinations Without Repetition

> [!definition] Combination
> A **combination** is a selection of objects where order does NOT matter.

> [!theorem] Number of r-Combinations
> The number of ways to choose r objects from n distinct objects is:
> 
> $$C(n, r) = \binom{n}{r} = \frac{n!}{r!(n-r)!}$$

**Notation:** C(n, r) or nCr or $\binom{n}{r}$ (binomial coefficient)

> [!example] Combination Examples
> **Example 1:** How many ways to choose 3 students from a class of 20?
> $$\binom{20}{3} = \frac{20!}{3!  \cdot 17!} = \frac{20 \cdot 19 \cdot 18}{3 \cdot 2 \cdot 1} = \frac{6,840}{6} = 1,140$$
> 
> **Example 2:** How many 5-card poker hands from a 52-card deck?
> $$\binom{52}{5} = \frac{52!}{5! \cdot 47! } = 2,598,960$$

**Relationship between permutations and combinations:**
$$P(n, r) = C(n, r) \cdot r! $$

Every combination can be arranged in r! ways to give permutations.

### Properties of Binomial Coefficients

> [! theorem] Basic Properties
> 1. $\binom{n}{0} = \binom{n}{n} = 1$
> 2. $\binom{n}{1} = \binom{n}{n-1} = n$
> 3. $\binom{n}{r} = \binom{n}{n-r}$ (symmetry)
> 4. $\binom{n}{r} = \binom{n-1}{r-1} + \binom{n-1}{r}$ (Pascal's identity)

> [!example] Pascal's Identity Example
> $$\binom{5}{2} = \binom{4}{1} + \binom{4}{2}$$
> $$10 = 4 + 6$$ ✓

**Pascal's Triangle:**
```
                1
              1   1
            1   2   1
          1   3   3   1
        1   4   6   4   1
      1   5  10  10   5   1
    1   6  15  20  15   6   1
```

Each entry is the sum of the two above it.

> [!theorem] Sum of Binomial Coefficients
> $$\sum_{r=0}^{n} \binom{n}{r} = 2^n$$

**Proof:** Consider counting all subsets of an n-element set.   By counting argument (each element in or out), there are 2^n subsets.  Alternatively, count by size: $\binom{n}{0} + \binom{n}{1} + ... + \binom{n}{n}$.

> [!theorem] Binomial Theorem
> $$(x + y)^n = \sum_{k=0}^{n} \binom{n}{k} x^{n-k} y^k$$

> [!example] Binomial Theorem Example
> $$(x + y)^3 = \binom{3}{0}x^3 + \binom{3}{1}x^2y + \binom{3}{2}xy^2 + \binom{3}{3}y^3$$
> $$= x^3 + 3x^2y + 3xy^2 + y^3$$

**Setting x = y = 1:** $(1+1)^n = 2^n = \sum_{k=0}^{n} \binom{n}{k}$ (proves the sum formula)

**Setting x = 1, y = -1:** $(1-1)^n = 0 = \sum_{k=0}^{n} \binom{n}{k}(-1)^k$

This gives:  $\binom{n}{0} - \binom{n}{1} + \binom{n}{2} - ...  = 0$ for n > 0

### Combinations With Repetition

> [!theorem] Combinations with Repetition
> The number of ways to choose r objects from n types (with repetition allowed) is:
> $$C(n + r - 1, r) = \binom{n+r-1}{r} = \binom{n+r-1}{n-1}$$

**Also called:** "stars and bars" or "balls into bins"

> [!example] Combinations with Repetition
> **Example 1:** How many ways to distribute 10 identical candies among 4 children?
> 
> Using stars and bars: 
> $$\binom{10+4-1}{10} = \binom{13}{10} = \binom{13}{3} = \frac{13 \cdot 12 \cdot 11}{6} = 286$$
> 
> **Example 2:** How many solutions to x₁ + x₂ + x₃ = 10 where xᵢ ≥ 0?
> $$\binom{10+3-1}{10} = \binom{12}{10} = 66$$

**Visualization (Stars and Bars):**

To distribute 10 items into 4 bins: 
★★|★★★|★|★★★★ represents (2, 3, 1, 4)

We need 10 stars and 3 bars (to create 4 sections).
Total positions: 13
Choose 10 for stars (or 3 for bars): $\binom{13}{10}$ or $\binom{13}{3}$

## Pigeonhole Principle

### Basic Pigeonhole Principle

> [!theorem] Pigeonhole Principle
> If n+1 or more objects are placed into n boxes, then at least one box contains 2 or more objects.

**Formal version:** If f:  A → B where |A| > |B|, then f is not one-to-one (at least two elements map to the same value).

> [!example] Pigeonhole Principle Examples
> **Example 1:** In a group of 367 people, at least 2 have the same birthday.
> - Pigeons: 367 people
> - Holes: 366 possible birthdays (including Feb 29)
> 
> **Example 2:** In any group of 13 people, at least 2 were born in the same month.
> - Pigeons: 13 people
> - Holes: 12 months
> 
> **Example 3:** Among any 5 points inside a square with side length 2, at least 2 are within distance √2.
> - Divide square into 4 unit squares
> - 5 points in 4 squares means at least 2 in one square
> - Maximum distance in unit square: √2 (diagonal)

### Generalized Pigeonhole Principle

> [!theorem] Generalized Pigeonhole Principle
> If N objects are placed into k boxes, then at least one box contains at least ⌈N/k⌉ objects. 

> [!example] Generalized Pigeonhole Examples
> **Example 1:** Among 100 people, at least ⌈100/12⌉ = 9 were born in the same month.
> 
> **Example 2:** If 7 integers are selected from {1, 2, ..., 10}, then at least two sum to 11.
> 
> **Proof:** 
> Partition {1, 2, ..., 10} into pairs that sum to 11:
> {1, 10}, {2, 9}, {3, 8}, {4, 7}, {5, 6}
> 
> That's 5 pairs.   Selecting 7 numbers from 5 pairs means at least ⌈7/5⌉ = 2 from one pair.
> Those two sum to 11. ∎

> [!example] Pigeonhole in Sequences
> **Theorem:** In any sequence of n² + 1 distinct numbers, there exists either: 
> - An increasing subsequence of length n+1, OR
> - A decreasing subsequence of length n+1
> 
> **Example:** In a sequence of 10 numbers, there's an increasing or decreasing subsequence of length 4.
> (Since 10 > 3² = 9)

## Inclusion-Exclusion Principle

### Two-Set Case

> [!theorem] Inclusion-Exclusion (2 sets)
> |A ∪ B| = |A| + |B| - |A ∩ B|

See [[Set-Theory]] for the set version.

> [!example] Two-Set Inclusion-Exclusion
> How many bit strings of length 8 start with 1 OR end with 00?
> 
> - A = strings starting with 1: |A| = 2⁷ = 128
> - B = strings ending with 00: |B| = 2⁶ = 64
> - A ∩ B = strings starting with 1 AND ending with 00: |A ∩ B| = 2⁵ = 32
> 
> |A ∪ B| = 128 + 64 - 32 = 160

### Three-Set Case

> [!theorem] Inclusion-Exclusion (3 sets)
> |A ∪ B ∪ C| = |A| + |B| + |C| 
>               - |A ∩ B| - |A ∩ C| - |B ∩ C| 
>               + |A ∩ B ∩ C|

> [!example] Three-Set Example
> How many integers from 1 to 1000 are divisible by 2, 3, or 5? 
> 
> - A = divisible by 2: |A| = ⌊1000/2⌋ = 500
> - B = divisible by 3: |B| = ⌊1000/3⌋ = 333
> - C = divisible by 5: |C| = ⌊1000/5⌋ = 200
> - A ∩ B (divisible by 6): |A ∩ B| = ⌊1000/6⌋ = 166
> - A ∩ C (divisible by 10): |A ∩ C| = ⌊1000/10⌋ = 100
> - B ∩ C (divisible by 15): |B ∩ C| = ⌊1000/15⌋ = 66
> - A ∩ B ∩ C (divisible by 30): |A ∩ B ∩ C| = ⌊1000/30⌋ = 33
> 
> |A ∪ B ∪ C| = 500 + 333 + 200 - 166 - 100 - 66 + 33 = 734

### General Inclusion-Exclusion

> [!theorem] General Inclusion-Exclusion Principle
> $$\left|\bigcup_{i=1}^{n} A_i\right| = \sum_{i} |A_i| - \sum_{i<j} |A_i \cap A_j| + \sum_{i<j<k} |A_i \cap A_j \cap A_k| - \cdots$$

**Pattern:** Alternate signs, add singles, subtract pairs, add triples, etc.

## Derangements

> [!definition] Derangement
> A **derangement** is a permutation where no element appears in its original position.

**Notation:** D(n) or ! n = number of derangements of n objects

> [!example] Derangement Example
> Derangements of {1, 2, 3}:
> - Original: 1 2 3
> - Valid derangements: 2 3 1 and 3 1 2
> - D(3) = 2
> 
> NOT derangements:
> - 1 3 2 (1 in position 1)
> - 2 1 3 (3 in position 3)
> - 3 2 1 (2 in position 2)

> [!theorem] Derangement Formula
> $$D(n) = n! \sum_{i=0}^{n} \frac{(-1)^i}{i!}$$
> 
> Approximately:  $D(n) \approx \frac{n!}{e}$ for large n

**Recurrence relation:** D(n) = (n-1)[D(n-1) + D(n-2)] with D(1) = 0, D(2) = 1

> [!example] Hat Check Problem
> n people check their hats.   Hats are returned randomly.  What's the probability no one gets their own hat?
> 
> $$P = \frac{D(n)}{n!} = \sum_{i=0}^{n} \frac{(-1)^i}{i!} \approx \frac{1}{e} \approx 0.368$$
> 
> Surprisingly, this is approximately constant for large n!

**Values:**
- D(1) = 0
- D(2) = 1
- D(3) = 2
- D(4) = 9
- D(5) = 44
- D(10) = 1,334,961

## Distributing Objects

### Summary Table

| Objects | Boxes | Restriction | Formula |
|---------|-------|-------------|---------|
| Distinct | Distinct | Any | n^r |
| Distinct | Distinct | ≤ 1 per box | P(n,r) |
| Distinct | Identical | Any | Stirling number S(r,n) |
| Distinct | Identical | ≥ 1 per box | S(r,n) |
| Identical | Distinct | Any | C(n+r-1, r) |
| Identical | Distinct | ≤ 1 per box | C(n, r) |
| Identical | Identical | Any | Partition function p(r,n) |

## Practice Problems

1. How many 5-card hands from a standard deck contain exactly 3 aces? 

2. How many ways to arrange the letters in "BOOKKEEPER"?

3. A password must be 6-10 characters using lowercase letters.   How many possible passwords? 

4. How many integer solutions to x₁ + x₂ + x₃ + x₄ = 20 where each xᵢ ≥ 0?

5. What is the coefficient of x⁵y⁷ in the expansion of (x + y)¹²?

6. In a group of 50 students, at least how many were born in the same month?

7. Use inclusion-exclusion to find how many integers from 1-500 are divisible by 6 or 8.

8. How many permutations of {1, 2, 3, 4, 5} have no number in its natural position?

9. How many ways to choose 4 donuts from 10 varieties (with repetition)?

10. Prove:  $\sum_{k=0}^{n} \binom{n}{k}^2 = \binom{2n}{n}$

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/3-Set Theory]] - Counting sets and subsets
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/14-Discrete Probability]] - Counting outcomes
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/16-Advanced Counting]] - Generating functions
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/6-Sequences and Summations]] - Binomial theorem
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Counting paths and structures
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Counting relations