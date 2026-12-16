 
> [!note] Chapter Overview
> Relations describe connections between elements of sets.   They generalize functions and are used to model ordering, equivalence, database relationships, and many other concepts.

## Basic Definitions

### Binary Relations

> [!definition] Binary Relation
> A **binary relation** R from set A to set B is a subset of A × B. 
> 
> We write aRb or (a, b) ∈ R to mean "a is related to b". 

> [!example] Relation Examples
> **Example 1:** "Less than" on integers
> R = {(a, b) | a < b}
> (2, 5) ∈ R, but (5, 2) ∉ R
> 
> **Example 2:** "Is a parent of"
> A = B = set of all people
> (Alice, Bob) ∈ R if Alice is a parent of Bob
> 
> **Example 3:** "Divides"
> On ℤ⁺:  a R b if a | b
> (2, 6) ∈ R, (3, 6) ∈ R, but (4, 6) ∉ R

### Relations on a Set

> [!definition] Relation on a Set
> A **relation on a set** A is a relation from A to A (i.e., a subset of A × A).

> [!example] Relations on a Set
> A = {1, 2, 3}
> 
> R₁ = {(1,1), (2,2), (3,3)} (equality)
> R₂ = {(1,2), (2,3), (1,3)} (less than)
> R₃ = {(1,1), (1,2), (1,3), (2,2), (2,3), (3,3)} (less than or equal)

### Properties of Relations

#### Reflexive

> [!definition] Reflexive Relation
> A relation R on set A is **reflexive** if (a, a) ∈ R for all a ∈ A. 
> 
> Every element is related to itself.

> [!example] Reflexive Examples
> **Reflexive:**
> - "≤" on ℝ (every number ≤ itself)
> - "=" on any set
> - "Is the same age as"
> 
> **NOT Reflexive:**
> - "<" on ℝ (no number < itself)
> - "Is a parent of" (no one is their own parent)

#### Symmetric

> [!definition] Symmetric Relation
> A relation R on set A is **symmetric** if whenever (a, b) ∈ R, then (b, a) ∈ R.

> [!example] Symmetric Examples
> **Symmetric:**
> - "=" on any set
> - "Is a sibling of"
> - "Is the same age as"
> 
> **NOT Symmetric:**
> - "<" on ℝ (if a < b, then b ≮ a)
> - "Is a parent of"
> - "Divides" on ℤ (2|4 but 4∤2)

#### Antisymmetric

> [!definition] Antisymmetric Relation
> A relation R on set A is **antisymmetric** if whenever (a, b) ∈ R and (b, a) ∈ R, then a = b.

> [!example] Antisymmetric Examples
> **Antisymmetric:**
> - "≤" on ℝ (if a ≤ b and b ≤ a, then a = b)
> - "Divides" on ℤ⁺ (if a|b and b|a, then a = b)
> - "⊆" on sets
> 
> **NOT Antisymmetric:**
> - "Is a friend of" (mutual friendships)
> - "=" is both symmetric AND antisymmetric (special case)

**Note:** Antisymmetric ≠ "not symmetric"!   A relation can be both, neither, or one but not the other.

#### Transitive

> [!definition] Transitive Relation
> A relation R on set A is **transitive** if whenever (a, b) ∈ R and (b, c) ∈ R, then (a, c) ∈ R.

> [!example] Transitive Examples
> **Transitive:**
> - "<" on ℝ (if a < b and b < c, then a < c)
> - "Is an ancestor of"
> - "Divides" on ℤ (if a|b and b|c, then a|c)
> 
> **NOT Transitive:**
> - "Is a parent of" (parent of parent ≠ parent)
> - "Is a friend of" on Facebook (friend's friend may not be your friend)

## Types of Relations

### Equivalence Relations

> [!definition] Equivalence Relation
> A relation R on set A is an **equivalence relation** if it is: 
> 1. Reflexive
> 2. Symmetric
> 3. Transitive

Equivalence relations partition a set into equivalence classes. 

> [!example] Equivalence Relation Examples
> **Example 1:** Equality (=)
> - Reflexive: a = a ✓
> - Symmetric:  if a = b then b = a ✓
> - Transitive: if a = b and b = c then a = c ✓
> 
> **Example 2:** Congruence modulo n
> On ℤ:  a ≡ b (mod n) if n | (a - b)
> - Reflexive: n | (a - a) = 0 ✓
> - Symmetric:  if n | (a - b) then n | (b - a) ✓
> - Transitive: if n | (a - b) and n | (b - c) then n | (a - c) ✓
> 
> **Example 3:** "Has the same birthday as"
> - Reflexive:  you have your own birthday ✓
> - Symmetric: if A has same birthday as B, then B has same birthday as A ✓
> - Transitive: if A and B, and B and C have same birthday, then A and C do ✓

### Equivalence Classes

> [!definition] Equivalence Class
> For an equivalence relation R on set A, the **equivalence class** of a ∈ A is: 
> [a] = {b ∈ A | (a, b) ∈ R}
> 
> The set of all elements related to a. 

> [!example] Equivalence Class Example
> Congruence modulo 3 on ℤ: 
> 
> [0] = {... , -6, -3, 0, 3, 6, 9, ...} (multiples of 3)
> [1] = {..., -5, -2, 1, 4, 7, 10, ... } (one more than multiples of 3)
> [2] = {..., -4, -1, 2, 5, 8, 11, ...} (two more than multiples of 3)
> 
> These three classes partition ℤ.

> [!theorem] Properties of Equivalence Classes
> If R is an equivalence relation on A, then:
> 1. Every element of A is in exactly one equivalence class
> 2. [a] = [b] if and only if (a, b) ∈ R
> 3. [a] and [b] are either equal or disjoint
> 4. The equivalence classes partition A

### Partitions

> [!definition] Partition
> A **partition** of set A is a collection of nonempty, pairwise disjoint subsets whose union is A.

See [[Set-Theory]] for more on partitions.

> [!theorem] Equivalence Relations and Partitions
> There is a one-to-one correspondence between: 
> - Equivalence relations on A
> - Partitions of A
> 
> Each equivalence relation determines a partition (its equivalence classes), and each partition determines an equivalence relation. 

## Partial Orders

### Partial Order Relations

> [!definition] Partial Order
> A relation R on set A is a **partial order** if it is:
> 1. Reflexive
> 2. Antisymmetric
> 3. Transitive

**Notation:** Often denoted by ≼ or ⪯

> [!example] Partial Order Examples
> **Example 1:** ≤ on ℝ
> - Reflexive: a ≤ a ✓
> - Antisymmetric: if a ≤ b and b ≤ a, then a = b ✓
> - Transitive: if a ≤ b and b ≤ c, then a ≤ c ✓
> 
> **Example 2:** ⊆ on power set
> - Reflexive:  A ⊆ A ✓
> - Antisymmetric: if A ⊆ B and B ⊆ A, then A = B ✓
> - Transitive: if A ⊆ B and B ⊆ C, then A ⊆ C ✓
> 
> **Example 3:** Divides (|) on ℤ⁺
> - Reflexive: a | a ✓
> - Antisymmetric: if a | b and b | a, then a = b ✓
> - Transitive: if a | b and b | c, then a | c ✓

### Posets

> [!definition] Partially Ordered Set (Poset)
> A **partially ordered set** or **poset** is a set A together with a partial order relation R.
> 
> Denoted (A, R) or (A, ≼)

> [!example] Poset Example
> ({1, 2, 3, 6}, |) where | is "divides"
> 
> Relationships:
> - 1 | all elements
> - 2 | 2, 6
> - 3 | 3, 6
> - 6 | 6
> 
> Note: 2 and 3 are not comparable (neither 2|3 nor 3|2)

### Comparable Elements

> [!definition] Comparable
> Elements a and b in a poset are **comparable** if either a ≼ b or b ≼ a. 
> 
> Otherwise, they are **incomparable**. 

> [!example] Comparable vs Incomparable
> In ({1, 2, 3, 4, 6, 12}, |):
> - 2 and 6 are comparable (2 | 6)
> - 3 and 6 are comparable (3 | 6)
> - 2 and 3 are incomparable (neither divides the other)

### Total Order

> [!definition] Total Order
> A partial order is a **total order** (or **linear order**) if every pair of elements is comparable. 

> [!example] Total Order Examples
> - (ℝ, ≤) is a total order
> - (ℤ, ≤) is a total order
> - ({1, 2, 3, 6}, |) is NOT a total order (2 and 3 incomparable)

### Hasse Diagrams

> [!definition] Hasse Diagram
> A **Hasse diagram** is a graphical representation of a finite poset where:
> - Vertices represent elements
> - Element a is below element b if a ≺ b
> - Draw an edge from a to b if a ≺ b and no element c satisfies a ≺ c ≺ b
> - Omit reflexive edges and transitive edges that can be inferred

> [!example] Hasse Diagram Example
> Poset: ({1, 2, 3, 6}, |)
> 
> ```
>        6
>       / \
>      2   3
>       \ /
>        1
> ```
> 
> Reading:  1 | 2, 1 | 3, 2 | 6, 3 | 6 (and reflexive/transitive relations)

> [!example] Power Set Hasse Diagram
> Poset: (P({a, b}), ⊆)
> 
> ```
>      {a,b}
>      /   \
>    {a}   {b}
>      \   /
>       ∅
> ```

### Maximal and Minimal Elements

> [!definition] Maximal Element
> An element a in a poset is **maximal** if there is no element b with a ≺ b. 

> [!definition] Minimal Element
> An element a in a poset is **minimal** if there is no element b with b ≺ a.

**Note:** A poset can have multiple maximal/minimal elements! 

> [!example] Maximal/Minimal Example
> Poset: ({2, 3, 4, 6, 8, 12}, |)
> 
> ```
>      12
>     / \
>    6   8
>   /|   |
>  2 3   4
> ```
> 
> - Maximal elements: {8, 12} (nothing divides them)
> - Minimal elements:  {2, 3, 4} (they don't divide anything smaller)

### Greatest and Least Elements

> [! definition] Greatest Element
> An element a is the **greatest element** (or **maximum**) if b ≼ a for all b in the poset.

> [! definition] Least Element
> An element a is the **least element** (or **minimum**) if a ≼ b for all b in the poset.

**Note:** If they exist, greatest/least elements are unique. 

> [!example] Greatest/Least Example
> Poset: ({1, 2, 3, 6}, |)
> 
> - Least element: 1 (divides everything)
> - Greatest element: 6 (everything divides it)

### Upper and Lower Bounds

> [! definition] Upper Bound
> An element u is an **upper bound** of subset S if s ≼ u for all s ∈ S.

> [!definition] Lower Bound
> An element ℓ is a **lower bound** of subset S if ℓ ≼ s for all s ∈ S.

> [!definition] Least Upper Bound (LUB)
> The **least upper bound** (or **supremum** or **join**) of S is the smallest upper bound. 
> 
> Denoted:  lub(S) or sup(S) or ⋁S

> [!definition] Greatest Lower Bound (GLB)
> The **greatest lower bound** (or **infimum** or **meet**) of S is the largest lower bound.
> 
> Denoted: glb(S) or inf(S) or ⋀S

> [!example] Bounds Example
> Poset: ({1, 2, 3, 4, 6, 12}, |)
> 
> Consider S = {2, 3}:
> - Upper bounds: {6, 12} (both 2 and 3 divide them)
> - Lower bounds: {1} (divides both 2 and 3)
> - LUB: 6 (smallest upper bound)
> - GLB: 1 (largest lower bound)

### Lattices

> [!definition] Lattice
> A **lattice** is a poset in which every pair of elements has both a least upper bound and a greatest lower bound.

> [!example] Lattice Examples
> **Lattice:**
> - (P(S), ⊆) for any set S (LUB is ∪, GLB is ∩)
> - (ℤ⁺, |) restricted to divisors of a fixed number
> 
> **NOT a Lattice:**
> - ({2, 3, 4, 6, 8, 12}, |) — {8, 12} has no LUB

## Representing Relations

### Matrix Representation

> [!definition] Relation Matrix
> If R is a relation from A = {a₁, .. ., aₘ} to B = {b₁, ..., bₙ}, the **relation matrix** M_R is an m × n matrix where: 
> 
> M_R[i, j] = {1 if (aᵢ, bⱼ) ∈ R; 0 otherwise}

> [!example] Relation Matrix Example
> A = {1, 2, 3}, B = {a, b, c, d}
> R = {(1,a), (1,d), (2,b), (3,a), (3,c)}
> 
> ```
>     a b c d
> 1 [ 1 0 0 1 ]
> 2 [ 0 1 0 0 ]
> 3 [ 1 0 1 0 ]
> ```

**Operations:**
- **Union:** M_{R₁ ∪ R₂} = M_{R₁} ∨ M_{R₂} (element-wise OR)
- **Intersection:** M_{R₁ ∩ R₂} = M_{R₁} ∧ M_{R₂} (element-wise AND)
- **Complement:** M_{R̄} = ¬M_R (element-wise NOT)

### Digraph Representation

> [!definition] Directed Graph of a Relation
> A relation R on set A can be represented as a directed graph where:
> - Vertices are elements of A
> - There's an edge from a to b if (a, b) ∈ R

> [!example] Digraph Example
> A = {1, 2, 3, 4}
> R = {(1,2), (1,3), (2,4), (3,2), (4,4)}
> 
> ```
> 1 → 2 → 4
> ↓   ↑   ↺
> 3 ←─┘
> ```

**Properties:**
- Reflexive: loop at every vertex
- Symmetric: edges come in pairs (both directions)
- Antisymmetric: no two-way edges (except loops)
- Transitive: if path a→b→c exists, then edge a→c exists

## Composition of Relations

> [!definition] Composition of Relations
> If R is a relation from A to B and S is a relation from B to C, the **composition** S ∘ R is a relation from A to C where:
> 
> (a, c) ∈ S ∘ R if there exists b ∈ B with (a, b) ∈ R and (b, c) ∈ S

**Note:** Read right to left (like function composition)

> [!example] Composition Example
> A = {1, 2}, B = {a, b}, C = {x, y}
> R = {(1, a), (2, b)}
> S = {(a, x), (b, y)}
> 
> S ∘ R = {(1, x), (2, y)}
> 
> Because:  1 -R→ a -S→ x and 2 -R→ b -S→ y

**Matrix multiplication:**
If M_R and M_S are relation matrices, then M_{S∘R} = M_R ⊙ M_S (Boolean matrix product)

## Powers of Relations

> [!definition] Powers of a Relation
> For a relation R on set A: 
> - R¹ = R
> - Rⁿ = Rⁿ⁻¹ ∘ R for n > 1

> [!example] Powers Example
> R = {(1,2), (2,3), (3,4)}
> 
> R² = R ∘ R = {(1,3), (2,4)}
> R³ = R² ∘ R = {(1,4)}
> R⁴ = ∅

> [!theorem] Path Connectivity
> (a, b) ∈ Rⁿ if and only if there is a path of length n from a to b in the directed graph of R.

## Transitive Closure

> [!definition] Transitive Closure
> The **transitive closure** of relation R is the smallest transitive relation R* that contains R.
> 
> Equivalently:  R* = R ∪ R² ∪ R³ ∪ ...

> [! example] Transitive Closure Example
> R = {(1,2), (2,3), (3,4)}
> 
> R* = R ∪ R² ∪ R³
>    = {(1,2), (2,3), (3,4)} ∪ {(1,3), (2,4)} ∪ {(1,4)}
>    = {(1,2), (1,3), (1,4), (2,3), (2,4), (3,4)}

**Warshall's Algorithm:** Computes transitive closure in O(n³)

## Practice Problems

1. Determine which properties (reflexive, symmetric, antisymmetric, transitive) hold for: 
   a) "Is a sibling of"
   b) "≥" on ℝ
   c) {(1,1), (1,2), (2,1), (2,2), (3,3)}

2. Prove: If R is symmetric and transitive, and every element is related to something, then R is reflexive.

3. Find the equivalence classes for congruence mod 5 on {0, 1, 2, .. ., 14}.

4. Is ({1, 2, 3, 4, 6, 12, 18, 36}, |) a lattice? 

5. Draw the Hasse diagram for (P({a, b, c}), ⊆).

6. Find the composition S ∘ R where:
   R = {(1,2), (1,3), (2,4)}
   S = {(2,a), (3,b), (4,b)}

7. Find the transitive closure of R = {(1,2), (2,3), (3,1), (3,4)}.

8. Prove: The relation "≡ (mod n)" is an equivalence relation. 

9. Give an example of a relation that is symmetric and transitive but not reflexive. 

10. Prove: If ≼ is a partial order on A, then the relation ≺ defined by "a ≺ b if a ≼ b and a ≠ b" is irreflexive and transitive.

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/3-Set Theory]] - Relations are subsets of Cartesian products
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/4-Functions]] - Functions are special relations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Directed graphs represent relations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/2-Logic and Proofs]] - Logical properties of relations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] - Transitive closure, recursive relations