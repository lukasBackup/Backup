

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
> - m₀ = x'y' (represents row where x=0, y=0)
> - m₁ = x'y (x=0, y=1)
> - m₂ = xy' (x=1, y=0)
> - m₃ = xy (x=1, y=1)

> [!definition] Maxterm
> A **maxterm** is a sum (OR) of literals where each variable appears exactly once.

> [!example] Maxterms for 2 Variables
> - M₀ = x + y
> - M₁ = x + y'
> - M₂ = x' + y
> - M₃ = x' + y'

### Sum of Products (SOP)

> [!definition] Sum of Products
> A **sum of products** (SOP) expression is a sum (OR) of product terms (AND).
> 
> Form: AB + CD + EF

> [!example] SOP Example
> f(x,y,z) = xy + x'z + yz'

### Disjunctive Normal Form (DNF)

> [!definition] Disjunctive Normal Form
> **Disjunctive Normal Form** (DNF) is a sum of minterms. 

> [!example] Converting Truth Table to DNF
> | x | y | f |
> |---|---|---|
> | 0 | 0 | 0 |
> | 0 | 1 | 1 | ← m₁ = x'y
> | 1 | 0 | 1 | ← m₂ = xy'
> | 1 | 1 | 0 |
> 
> f(x,y) = m₁ + m₂ = x'y + xy'

**Canonical SOP:** Every product term is a minterm.

### Product of Sums (POS)

> [!definition] Product of Sums
> A **product of sums** (POS) expression is a product (AND) of sum terms (OR).
> 
> Form: (A+B)(C+D)(E+F)

> [!example] POS Example
> f(x,y,z) = (x+y)(x'+z)(y+z')

### Conjunctive Normal Form (CNF)

> [!definition] Conjunctive Normal Form
> **Conjunctive Normal Form** (CNF) is a product of maxterms.

> [!example] Converting Truth Table to CNF
> | x | y | f |
> |---|---|---|
> | 0 | 0 | 0 | ← M₀ = x+y
> | 0 | 1 | 1 |
> | 1 | 0 | 1 |
> | 1 | 1 | 0 | ← M₃ = x'+y'
> 
> f(x,y) = M₀ · M₃ = (x+y)(x'+y')

## Logic Gates

### Basic Gates

> [!definition] AND Gate
> **AND gate** implements logical AND.
> 
> Symbol: D with flat left side
> Output: 1 only when all inputs are 1

> [! definition] OR Gate
> **OR gate** implements logical OR.
> 
> Symbol:  Curved D shape
> Output: 1 when any input is 1

> [! definition] NOT Gate (Inverter)
> **NOT gate** implements logical NOT.
> 
> Symbol: Triangle with small circle
> Output:  Complement of input

### Derived Gates

> [!definition] NAND Gate
> **NAND** = NOT AND (universal gate)
> 
> Truth table:
> | x | y | NAND |
> |---|---|------|
> | 0 | 0 |  1   |
> | 0 | 1 |  1   |
> | 1 | 0 |  1   |
> | 1 | 1 |  0   |
> 
> Output: (xy)'

> [!definition] NOR Gate
> **NOR** = NOT OR (universal gate)
> 
> Truth table:
> | x | y | NOR |
> |---|---|-----|
> | 0 | 0 |  1  |
> | 0 | 1 |  0  |
> | 1 | 0 |  0  |
> | 1 | 1 |  0  |
> 
> Output: (x+y)'

> [!definition] XOR Gate
> **XOR** = Exclusive OR
> 
> Truth table: 
> | x | y | XOR |
> |---|---|-----|
> | 0 | 0 |  0  |
> | 0 | 1 |  1  |
> | 1 | 0 |  1  |
> | 1 | 1 |  0  |
> 
> Output: x ⊕ y = xy' + x'y

**XOR properties:**
- x ⊕ 0 = x
- x ⊕ 1 = x'
- x ⊕ x = 0
- x ⊕ x' = 1
- x ⊕ y = y ⊕ x

> [!definition] XNOR Gate
> **XNOR** = NOT XOR (equivalence)
> 
> Output: (x ⊕ y)' = xy + x'y'

### Universal Gates

> [!theorem] NAND is Universal
> Any Boolean function can be implemented using only NAND gates.

> [!example] Building Gates from NAND
> - NOT x = x NAND x
> - x AND y = (x NAND y) NAND (x NAND y)
> - x OR y = (x NAND x) NAND (y NAND y)

> [!theorem] NOR is Universal
> Any Boolean function can be implemented using only NOR gates. 

## Karnaugh Maps (K-maps)

> [!definition] Karnaugh Map
> A **Karnaugh map** is a graphical method for simplifying Boolean expressions. 

### 2-Variable K-map

```
     y
    0  1
   ┌──┬──┐
x 0│  │  │
   ├──┼──┤
  1│  │  │
   └──┴──┘
```

> [!example] 2-Variable K-map Example
> f(x,y) = x'y + xy' + xy
> 
> ```
>      y
>     0  1
>    ┌──┬──┐
> x 0│0 │1 │
>    ├──┼──┤
>   1│1 │1 │
>    └──┴──┘
> ```
> 
> Group:  f = x + y (simplified)

### 3-Variable K-map

```
      yz
     00 01 11 10
   ┌──┬──┬──┬──┐
x 0│  │  │  │  │
   ├──┼──┼──┼──┤
  1│  │  │  │  │
   └──┴──┴──┴──┘
```

**Note:** Gray code ordering!  (00, 01, 11, 10)

> [!example] 3-Variable K-map Example
> f(x,y,z) = Σm(0,2,4,5,6)
> 
> ```
>       yz
>      00 01 11 10
>    ┌──┬──┬──┬──┐
> x 0│1 │0 │0 │1 │
>    ├──┼──┼──┼──┤
>   1│1 │1 │0 │1 │
>    └──┴──┴──┴──┘
> ```
> 
> Groups: 
> - Top row 00,10: x'z'
> - Bottom row 00,01,10: x
> 
> f = x'z' + x = x + z' (simplified)

### 4-Variable K-map

```
       wx
      00 01 11 10
    ┌──┬──┬──┬──┐
 00 │  │  │  │  │
yz  ├──┼──┼──┼──┤
 01 │  │  │  │  │
    ├──┼──┼──┼──┤
 11 │  │  │  │  │
    ├──┼──┼──┼──┤
 10 │  │  │  │  │
    └──┴──┴──┴──┘
```

**Grouping rules:**
- Group sizes must be powers of 2: 1, 2, 4, 8, 16
- Groups can wrap around edges
- Make groups as large as possible
- Minimize number of groups

## Minimization Techniques

### Quine-McCluskey Method

> [!definition] Quine-McCluskey
> A tabular method for Boolean minimization, especially useful for functions with many variables.

**Steps:**
1. List all minterms
2. Group by number of 1's
3. Combine terms differing by one bit
4. Find prime implicants
5. Select minimal covering

## Combinational Circuits

> [!definition] Combinational Circuit
> A **combinational circuit** has outputs determined solely by current inputs (no memory).

### Common Combinational Circuits

#### Half Adder

> [!example] Half Adder
> Adds two 1-bit numbers. 
> 
> **Inputs:** x, y
> **Outputs:** 
> - Sum S = x ⊕ y
> - Carry C = xy
> 
> | x | y | S | C |
> |---|---|---|---|
> | 0 | 0 | 0 | 0 |
> | 0 | 1 | 1 | 0 |
> | 1 | 0 | 1 | 0 |
> | 1 | 1 | 0 | 1 |

#### Full Adder

> [! example] Full Adder
> Adds three 1-bit numbers (includes carry-in).
> 
> **Inputs:** x, y, Cᵢₙ
> **Outputs:**
> - Sum S = x ⊕ y ⊕ Cᵢₙ
> - Carry-out Cₒᵤₜ = xy + xCᵢₙ + yCᵢₙ

#### Multiplexer (MUX)

> [!definition] Multiplexer
> A **multiplexer** selects one of many inputs based on select lines.
> 
> 2-to-1 MUX: 
> - Inputs: I₀, I₁
> - Select: S
> - Output: O = S'I₀ + SI₁

#### Decoder

> [!definition] Decoder
> A **decoder** converts n-bit binary input to 2ⁿ outputs.
> 
> 2-to-4 Decoder:
> - Inputs: x₁, x₀
> - Outputs: D₀, D₁, D₂, D₃ (exactly one is 1)

#### Encoder

> [!definition] Encoder
> An **encoder** converts 2ⁿ inputs to n-bit binary output. 

## Practice Problems

1.  Simplify using Boolean algebra:  x'y + xy + xy'

2. Prove De Morgan's law: (x + y)' = x'y' using truth tables

3. Express f(x,y,z) in DNF given truth table: 
   | x | y | z | f |
   |---|---|---|---|
   | 0 | 0 | 0 | 1 |
   | 0 | 0 | 1 | 0 |
   | 0 | 1 | 0 | 1 |
   | 0 | 1 | 1 | 1 |
   | 1 | 0 | 0 | 0 |
   | 1 | 0 | 1 | 1 |
   | 1 | 1 | 0 | 0 |
   | 1 | 1 | 1 | 0 |

4. Draw a circuit for f = xy + x'z using AND, OR, NOT gates. 

5. Simplify using K-map: f(w,x,y,z) = Σm(0,1,2,5,8,9,10)

6. Show that NAND is universal by building an OR gate from NAND gates.

7. Design a half adder circuit.

8. Find the dual of:  x(y' + z) = xy' + xz

9. How many different Boolean functions of 3 variables exist?

10. Prove: x + xy = x using Boolean algebra (don't use truth tables).

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/2-Logic and Proofs]] - Logical foundations
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/3-Set Theory]] - Boolean algebra on sets
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Boolean matrices
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Circuit representation