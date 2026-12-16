The Master Theorem is used to solve recurrences of the form:

$$\boxed{T(n) = a T(n/b) + f(n)}$$

where:
- $a$: number of subproblems
- $b$: factor by which input size shrinks
- $f(n)$: work done outside recursion
- Critical term: $n^(log_b a)$

It is especially common in **divide and conquer** algorithms.

---

## Intuition

At each level of recursion:
- you create $a$ subproblems
- each subproblem is smaller by a factor of $b$
- you also do some non-recursive work $f(n)$

The key comparison is between:
- the recursive work: $n^(log_b a)$
- the extra work: $f(n)$

This tells you which part dominates the runtime.

---

## The Three Cases

| Case   | Condition on `f(n)`                                                         | Result                              | Meaning                           | Example                      |
| ------ | --------------------------------------------------------------------------- | ----------------------------------- | --------------------------------- | ---------------------------- |
| Case 1 | `f(n) = O(n^(log_b a - ε))` for some `ε > 0`                                | `T(n) = Θ(n^(log_b a))`             | Recursion dominates               | `8T(n/2) + n^2` → `Θ(n^3)`   |
| Case 2 | `f(n) = Θ(n^(log_b a) log^k n)` for `k >= 0`                                | `T(n) = Θ(n^(log_b a) log^(k+1) n)` | Balanced recursion and extra work | `2T(n/2) + n` → `Θ(n log n)` |
| Case 3 | `f(n) = Ω(n^(log_b a + ε))` for some `ε > 0` and regularity condition holds | `T(n) = Θ(f(n))`                    | Extra work dominates              | `2T(n/2) + n^2` → `Θ(n^2)`   |

---

## Quick Method
1. Identify `a`, `b`, and `f(n)`
2. Compute `n^(log_b a)`
3. Compare `f(n)` to the critical term
4. Choose the correct case

```mermaid
flowchart TD
    A["T(n) = aT(n/b) + f(n)"] --> B["Compute critical term: n^(log_b a)"]
    B --> C{"Compare f(n) to n^(log_b a)"}

    C -- "f(n) grows slower" --> D["Case 1"]
    D --> D1["T(n) = Θ(n^(log_b a))"]
    D --> D2["Example: 8T(n/2) + n^2"]
    D2 --> D3["n^(log_2 8) = n^3, so Θ(n^3)"]

    C -- "same order up to logs" --> E["Case 2"]
    E --> E1["T(n) = Θ(n^(log_b a) log^(k+1) n)"]
    E --> E2["Example: 2T(n/2) + n"]
    E2 --> E3["n^(log_2 2) = n, so Θ(n log n)"]

    C -- "f(n) grows faster" --> F["Case 3"]
    F --> F1["T(n) = Θ(f(n))"]
    F --> F2["Example: 2T(n/2) + n^2"]
    F2 --> F3["n^(log_2 2) = n, so Θ(n^2)"]
```

---

### Case 1: recursion dominates
If:

$f(n) = O(n^(log_b a - ε))$

for some $ε > 0$, then:

$T(n) = Θ(n^(log_b a))$

### Meaning
The recursive part grows faster than the extra work.

### Example
$T(n) = 8T(n/2) + n^2$

Here:
- $a = 8$
- $b = 2$
- $n^(log_2 8) = n^3$

Since $n^2$ is smaller than $n^3$, this is Case 1:

$T(n) = Θ(n^3)$

---

### Case 2: both parts balance
If:

$f(n) = Θ(n^(log_b a) log^k n)$

for some $k >= 0$, then:

$T(n) = Θ(n^(log_b a) log^(k+1) n)$

### Meaning
The recursive work and the extra work are about the same size.

### Example
$T(n) = 2T(n/2) + n$

Here:
- $a = 2$
- $b = 2$
- $n^(log_2 2) = n$

Since $f(n) = n$, this matches Case 2 with $k = 0$:

$T(n) = Θ(n log n)$

---

### Case 3: extra work dominates
If:

$f(n) = Ω(n^(log_b a + ε))$

for some $ε > 0$, and the regularity condition holds, then:

$T(n) = Θ(f(n))$

### Meaning
The non-recursive work dominates the recursion.

### Example
$T(n) = 2T(n/2) + n^2$

Here:
- $a = 2$
- $b = 2$
- $n^(log_2 2) = n$

Since $n^2$ grows faster than $n$, this is Case 3:

$T(n) = Θ(n^2)$

---

## Regularity Condition for Case 3

Case 3 requires that $f(n)$ not grow too wildly between levels.

A common form is:

$a f(n/b) <= c f(n)$ for some constant $c < 1$

This ensures the work decreases enough as recursion goes deeper.

In many exam problems, this condition is assumed to hold unless stated otherwise.

---

## Quick Decision Process

For $T(n) = a T(n/b) + f(n)$:

1. Compute $n^(log_b a)$
2. Compare $f(n)$ to that term
3. Choose the correct case

---

## Common Examples

### Example 1
$T(n) = 4T(n/2) + n$

- $a = 4$, $b = 2$
- $n^(log_2 4) = n^2$
- $f(n) = n$

Since $n$ is smaller than $n^2$, Case 1:

$T(n) = Θ(n^2)$

---

### Example 2
$T(n) = 3T(n/2) + n$

- $a = 3$, $b = 2$
- $n^(log_2 3)$ is about $n^1.585$
- $f(n) = n$

Since $n$ grows slower than $n^1.585$, Case 1:

$T(n) = Θ(n^(log_2 3))$

---

### Example 3
$T(n) = 2T(n/2) + n log n$

- $a = 2$, $b = 2$
- $n^(log_2 2) = n$
- $f(n) = n log n$

This is Case 2 with $k = 1$:

$T(n) = Θ(n log^2 n)$

---

## What the theorem is good for
It is useful for:
- merge sort
- binary tree recursion
- divide-and-conquer algorithms
- recurrences with equal-size subproblems

---

## What it cannot solve well
The Master Theorem does **not** work well for:
- $T(n) = T(n-1) + n$
- $T(n) = T(n/2) + T(n/3) + n$
- irregular subproblem sizes
- recurrences not in the form $a T(n/b) + f(n)$

For those, use:
- substitution method
- recursion tree method
- Akra-Bazzi theorem

---

## Very short memory version

For:

$T(n) = a T(n/b) + f(n)$

compare $f(n)$ with $n^(log_b a)$:

- if $f(n)$ is smaller → $Θ(n^(log_b a))$
- if equal up to logs → multiply by one more log
- if larger → $Θ(f(n))$

---