# Boolean Algebra

> [!note] Chapter Overview
> Boolean algebra is the algebra of truth values and logic operations.   It's fundamental to digital circuit design, computer architecture, and logical reasoning. 

## Boolean Values and Operations

### Boolean Values

> [!definition] Boolean Values
> There are exactly two **Boolean values**: 
> - **TRUE** (T, 1, ⊤)
> - **FALSE** (F, 0, ⊥)

### Boolean Variables

> [!definition] Boolean Variable
> A **Boolean variable** is a variable that can take only Boolean values. 

**Notation:** Usually lowercase letters:  x, y, z, a, b, c

### Basic Boolean Operations

#### AND Operation

> [!definition] AND (Conjunction)
> The **AND** operation (denoted · or ∧) is true only when both operands are true. 
> 
> **Truth table:**
> | x | y | x · y |
> |---|---|-------|
> | 0 | 0 |   0   |
> | 0 | 1 |   0   |
> | 1 | 0 |   0   |
> | 1 | 1 |   1   |

**Also written as:** x AND y, x ∧ y, xy

#### OR Operation

> [! definition] OR (Disjunction)
> The **OR** operation (denoted + or ∨) is true when at least one operand is true. 
> 
> **Truth table:**
> | x | y | x + y |
> |---|---|-------|
> | 0 | 0 |   0   |
> | 0 | 1 |   1   |
> | 1 | 0 |   1   |
> | 1 | 1 |   1   |

**Also written as:** x OR y, x ∨ y

#### NOT Operation

> [!definition] NOT (Negation)
> The **NOT** operation (denoted ¬ or ') complements the value. 
> 
> **Truth table:**
> | x | x' |
> |---|-----|
> | 0 |  1  |
> | 1 |  0  |

**Also written as:** NOT x, ¬x, x̄, x'

## Boolean Expressions

> [!definition] Boolean Expression
> A **Boolean expression** is formed by: 
> - Boolean variables
> - Boolean constants (0, 1)
> - Boolean operations (AND, OR, NOT)
> - Parentheses for grouping

> [!example] Boolean Expression Examples
> - x + y
> - x · y'
> - (x + y) · z
> - x'y + xy'
> - (x + y')(y + z)

### Evaluating Boolean Expressions

> [!example] Evaluation Example
> Evaluate (x + y') · z for x = 1, y = 1, z = 0:
> 
> (1 + 1') · 0
> = (1 + 0) · 0
> = 1 · 0
> = 0

## Boolean Functions

> [!definition] Boolean Function
> A **Boolean function** of n variables is a function from {0,1}ⁿ → {0,1}. 

> [!example] Boolean Function Example
> f(x, y) = x + y'
> 
> **Truth table:**
> | x | y | f(x,y) |
> |---|---|--------|
> | 0 | 0 |   1    |
> | 0 | 1 |   0    |
> | 1 | 0 |   1    |
> | 1 | 1 |   1    |

**Number of Boolean functions:** With n variables, there are 2^(2ⁿ) different Boolean functions.

## Boolean Identities

### Basic Identities

> [!theorem] Identity Laws
> - x + 0 = x
> - x · 1 = x

> [!theorem] Domination Laws
> - x + 1 = 1
> - x · 0 = 0

> [! theorem] Idempotent Laws
> - x + x = x
> - x · x = x

> [!theorem] Complement Laws
> - x + x' = 1
> - x · x' = 0
> - (x')' = x

> [!theorem] Commutative Laws
> - x + y = y + x
> - x · y = y · x

> [!theorem] Associative Laws
> - (x + y) + z = x + (y + z)
> - (x · y) · z = x · (y · z)

> [!theorem] Distributive Laws
> - x · (y + z) = (x · y) + (x · z)
> - x + (y · z) = (x + y) · (x + z)

> [!theorem] De Morgan's Laws
> - (x + y)' = x' · y'
> - (x · y)' = x' + y'

> [!theorem] Absorption Laws
> - x + (x · y) = x
> - x · (x + y) = x

> [!example] Simplifying with Identities
> Simplify:  x'y + x'y' + xy
> 
> = x'(y + y') + xy
> = x'(1) + xy
> = x' + xy
> = (x' + x)(x' + y) (by distributive)
> = 1 · (x' + y)
> = x' + y

## Duality

> [!definition] Dual
> The **dual** of a Boolean expression is obtained by: 
> - Swapping + and ·
> - Swapping 0 and 1
> - Keeping variables and complements unchanged

> [!theorem] Duality Principle
> If an identity is true, its dual is also true. 

> [!example] Duality Examples
> **Identity:** x + 0 = x
> **Dual:** x · 1 = x ✓
> 
> **Identity:** x + xy = x
> **Dual:** x · (x + y) = x ✓
> 
> **De Morgan:** (x + y)' = x'y'
> **Dual:** (x · y)' = x' + y' ✓

## Normal Forms

### Literals and Terms

> [!definition] Literal
> A **literal** is a variable or its complement:  x or x'

> [!definition] Minterm
> A **minterm** is a product (AND) of literals where each variable appears exactly once.

> [!example] Minterms for 2 Variables
> - m₀
