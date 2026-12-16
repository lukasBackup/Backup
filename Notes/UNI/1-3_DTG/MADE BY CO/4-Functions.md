
> [!note] Chapter Overview
> Functions are fundamental mappings between sets that assign each element of one set to exactly one element of another set. They are essential in all areas of mathematics and computer science.

## Basic Definitions

### Function Definition

> [!definition] Function
> A **function** f from set A to set B, denoted f: A → B, is a rule that assigns to each element a ∈ A exactly one element b ∈ B. 
> 
> - A is the **domain** of f
> - B is the **codomain** of f
> - If f(a) = b, then b is the **image** of a and a is a **preimage** of b
> - The **range** of f is the set of all images:  {f(a) | a ∈ A}

**Notation:**
- f: A → B means f is a function from A to B
- f(a) = b or f:  a ↦ b means f maps a to b

> [!example] Function Examples
> 1. f: ℝ → ℝ, f(x) = x²
>    - Domain: ℝ
>    - Codomain: ℝ
>    - Range: [0, ∞)
> 
> 2. g: {1, 2, 3} → {a, b, c}, g(1) = a, g(2) = b, g(3) = a
>    - Domain: {1, 2, 3}
>    - Codomain: {a, b, c}
>    - Range: {a, b}

> [!note] Important Distinction
> **Range ⊆ Codomain** but they may not be equal!
> 
> For f(x) = x²:
> - Codomain = ℝ (all real numbers)
> - Range = [0, ∞) (only non-negative reals)

### Function vs Non-Function

> [!example] Valid Functions
> ✓ f(x) = x + 1 (each input has exactly one output)
> ✓ f(x) = |x| (absolute value)
> ✓ f(x) = ⌊x⌋ (floor function)

> [!example] NOT Functions
> ✗ f(x) = ±√x (one input gives two outputs)
> ✗ Undefined for some inputs without specifying domain properly

### Floor and Ceiling Functions

> [!definition] Floor Function
> The **floor function** ⌊x⌋ is the largest integer less than or equal to x. 

> [!example] Floor Examples
> - ⌊3.7⌋ = 3
> - ⌊-2.3⌋ = -3 (NOT -2!)
> - ⌊5⌋ = 5
> - ⌊π⌋ = 3

> [!definition] Ceiling Function
> The **ceiling function** ⌈x⌉ is the smallest integer greater than or equal to x.

> [!example] Ceiling Examples
> - ⌈3.7⌉ = 4
> - ⌈-2.3⌉ = -2 (NOT -3!)
> - ⌈5⌉ = 5
> - ⌈π⌉ = 4

**Properties:**
- ⌊x⌋ ≤ x < ⌊x⌋ + 1
- ⌈x⌉ - 1 < x ≤ ⌈x⌉
- ⌈x⌉ = -⌊-x⌋
- ⌊x⌋ = -⌈-x⌉

## Types of Functions

### One-to-One (Injective)

> [!definition] One-to-One (Injection)
> A function f: A → B is **one-to-one** (or **injective**) if different inputs produce different outputs.
> 
> Formally: ∀x₁, x₂ ∈ A, if f(x₁) = f(x₂), then x₁ = x₂
> 
> Equivalently: ∀x₁, x₂ ∈ A, if x₁ ≠ x₂, then f(x₁) ≠ f(x₂)

> [!example] One-to-One Examples
> **One-to-One:**
> - f:  ℝ → ℝ, f(x) = 2x + 1
> - f: ℝ → ℝ, f(x) = x³
> - f: ℕ → ℕ, f(n) = 2n
> 
> **NOT One-to-One:**
> - f: ℝ → ℝ, f(x) = x² (because f(2) = f(-2) = 4)
> - f: ℝ → ℝ, f(x) = |x|

**Proving One-to-One:**

> [!example] Injection Proof
> Prove f: ℝ → ℝ, f(x) = 3x - 5 is one-to-one. 
> 
> **Proof:**
> Assume f(x₁) = f(x₂)
> Then 3x₁ - 5 = 3x₂ - 5
> So 3x₁ = 3x₂
> Therefore x₁ = x₂
> 
> Thus f is one-to-one.  ∎

**Horizontal Line Test:** A function is one-to-one if every horizontal line intersects its graph at most once.

### Onto (Surjective)

> [!definition] Onto (Surjection)
> A function f: A → B is **onto** (or **surjective**) if every element of B is the image of at least one element of A.
> 
> Formally: ∀b ∈ B, ∃a ∈ A such that f(a) = b
> 
> Equivalently:  Range(f) = B (codomain equals range)

> [!example] Onto Examples
> **Onto:**
> - f:  ℝ → ℝ, f(x) = 2x + 1 (every real is hit)
> - f: ℝ → ℝ, f(x) = x³ (every real is hit)
> 
> **NOT Onto:**
> - f: ℝ → ℝ, f(x) = x² (negative reals are never hit)
> - f: ℝ → ℝ, f(x) = eˣ (negative reals and zero never hit)

**Proving Onto:**

> [!example] Surjection Proof
> Prove f: ℝ → ℝ, f(x) = 5x + 3 is onto.
> 
> **Proof:**
> Let y ∈ ℝ be arbitrary.
> We need to find x ∈ ℝ such that f(x) = y.
> 
> Solve:  5x + 3 = y
> 5x = y - 3
> x = (y - 3)/5
> 
> Since y is real, (y - 3)/5 is real.
> Check: f((y-3)/5) = 5((y-3)/5) + 3 = y - 3 + 3 = y ✓
> 
> Therefore f is onto. ∎

### Bijective (One-to-One Correspondence)

> [!definition] Bijection
> A function f: A → B is **bijective** (or a **one-to-one correspondence**) if it is both one-to-one and onto. 

> [!example] Bijection Examples
> **Bijective:**
> - f: ℝ → ℝ, f(x) = 2x + 1
> - f: ℝ → ℝ, f(x) = x³
> - f: ℕ → {even naturals}, f(n) = 2n
> 
> **NOT Bijective:**
> - f: ℝ → ℝ, f(x) = x² (not one-to-one, not onto ℝ)
> - f: ℝ → ℝ, f(x) = eˣ (not onto)

> [!theorem] Bijection Characterization
> f: A → B is bijective if and only if every element of B is the image of exactly one element of A.

> [!theorem] Cardinality and Bijections
> If there exists a bijection f: A → B, then |A| = |B| (A and B have the same cardinality).

## Inverse Functions

> [!definition] Inverse Function
> If f: A → B is bijective, the **inverse function** f⁻¹: B → A is defined by: 
> f⁻¹(b) = a if and only if f(a) = b

> [!theorem] Inverse Function Existence
> A function f has an inverse if and only if f is bijective.

**Properties of Inverses:**
- (f⁻¹)⁻¹ = f
- f(f⁻¹(y)) = y for all y ∈ B
- f⁻¹(f(x)) = x for all x ∈ A
- f⁻¹ ∘ f = identity on A
- f ∘ f⁻¹ = identity on B

> [!example] Finding Inverse Functions
> Find the inverse of f:  ℝ → ℝ, f(x) = 3x - 7
> 
> **Solution:**
> First verify f is bijective (it is - linear with non-zero slope).
> 
> Let y = f(x) = 3x - 7
> Solve for x: 
> y = 3x - 7
> y + 7 = 3x
> x = (y + 7)/3
> 
> Therefore:  f⁻¹(y) = (y + 7)/3 or f⁻¹(x) = (x + 7)/3
> 
> **Check:**
> f(f⁻¹(x)) = f((x+7)/3) = 3((x+7)/3) - 7 = x + 7 - 7 = x ✓
> f⁻¹(f(x)) = f⁻¹(3x-7) = ((3x-7)+7)/3 = 3x/3 = x ✓

> [!example] Function Without Inverse
> f: ℝ → ℝ, f(x) = x² has no inverse over all reals because it's not one-to-one. 
> 
> However, if we restrict the domain: 
> f: [0, ∞) → [0, ∞), f(x) = x²
> 
> This IS bijective, and f⁻¹(x) = √x

## Composition of Functions

> [!definition] Function Composition
> If f: A → B and g:  B → C, the **composition** g ∘ f: A → C is defined by:
> (g ∘ f)(x) = g(f(x))

**Read "g composed with f" or "g circle f"**

> [!example] Composition Example
> f: ℝ → ℝ, f(x) = x + 3
> g: ℝ → ℝ, g(x) = 2x²
> 
> (g ∘ f)(x) = g(f(x)) = g(x + 3) = 2(x + 3)² = 2(x² + 6x + 9) = 2x² + 12x + 18
> 
> (f ∘ g)(x) = f(g(x)) = f(2x²) = 2x² + 3
> 
> Note: g ∘ f ≠ f ∘ g (composition is NOT commutative!)

> [!theorem] Composition Properties
> 1. Function composition is **associative**:  (h ∘ g) ∘ f = h ∘ (g ∘ f)
> 2. Function composition is **NOT commutative**: generally g ∘ f ≠ f ∘ g

> [!theorem] Composition and Injectivity/Surjectivity
> If f: A → B and g: B → C, then: 
> 1. If f and g are both one-to-one, then g ∘ f is one-to-one
> 2. If f and g are both onto, then g ∘ f is onto
> 3. If f and g are both bijective, then g ∘ f is bijective

> [!theorem] Inverse of Composition
> If f: A → B and g: B → C are both bijective, then:
> (g ∘ f)⁻¹ = f⁻¹ ∘ g⁻¹

**Note the reversal of order! **

> [!example] Composition Proof
> Prove:  If f: A → B and g: B → C are both one-to-one, then g ∘ f is one-to-one.
> 
> **Proof:**
> Assume (g ∘ f)(x₁) = (g ∘ f)(x₂)
> Then g(f(x₁)) = g(f(x₂))
> 
> Since g is one-to-one:  f(x₁) = f(x₂)
> Since f is one-to-one: x₁ = x₂
> 
> Therefore g ∘ f is one-to-one. ∎

## Special Functions

### Identity Function

> [!definition] Identity Function
> The **identity function** on set A, denoted iₐ:  A → A, is defined by: 
> iₐ(x) = x for all x ∈ A

Properties:
- Always bijective
- f ∘ iₐ = f for any f:  A → B
- iᵦ ∘ f = f for any f: A → B

### Constant Function

> [!definition] Constant Function
> A **constant function** f: A → B maps every element to the same value c ∈ B: 
> f(x) = c for all x ∈ A

Properties:
- Never one-to-one (unless |A| = 1)
- Onto if and only if B = {c}

### Characteristic Function

> [!definition] Characteristic Function
> For a subset S ⊆ A, the **characteristic function** χₛ: A → {0, 1} is: 
> χₛ(x) = {1 if x ∈ S; 0 if x ∉ S}

> [!example] Characteristic Function Example
> A = {1, 2, 3, 4, 5}, S = {2, 4}
> 
> χₛ(1) = 0
> χₛ(2) = 1
> χₛ(3) = 0
> χₛ(4) = 1
> χₛ(5) = 0

## Sequences as Functions

> [!note] Sequences
> A **sequence** is a function from a subset of integers (usually ℕ or ℤ⁺) to a set S.
> 
> We write aₙ instead of f(n).

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/6-Sequences and Summations]] for more details.

## Graphs of Functions

### Graph Definition

> [!definition] Graph of a Function
> The **graph** of f: A → B is the set: 
> {(a, f(a)) | a ∈ A} ⊆ A × B

This is a subset of the Cartesian product A × B.

> [!note] Vertical Line Test
> A subset of A × B is the graph of a function if and only if every vertical line intersects it at most once.

## Partial Functions

> [!definition] Partial Function
> A **partial function** from A to B assigns to each element a ∈ A at most one element b ∈ B.
> 
> Unlike a function, it may be undefined for some elements of A.

> [!example] Partial Function Example
> f:  ℝ → ℝ, f(x) = 1/x
> 
> This is a partial function because it's undefined at x = 0.

## Growth of Functions

See [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] for Big-O notation and comparing function growth rates.

## Practice Problems

1. Determine if each function is one-to-one, onto, both, or neither:
   a) f: ℤ → ℤ, f(x) = x + 1
   b) f: ℝ → ℝ, f(x) = x² - 2x + 1
   c) f: ℕ → ℕ, f(n) = n²

2. Find the inverse (if it exists):
   a) f(x) = (x - 3)/5
   b) f(x) = x³ + 1
   c) f(x) = 2ˣ

3. If f(x) = x² and g(x) = x + 1, find:
   a) (f ∘ g)(x)
   b) (g ∘ f)(x)
   c) (f ∘ f)(x)

4. Prove: If f: A → B is bijective, then f⁻¹: B → A is also bijective.

5. Compute: 
   a) ⌊7.9⌋ + ⌈7.1⌉
   b) ⌊-3.5⌋
   c) ⌈π⌉ - ⌊π⌋

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/3-Set Theory]] - Functions map between sets
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Functions are special relations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/6-Sequences and Summations]] - Sequences are functions
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Function growth rates
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Graph as a term has multiple meanings