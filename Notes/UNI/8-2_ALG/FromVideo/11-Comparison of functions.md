# Comparing Growth Rates: $n^2$ vs. $n^3$

Suppose we want to determine which function grows faster:

$$
n^2 \qquad \text{and} \qquad n^3
$$

There are several ways to compare them.

---

# Method 1 — Sample Values

Evaluate both functions for a few values of $n$:

| $n$ | $n^2$ | Comparison | $n^3$ |
|------|------|------|------|
| 2 | $2^2 = 4$ | $<$ | $2^3 = 8$ |
| 3 | $3^2 = 9$ | $<$ | $3^3 = 27$ |
| 4 | $4^2 = 16$ | $<$ | $4^3 = 64$ |
| 5 | $5^2 = 25$ | $<$ | $5^3 = 125$ |

From these samples, we observe that

$$
n^2 < n^3
$$

for all $n > 1$.

> Sampling values can provide intuition, but it does **not** constitute a proof.

---

# Method 2 Apply Logarithms

Start with

$$
n^2 \quad \text{and} \quad n^3.
$$

Apply $\log_2$ to both functions:

$$
\log_2(n^2)
\qquad \text{and} \qquad
\log_2(n^3)
$$

Using the logarithm power rule

$$
\log_b(a^k) = k\log_b(a),
$$

we get

$$
2\log_2(n)
\qquad \text{and} \qquad
3\log_2(n).
$$

Since

$$
2\log_2(n) < 3\log_2(n)
\quad \text{for } n>1,
$$

it follows that

$$
n^2 < n^3.
$$

---

# Method 3  Divide the Functions

A common asymptotic technique is to examine the ratio:

$$
\frac{n^3}{n^2}
=
n.
$$

As $n$ grows,

$$
n \to \infty.
$$

Therefore, $n^3$ grows faster than $n^2$.

---

# Useful Logarithm Rules

$$
\boxed{
\begin{aligned}
\log(ab) &= \log(a)+\log(b) \\
\\
\log\!\left(\frac{a}{b}\right) &= \log(a)-\log(b) \\
\\
\log(a^b) &= b\log(a) \\
\\
a^{\log_c(b)} &= b^{\log_c(a)} \\
\\
a^b=n &\implies b=\log_a(n)
\end{aligned}
}
$$

---

# General Rule

For polynomial functions,

$$
n^a < n^b
\quad \text{whenever} \quad
a < b
\quad \text{and} \quad
n > 1.
$$

Examples:

$$
n < n^2 < n^3 < n^4 < n^5 < \cdots
$$