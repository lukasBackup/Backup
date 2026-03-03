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



