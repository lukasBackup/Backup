# Exercise 11.2 — Left and Right Inverses of a Vector

## Problem

Suppose that $\mathbf{x}$ is a non-zero $n$-vector with $n > 1$.

**(a)** Does $\mathbf{x}$ have a left inverse?
**(b)** Does $\mathbf{x}$ have a right inverse?

In each case, if the answer is yes, give a left or right inverse; if the answer is no, give a specific nonzero vector and show that it is not left- or right-invertible.

---

## (a) Left Inverse - $\checkmark$Yes

We treat $\mathbf{x}$ as an $n \times 1$ matrix. A **left inverse** of $\mathbf{x}$ is a matrix $A$ such that

$$A\mathbf{x} = I$$

Since $\mathbf{x}$ is $n \times 1$, the matrix $A$ must be $1 \times n$ (i.e. a row vector $\mathbf{a}^\top$), and the product $\mathbf{a}^\top \mathbf{x}$ is a $1 \times 1$ scalar. The $1 \times 1$ identity matrix is simply the scalar $1$, so we need

$$\mathbf{a}^\top \mathbf{x} = 1$$

**Construction.** Choose

$$\mathbf{a}^\top = \frac{\mathbf{x}^\top}{\|\mathbf{x}\|^2}$$

**Verification.**

$$\mathbf{a}^\top \mathbf{x} = \frac{\mathbf{x}^\top \mathbf{x}}{\|\mathbf{x}\|^2} = \frac{\|\mathbf{x}\|^2}{\|\mathbf{x}\|^2} = 1 \quad \checkmark$$

This is well-defined because $\mathbf{x} \neq \mathbf{0}$, so $\|\mathbf{x}\|^2 > 0$.

---

## (b) Right Inverse — ❌ No

A **right inverse** of $\mathbf{x}$ would be a matrix $B$ such that

$$\mathbf{x} B = I_n$$

Since $\mathbf{x}$ is $n \times 1$, the matrix $B$ must be $1 \times n$ (a row vector $\mathbf{b}^\top$), and the product $\mathbf{x}\mathbf{b}^\top$ is an $n \times n$ matrix. We would need

$$\mathbf{x}\mathbf{b}^\top = I_n$$

**Why this is impossible.**

The matrix $\mathbf{x}\mathbf{b}^\top$ is an *outer product*. Every column of $\mathbf{x}\mathbf{b}^\top$ is a scalar multiple of $\mathbf{x}$:

$$\mathbf{x}\mathbf{b}^\top = \begin{bmatrix} x_1 b_1 & x_1 b_2 & \cdots & x_1 b_n \\ x_2 b_1 & x_2 b_2 & \cdots & x_2 b_n \\ \vdots & \vdots & \ddots & \vdots \\ x_n b_1 & x_n b_2 & \cdots & x_n b_n \end{bmatrix}$$

Therefore

$$\text{rank}(\mathbf{x}\mathbf{b}^\top) = 1 < n = \text{rank}(I_n)$$

so no choice of $\mathbf{b}$ can make $\mathbf{x}\mathbf{b}^\top = I_n$ when $n > 1$.

**Concrete counterexample.**

Let $n = 2$ and

$$\mathbf{x} = \begin{bmatrix} 1 \\ 0 \end{bmatrix}$$

For any row vector $\mathbf{b}^\top = \begin{bmatrix} b_1 & b_2 \end{bmatrix}$, we get

$$\mathbf{x}\mathbf{b}^\top = \begin{bmatrix} 1 \\ 0 \end{bmatrix} \begin{bmatrix} b_1 & b_2 \end{bmatrix} = \begin{bmatrix} b_1 & b_2 \\ 0 & 0 \end{bmatrix} \neq \begin{bmatrix} 1 & 0 \\ 0 & 1 \end{bmatrix} = I_2$$

The second row is always zero regardless of the choice of $b_1$ and $b_2$, so $\mathbf{x}$ has no right inverse. $\blacksquare$

---

## Summary

|  | **Left inverse** | **Right inverse** |
|---|---|---|
| **Condition** | $\mathbf{a}^\top \mathbf{x} = 1$ (scalar equation) | $\mathbf{x}\mathbf{b}^\top = I_n$ (matrix equation) |
| **Answer** | ✅ Yes: $\mathbf{a}^\top = \frac{\mathbf{x}^\top}{\|\mathbf{x}\|^2}$ | ❌ No: outer product has rank $1 < n$ |

> [!note] General Principle
> A *tall* matrix ($n \times 1$ with $n > 1$) can have a left inverse but *not* a right inverse. Right-invertibility requires at least as many columns as rows.




# Exercise — Matrix Cancellation

## Problem

Suppose the scalars $a$, $x$, and $y$ satisfy $ax = ay$. When $a \neq 0$ we can conclude that $x = y$; that is, we can cancel the $a$ on the left of the equation. In this exercise we explore the matrix analog of cancellation, specifically, what properties of $A$ are needed to conclude $X = Y$ from $AX = AY$, for matrices $A$, $X$, and $Y$?

**(a)** Give an example showing that $A \neq 0$ is not enough to conclude that $X = Y$.
**(b)** Show that if $A$ is left-invertible, we can conclude from $AX = AY$ that $X = Y$.
**(c)** Show that if $A$ is not left-invertible, there are matrices $X$ and $Y$ with $X \neq Y$, and $AX = AY$.

---

## (a) $A \neq 0$ is not enough — Counterexample

Let

$$A = \begin{bmatrix} 1 & 0 \\ 0 & 0 \end{bmatrix}, \quad X = \begin{bmatrix} 1 \\ 0 \end{bmatrix}, \quad Y = \begin{bmatrix} 1 \\ 5 \end{bmatrix}$$

Then clearly $A \neq 0$ and $X \neq Y$. But:

$$AX = \begin{bmatrix} 1 & 0 \\ 0 & 0 \end{bmatrix} \begin{bmatrix} 1 \\ 0 \end{bmatrix} = \begin{bmatrix} 1 \\ 0 \end{bmatrix}$$

$$AY = \begin{bmatrix} 1 & 0 \\ 0 & 0 \end{bmatrix} \begin{bmatrix} 1 \\ 5 \end{bmatrix} = \begin{bmatrix} 1 \\ 0 \end{bmatrix}$$

So $AX = AY$ even though $X \neq Y$. The matrix $A$ "destroys" information in the second component, so we cannot cancel it.

> [!tip] Intuition
> The matrix $A$ has a zero row, so it maps different inputs to the same output. This is analogous to multiplying by $0$ in scalar arithmetic — you lose information.

---

## (b) Left-invertible $A$ $\implies$ cancellation works — ✅ Proof

**Given:** $A$ is left-invertible, meaning there exists a matrix $B$ such that

$$BA = I$$

**Assume:** $AX = AY$

**Goal:** Show $X = Y$

**Proof.**

Multiply both sides of $AX = AY$ on the left by $B$:

$$B(AX) = B(AY)$$

By associativity of matrix multiplication:

$$(BA)X = (BA)Y$$

Since $BA = I$:

$$IX = IY$$

$$\boxed{X = Y} \quad \blacksquare$$

> [!note] Key Idea
> The left inverse $B$ "undoes" the multiplication by $A$. This is exactly like dividing both sides by $a$ in the scalar case — the left inverse plays the role of $\frac{1}{a}$.

---

## (c) Not left-invertible $\implies$ cancellation fails — ✅ Proof

**Given:** $A$ is an $m \times n$ matrix that is **not** left-invertible.

**Goal:** Find matrices $X \neq Y$ such that $AX = AY$.

**Proof.**

If $A$ is not left-invertible, then by the properties of left inverses, the columns of $A$ are **linearly dependent**. This means there exists a non-zero vector $\mathbf{z} \neq \mathbf{0}$ such that

$$A\mathbf{z} = \mathbf{0}$$

Now choose any matrix $X$ and define

$$Y = X + \mathbf{z}\mathbf{e}_1^\top$$

where $\mathbf{e}_1^\top = \begin{bmatrix} 1 & 0 & \cdots & 0 \end{bmatrix}$ is a row vector of appropriate size (or more simply, just let $X$ and $Y$ be vectors: $X = \mathbf{0}$ and $Y = \mathbf{z}$).

**Simplest construction.** Let

$$X = \mathbf{0}, \qquad Y = \mathbf{z}$$

Then $X \neq Y$ since $\mathbf{z} \neq \mathbf{0}$, and:

$$AX = A\mathbf{0} = \mathbf{0}$$

$$AY = A\mathbf{z} = \mathbf{0}$$

Therefore

$$AX = AY \quad \text{but} \quad X \neq Y \quad \blacksquare$$

> [!note] Why does a non-zero $\mathbf{z}$ with $A\mathbf{z} = \mathbf{0}$ exist?
> A matrix $A$ is left-invertible if and only if its columns are linearly independent, which is equivalent to saying the only solution to $A\mathbf{z} = \mathbf{0}$ is $\mathbf{z} = \mathbf{0}$. If $A$ is **not** left-invertible, the columns are linearly dependent, so there must be a non-zero $\mathbf{z}$ in the null space of $A$.

---

## Concrete Example for (c)

Let

$$A = \begin{bmatrix} 1 & 2 \\ 2 & 4 \end{bmatrix}$$

$A$ is not left-invertible (the second column is twice the first). A non-zero null-space vector is

$$\mathbf{z} = \begin{bmatrix} 2 \\ -1 \end{bmatrix}$$

since

$$A\mathbf{z} = \begin{bmatrix} 1 & 2 \\ 2 & 4 \end{bmatrix}\begin{bmatrix} 2 \\ -1 \end{bmatrix} = \begin{bmatrix} 2 - 2 \\ 4 - 4 \end{bmatrix} = \begin{bmatrix} 0 \\ 0 \end{bmatrix}$$

Now let $X = \mathbf{0}$ and $Y = \mathbf{z}$:

$$AX = \begin{bmatrix} 0 \\ 0 \end{bmatrix}, \qquad AY = \begin{bmatrix} 0 \\ 0 \end{bmatrix}$$

So $AX = AY$ but $X \neq Y$. $\checkmark$

---

## Summary

| Part | Statement | Key Reason |
|---|---|---|
| **(a)** | $A \neq 0$ is **not enough** for cancellation | $A$ can map distinct inputs to the same output |
| **(b)** | $A$ left-invertible $\implies$ cancellation **works** | Multiply both sides by $B$ where $BA = I$ |
| **(c)** | $A$ not left-invertible $\implies$ cancellation **fails** | $\exists\; \mathbf{z} \neq \mathbf{0}$ with $A\mathbf{z} = \mathbf{0}$; set $X = \mathbf{0}$, $Y = \mathbf{z}$ |

> [!abstract] Conclusion
> **Left-invertibility is the exact matrix analog of $a \neq 0$ for scalars.** It is both sufficient (part b) and necessary (part c) for cancellation to work.
