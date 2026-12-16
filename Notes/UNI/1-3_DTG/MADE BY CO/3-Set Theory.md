

> [!note] Chapter Overview
> Set theory is the foundation of modern mathematics.  A set is a collection of distinct objects, and understanding sets is crucial for all areas of discrete mathematics.

## Basic Definitions

### Sets

> [!definition] Set
> A **set** is an unordered collection of distinct objects, called **elements** or **members** of the set.

**Notation:**
- We write a ∈ A to mean "a is an element of A"
- We write a ∉ A to mean "a is not an element of A"
- Sets are typically denoted with capital letters:  A, B, C, etc.

**Ways to Describe Sets:**

1. **Roster Method:** List all elements
   - A = {1, 2, 3, 4, 5}
   - B = {red, blue, green}

2. **Set-Builder Notation:** Describe properties
   - A = {x | x is a positive integer less than 6}
   - B = {x ∈ ℝ | x² = 4} = {-2, 2}

> [!example] Set Examples
> - ℕ = {0, 1, 2, 3, ... } (natural numbers)
> - ℤ = {... , -2, -1, 0, 1, 2, ...} (integers)
> - ℚ = {p/q | p, q ∈ ℤ, q ≠ 0} (rational numbers)
> - ℝ = all real numbers
> - ℂ = all complex numbers

### Empty Set

> [!definition] Empty Set
> The **empty set** (or **null set**), denoted ∅ or {}, is the set with no elements.

**Important:** {∅} is NOT the empty set - it's a set containing one element (the empty set).

### Subset

> [!definition] Subset
> A is a **subset** of B, written A ⊆ B, if every element of A is also in B. 
> 
> Formally: A ⊆ B ⟺ ∀x (x ∈ A → x ∈ B)

> [!definition] Proper Subset
> A is a **proper subset** of B, written A ⊂ B, if A ⊆ B and A ≠ B. 

> [!example] Subset Examples
> - {1, 2} ⊆ {1, 2, 3, 4}
> - {1, 2} ⊂ {1, 2, 3, 4} (proper subset)
> - {1, 2} ⊆ {1, 2} (every set is a subset of itself)
> - ∅ ⊆ A for any set A

> [!theorem] Subset Properties
> 1. A ⊆ A for any set A (reflexive)
> 2. If A ⊆ B and B ⊆ C, then A ⊆ C (transitive)
> 3. A = B if and only if A ⊆ B and B ⊆ A

### Cardinality

> [!definition] Cardinality
> The **cardinality** of a finite set A, denoted |A|, is the number of elements in A. 

> [!example] Cardinality Examples
> - |{1, 2, 3}| = 3
> - |∅| = 0
> - |{a, {b, c}}| = 2 (elements are 'a' and the set {b, c})

### Power Set

> [!definition] Power Set
> The **power set** of A, denoted P(A) or 2^A, is the set of all subsets of A. 

> [!theorem] Power Set Cardinality
> If |A| = n, then |P(A)| = 2^n

> [!example] Power Set Example
> Let A = {1, 2, 3}
> 
> P(A) = {
>   ∅,
>   {1}, {2}, {3},
>   {1, 2}, {1, 3}, {2, 3},
>   {1, 2, 3}
> }
> 
> |P(A)| = 8 = 2³

## Set Operations

### Union

> [!definition] Union
> The **union** of A and B, denoted A ∪ B, is the set of elements in A or B (or both).
> 
> A ∪ B = {x | x ∈ A ∨ x ∈ B}

> [!example] Union Example
> A = {1, 2, 3}, B = {3, 4, 5}
> A ∪ B = {1, 2, 3, 4, 5}

### Intersection

> [!definition] Intersection
> The **intersection** of A and B, denoted A ∩ B, is the set of elements in both A and B.
> 
> A ∩ B = {x | x ∈ A ∧ x ∈ B}

> [!example] Intersection Example
> A = {1, 2, 3}, B = {3, 4, 5}
> A ∩ B = {3}

> [!definition] Disjoint Sets
> Sets A and B are **disjoint** if A ∩ B = ∅

### Difference

> [!definition] Set Difference
> The **difference** of A and B, denoted A - B or A \ B, is the set of elements in A but not in B. 
> 
> A - B = {x | x ∈ A ∧ x ∉ B}

> [!example] Difference Example
> A = {1, 2, 3, 4}, B = {3, 4, 5, 6}
> A - B = {1, 2}
> B - A = {5, 6}

### Complement

> [!definition] Complement
> The **complement** of A, denoted Ā or A^c, is the set of all elements in the universal set U that are not in A. 
> 
> Ā = U - A = {x ∈ U | x ∉ A}

> [! example] Complement Example
> U = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}
> A = {1, 2, 3, 4}
> Ā = {5, 6, 7, 8, 9, 10}

### Symmetric Difference

> [!definition] Symmetric Difference
> The **symmetric difference** of A and B, denoted A ⊕ B or A △ B, is the set of elements in exactly one of A or B.
> 
> A ⊕ B = (A - B) ∪ (B - A) = (A ∪ B) - (A ∩ B)

> [!example] Symmetric Difference Example
> A = {1, 2, 3, 4}, B = {3, 4, 5, 6}
> A ⊕ B = {1, 2, 5, 6}

## Set Identities

### Basic Identities

> [!theorem] Identity Laws
> - A ∪ ∅ = A
> - A ∩ U = A

> [!theorem] Domination Laws
> - A ∪ U = U
> - A ∩ ∅ = ∅

> [!theorem] Idempotent Laws
> - A ∪ A = A
> - A ∩ A = A

> [!theorem] Complement Laws
> - A ∪ Ā = U
> - A ∩ Ā = ∅
> - (Ā)^- = A (double complement)
> - ∅̄ = U
> - Ū = ∅

### Commutative and Associative Laws

> [! theorem] Commutative Laws
> - A ∪ B = B ∪ A
> - A ∩ B = B ∩ A

> [!theorem] Associative Laws
> - (A ∪ B) ∪ C = A ∪ (B ∪ C)
> - (A ∩ B) ∩ C = A ∩ (B ∩ C)

### Distributive Laws

> [! theorem] Distributive Laws
> - A ∪ (B ∩ C) = (A ∪ B) ∩ (A ∪ C)
> - A ∩ (B ∪ C) = (A ∩ B) ∪ (A ∩ C)

> [!example] Distributive Law Proof
> Prove: A ∩ (B ∪ C) = (A ∩ B) ∪ (A ∩ C)
> 
> **Proof:** We show both sides contain the same elements.
> 
> (⊆) Let x ∈ A ∩ (B ∪ C)
> Then x ∈ A and x ∈ (B ∪ C)
> So x ∈ A and (x ∈ B or x ∈ C)
> 
> Case 1: x ∈ A and x ∈ B, so x ∈ A ∩ B, thus x ∈ (A ∩ B) ∪ (A ∩ C)
> Case 2: x ∈ A and x ∈ C, so x ∈ A ∩ C, thus x ∈ (A ∩ B) ∪ (A ∩ C)
> 
> (⊇) Let x ∈ (A ∩ B) ∪ (A ∩ C)
> Then x ∈ (A ∩ B) or x ∈ (A ∩ C)
> 
> Case 1: x ∈ A ∩ B, so x ∈ A and x ∈ B, thus x ∈ A and x ∈ B ∪ C
> Case 2: x ∈ A ∩ C, so x ∈ A and x ∈ C, thus x ∈ A and x ∈ B ∪ C
> 
> In both cases, x ∈ A ∩ (B ∪ C) ∎

### De Morgan's Laws

> [!theorem] De Morgan's Laws for Sets
> - (A ∪ B)^- = Ā ∩ B̄
> - (A ∩ B)^- = Ā ∪ B̄

**Generalized version:**
- (⋃_{i=1}^n A_i)^- = ⋂_{i=1}^n Ā_i
- (⋂_{i=1}^n A_i)^- = ⋃_{i=1}^n Ā_i

> [!example] De Morgan's Law Example
> U = {1, 2, 3, 4, 5, 6}
> A = {1, 2, 3}, B = {3, 4, 5}
> 
> Method 1 (Direct):
> A ∪ B = {1, 2, 3, 4, 5}
> (A ∪ B)^- = {6}
> 
> Method 2 (De Morgan):
> Ā = {4, 5, 6}, B̄ = {1, 2, 6}
> Ā ∩ B̄ = {6}
> 
> Both methods give {6} ✓

### Absorption Laws

> [!theorem] Absorption Laws
> - A ∪ (A ∩ B) = A
> - A ∩ (A ∪ B) = A

## Cartesian Product

> [!definition] Ordered Pair
> An **ordered pair** (a, b) consists of two elements where order matters.
> (a, b) = (c, d) if and only if a = c and b = d

> [!definition] Cartesian Product
> The **Cartesian product** of A and B, denoted A × B, is the set of all ordered pairs (a, b) where a ∈ A and b ∈ B.
> 
> A × B = {(a, b) | a ∈ A ∧ b ∈ B}

> [!example] Cartesian Product Example
> A = {1, 2}, B = {x, y, z}
> 
> A × B = {(1, x), (1, y), (1, z), (2, x), (2, y), (2, z)}
> 
> |A × B| = |A| · |B| = 2 · 3 = 6

**Note:** A × B ≠ B × A in general (not commutative)

> [!example] Non-Commutative Example
> A = {1, 2}, B = {x, y}
> 
> A × B = {(1, x), (1, y), (2, x), (2, y)}
> B × A = {(x, 1), (x, 2), (y, 1), (y, 2)}
> 
> A × B ≠ B × A

**Higher dimensions:**
A × B × C = {(a, b, c) | a ∈ A, b ∈ B, c ∈ C}

Special notation:  A² = A × A, A³ = A × A × A, etc.

> [!example] Real Plane
> ℝ² = ℝ × ℝ represents the Euclidean plane (all points (x, y))

## Partitions

> [!definition] Partition
> A **partition** of a set A is a collection of nonempty, disjoint subsets whose union is A.
> 
> Formally, {A₁, A₂, ..., Aₙ} is a partition of A if: 
> 1. Aᵢ ≠ ∅ for all i
> 2. Aᵢ ∩ Aⱼ = ∅ for i ≠ j
> 3. A₁ ∪ A₂ ∪ ...  ∪ Aₙ = A

> [!example] Partition Example
> A = {1, 2, 3, 4, 5, 6}
> 
> **Partition 1:** {{1, 2}, {3, 4}, {5, 6}}
> **Partition 2:** {{1}, {2, 3, 4}, {5, 6}}
> **Partition 3:** {{1, 3, 5}, {2, 4, 6}} (odds and evens)
> 
> **Not a partition:** {{1, 2}, {2, 3}, {4, 5, 6}} (2 appears twice - not disjoint)

## Cardinality and Infinite Sets

### Finite vs Infinite

> [!definition] Finite Set
> A set is **finite** if it has a specific number of elements.  Otherwise, it is **infinite**. 

### Countable Sets

> [!definition] Countable Set
> A set is **countable** if it is finite or has the same cardinality as ℕ (can be put in one-to-one correspondence with natural numbers).

> [!example] Countable Sets
> - ℕ is countable (by definition)
> - ℤ is countable (can be listed:  0, 1, -1, 2, -2, 3, -3, ...)
> - ℚ is countable (Cantor's diagonal argument)
> - Even natural numbers are countable

> [!theorem] Uncountability of Real Numbers
> The set ℝ is **uncountable** (proven by Cantor's diagonal argument).

### Principle of Inclusion-Exclusion (PIE)

> [!theorem] Inclusion-Exclusion for Two Sets
> |A ∪ B| = |A| + |B| - |A ∩ B|

> [!example] Two-Set PIE Example
> In a class of 30 students: 
> - 18 study French
> - 15 study Spanish  
> - 8 study both
> 
> How many study at least one language?
> |F ∪ S| = |F| + |S| - |F ∩ S| = 18 + 15 - 8 = 25

> [!theorem] Inclusion-Exclusion for Three Sets
> |A ∪ B ∪ C| = |A| + |B| + |C| - |A ∩ B| - |A ∩ C| - |B ∩ C| + |A ∩ B ∩ C|

> [!example] Three-Set PIE Example
> In a survey of 100 people:
> - 50 like coffee (C)
> - 40 like tea (T)
> - 30 like juice (J)
> - 20 like both coffee and tea
> - 15 like both coffee and juice
> - 10 like both tea and juice
> - 5 like all three
> 
> How many like at least one? 
> |C ∪ T ∪ J| = 50 + 40 + 30 - 20 - 15 - 10 + 5 = 80

**General formula for n sets:**

$$\left|\bigcup_{i=1}^{n} A_i\right| = \sum_{i} |A_i| - \sum_{i<j} |A_i \cap A_j| + \sum_{i<j<k} |A_i \cap A_j \cap A_k| - \cdots + (-1)^{n+1}|A_1 \cap \cdots \cap A_n|$$

## Venn Diagrams

> [! note] Venn Diagrams
> **Venn diagrams** use overlapping circles to visualize set operations and relationships.

**Common visualizations:**
- A ∪ B:  All shaded regions in either circle
- A ∩ B: Only the overlapping region
- A - B:  A's circle minus the overlap
- Ā:  Everything outside A's circle
- A ⊕ B:  Shaded regions in exactly one circle

## Set Proofs

### Proving Set Equality

To prove A = B, show A ⊆ B and B ⊆ A. 

> [!example] Set Equality Proof
> Prove: A - (B ∩ C) = (A - B) ∪ (A - C)
> 
> **Proof:**
> (⊆) Let x ∈ A - (B ∩ C)
> Then x ∈ A and x ∉ (B ∩ C)
> So x ∈ A and (x ∉ B or x ∉ C) by De Morgan's Law
> 
> Case 1: x ∈ A and x ∉ B → x ∈ A - B → x ∈ (A - B) ∪ (A - C)
> Case 2: x ∈ A and x ∉ C → x ∈ A - C → x ∈ (A - B) ∪ (A - C)
> 
> (⊇) Let x ∈ (A - B) ∪ (A - C)
> Then x ∈ (A - B) or x ∈ (A - C)
> 
> Case 1: x ∈ A - B → x ∈ A and x ∉ B → x ∉ B ∩ C → x ∈ A - (B ∩ C)
> Case 2: x ∈ A - C → x ∈ A and x ∉ C → x ∉ B ∩ C → x ∈ A - (B ∩ C)
> 
> Therefore A - (B ∩ C) = (A - B) ∪ (A - C) ∎

## Practice Problems

1. Let A = {1, 2, 3}, B = {2, 3, 4}, C = {3, 4, 5}.  Find: 
   - A ∪ B ∪ C
   - A ∩ B ∩ C
   - (A - B) ∪ C
   - A ⊕ B

2. Prove:  (A ∩ B)^- = Ā ∪ B̄ (De Morgan's Law)

3. If |A| = 5, how many elements are in P(A)?

4. Prove:  A ∪ (B - A) = A ∪ B

5. Find |A ∪ B ∪ C| if |A| = 12, |B| = 10, |C| = 15, |A ∩ B| = 4, |A ∩ C| = 6, |B ∩ C| = 5, |A ∩ B ∩ C| = 2

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/2-Logic and Proofs]] - Logical foundations for set operations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/4-Functions]] - Sets are domains and codomains
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Relations are subsets of Cartesian products
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Counting elements in sets
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/14-Discrete Probability]] - Sample spaces are sets