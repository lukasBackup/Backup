
> [!note] Chapter Overview
> Logic is the foundation of mathematical reasoning. This chapter covers propositional logic, predicate logic, logical equivalences, and various proof techniques.

## Propositional Logic

### Propositions

> [!definition] Proposition
> A **proposition** is a declarative statement that is either true or false, but not both.

**Examples:**
- "2 + 2 = 4" (True)
- "Paris is the capital of France" (True)
- "5 > 7" (False)
- "x + 1 = 2" (Not a proposition - depends on x)

### Logical Connectives

#### Negation ($\lnot$)

> [!definition] Negation
> The **negation** of a proposition p, denoted ¬p, has the opposite truth value of p. 

**Truth Table:**

| p   | $\lnot$p |
| --- | -------- |
| T   | F        |
| F   | T        |

#### Conjunction ($\land$)

> [!definition] Conjunction
> The **conjunction** of p and q, denoted p $\land$ q (read "p and q"), is true when both p and q are true. 

**Truth Table:**

| p   | q   | p $\land$ q |
| --- | --- | ----------- |
| T   | T   | T           |
| T   | F   | F           |
| F   | T   | F           |
| F   | F   | F           |

#### Disjunction ($\lor$)

> [!definition] Disjunction
> The **disjunction** of p and q, denoted p $\lor$ q (read "p or q"), is true when at least one of p or q is true. 

**Truth Table:**

| p   | q   | p $\lor$ q |
| --- | --- | ---------- |
| T   | T   | T          |
| T   | F   | T          |
| F   | T   | T          |
| F   | F   | F          |

#### Implication ($\rightarrow$)

> [!definition] Conditional Statement / Implication
> The **conditional statement** p $\rightarrow$ q (read "if p, then q") is false only when p is true and q is false. 
> - p is the **hypothesis** (or antecedent)
> - q is the **conclusion** (or consequent)

**Truth Table:**

| p   | q   | p $\rightarrow$ q |
| --- | --- | ----------------- |
| T   | T   | T                 |
| T   | F   | F                 |
| F   | T   | T                 |
| F   | F   | T                 |

> [!example] Conditional Example
> Let p = "It is raining" and q = "I carry an umbrella"
> 
> p $\rightarrow$ q means "If it is raining, then I carry an umbrella"
> 
> This is only false when it's raining (p is true) and I don't carry an umbrella (q is false).

**Related Statements:**
- **Converse**: $q \rightarrow p$
- **Contrapositive**: $\lnot q \rightarrow \lnot p$ (logically equivalent to $p \rightarrow q$)
- **Inverse**: $\lnot p \rightarrow \lnot q$

> [!theorem] Contrapositive Equivalence
> A conditional statement and its contrapositive are logically equivalent: 
> $p \rightarrow q \equiv \lnot q \rightarrow \lnot p$

#### Bi Implication ($\leftrightarrow$)

> [!definition] Biconditional statement / Bi Implication
> The **biconditional statement** p $\leftrightarrow$ q (read "p if and only if q") is true when p and q have the same truth value.

**Truth Table:**

| p   | q   | p $\leftrightarrow$ q |
| --- | --- | --------------------- |
| T   | T   | T                     |
| T   | F   | F                     |
| F   | T   | F                     |
| F   | F   | T                     |

$p \leftrightarrow q$ is equivalent to $(p \rightarrow q) \land (q \rightarrow p)$

### Logical Equivalences

> [!definition] Logical Equivalence
> Two propositions are **logically equivalent** if they have the same truth value in all possible cases.  We denote this by $p \equiv q$.

#### Important Equivalences

**Identity Laws:**
- $p \land T \equiv p$
- $p \lor F \equiv p$

**Domination Laws:**
- $p \lor T \equiv T$
- $p \land F ≡ F$

**Idempotent Laws:**
- p ∨ p ≡ p
- p ∧ p ≡ p

**Double Negation:**
- ¬(¬p) ≡ p

**Commutative Laws:**
- p ∨ q ≡ q ∨ p
- p ∧ q ≡ q ∧ p

**Associative Laws:**
- (p ∨ q) ∨ r ≡ p ∨ (q ∨ r)
- (p ∧ q) ∧ r ≡ p ∧ (q ∧ r)

**Distributive Laws:**
- p ∨ (q ∧ r) ≡ (p ∨ q) ∧ (p ∨ r)
- p ∧ (q ∨ r) ≡ (p ∧ q) ∨ (p ∧ r)

**De Morgan's Laws:**
- $\lnot(p \land q) \equiv \lnot p \lor \lnot q$
- $\lnot(p \lor q) \equiv \lnot p \land \lnot q$

> [!example] De Morgan's Law Example
> "It is not the case that it is raining and cold"
> is equivalent to
> "It is not raining or it is not cold"

**Absorption Laws:**
- p ∨ (p ∧ q) ≡ p
- p ∧ (p ∨ q) ≡ p

**Negation Laws:**
- p ∨ ¬p ≡ T
- p ∧ ¬p ≡ F

## Predicate Logic

### Predicates and Quantifiers

> [!definition] Predicate
> A **predicate** is a statement involving variables that becomes a proposition when values are substituted.

**Example:** P(x) = "x > 3" is a predicate.  P(5) is true, P(2) is false.

#### Universal Quantifier ($\forall$)

> [!definition] Universal Quantifier
> $\forall x P(x)$ means "for all x in the domain, P(x) is true"

**Example:** $\forall x (x^2 \geq 0)$ over real numbers is true.

#### Existential Quantifier ($\exists$)

> [!definition] Existential Quantifier
> $\exists x P(x)$ means "there exists an x in the domain such that P(x) is true"

**Example:** $\exists x (x² = 4)$ over real numbers is true (x = 2 or x = -2).

### Negating Quantifiers

> [!theorem] Quantifier Negation Rules
> - $\lnot(\forall x P(x)) \equiv \exists x \lnot P(x)$
> - $\lnot(\exists x P(x)) \equiv \forall x \lnot P(x)$

> [!example] Negation Example
> Statement: "All students passed the exam" $\rightarrow \forall x P(x)$
> 
> Negation: "There exists a student who did not pass" $\rightarrow \exists x \lnot P(x)$

### Nested Quantifiers

**Example:** ∀x ∃y (x + y = 0)

Over integers, this means "for every x, there exists a y such that x + y = 0" (True - take y = -x).

## Proof Techniques

### Direct Proof

> [!definition] Direct Proof
> To prove p → q directly, assume p is true and show that q must also be true.

> [!example] Direct Proof Example
> **Theorem:** If n is an odd integer, then n² is odd. 
> 
> **Proof:**
> Assume n is odd. Then n = 2k + 1 for some integer k.
> 
> $$n^2 = (2k + 1)^2 = 4k^2 + 4k + 1 = 2(2k^2 + 2k) + 1$$
> 
> Since 2k² + 2k is an integer, n² = 2m + 1 where m = 2k² + 2k. 
> Therefore, n² is odd.  ∎

### Proof by Contraposition

> [!definition] Proof by Contraposition
> To prove $p \rightarrow q$, instead prove the contrapositive ¬q → ¬p.

> [!example] Contraposition Example
> **Theorem:** If n² is even, then n is even.
> 
> **Proof (by contraposition):**
> We prove:  If n is odd, then n² is odd.
> 
> Assume n is odd, so n = 2k + 1.
> Then n² = (2k + 1)² = 4k² + 4k + 1 = 2(2k² + 2k) + 1, which is odd.
> 
> Therefore, if n² is even, n must be even. ∎

### Proof by Contradiction

> [!definition] Proof by Contradiction
> To prove p, assume ¬p and derive a contradiction.

> [!example] Contradiction Example
> **Theorem:** √2 is irrational. 
> 
> **Proof:**
> Assume, for contradiction, that √2 is rational. 
> Then √2 = a/b where a, b are integers with no common factors (reduced form).
> 
> Squaring:  2 = a²/b²
> So:  2b² = a²
> 
> This means a² is even, so a is even (from previous theorem).
> Let a = 2k, then:  2b² = (2k)² = 4k²
> So: b² = 2k²
> 
> This means b² is even, so b is even.
> 
> But if both a and b are even, they have a common factor of 2, contradicting our assumption that a/b was in reduced form.
> 
> Therefore, √2 is irrational. ∎

### Proof by Cases

> [!definition] Proof by Cases
> To prove a statement, break it into exhaustive cases and prove each case separately.

> [! example] Proof by Cases Example
> **Theorem:** If n is an integer, then n² + n is even.
> 
> **Proof:**
> **Case 1:** n is even.  Then n = 2k, so: 
> n² + n = (2k)² + 2k = 4k² + 2k = 2(2k² + k), which is even.
> 
> **Case 2:** n is odd. Then n = 2k + 1, so:
> n² + n = (2k+1)² + (2k+1) = 4k² + 4k + 1 + 2k + 1 = 4k² + 6k + 2 = 2(2k² + 3k + 1), which is even.
> 
> In both cases, n² + n is even. ∎

### Vacuous and Trivial Proofs

> [! definition] Vacuous Proof
> To prove p → q, show that p is false (making the implication vacuously true).

> [!definition] Trivial Proof
> To prove p → q, show that q is true (making the implication trivially true).

### Existence Proofs

**Constructive Proof:** Explicitly find an example. 

> [!example] Constructive Existence Proof
> **Theorem:** There exists a positive integer that can be written as the sum of two cubes in two different ways.
> 
> **Proof:** 1729 = 1³ + 12³ = 9³ + 10³ ∎

**Non-constructive Proof:** Prove existence without finding an explicit example.

### Uniqueness Proofs

> [!note] Uniqueness Proof Strategy
> To prove "there exists a unique x such that P(x)": 
> 1. **Existence:** Show that an x exists with P(x)
> 2. **Uniqueness:** Show that if P(x) and P(y), then x = y

## Rules of Inference

### Basic Rules

**Modus Ponens:**
$$\frac{p \to q, \quad p}{\therefore q}$$

**Modus Tollens:**
$$\frac{p \to q, \quad \neg q}{\therefore \neg p}$$

**Hypothetical Syllogism:**
$$\frac{p \to q, \quad q \to r}{\therefore p \to r}$$

**Disjunctive Syllogism:**
$$\frac{p \lor q, \quad \neg p}{\therefore q}$$

**Addition:**
$$\frac{p}{\therefore p \lor q}$$

**Simplification:**
$$\frac{p \land q}{\therefore p}$$

**Conjunction:**
$$\frac{p, \quad q}{\therefore p \land q}$$

**Resolution:**
$$\frac{p \lor q, \quad \neg p \lor r}{\therefore q \lor r}$$

> [!example] Modus Ponens Example
> 1. If it rains, the ground is wet. (p → q)
> 2. It is raining. (p)
> 3. Therefore, the ground is wet. (q)

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/BOGEN/3-Set Theory]] - Uses logical operations
- [[Backup/Notes/UNI/1-3_DTG/BOGEN/7-Induction and Recursion]] - Proof technique
- [[Backup/Notes/UNI/1-3_DTG/BOGEN/13-Boolean Algebra]] - Applications of logic
- [[Backup/Notes/UNI/1-3_DTG/BOGEN/5-Number Theory]] - Applies proof techniques



