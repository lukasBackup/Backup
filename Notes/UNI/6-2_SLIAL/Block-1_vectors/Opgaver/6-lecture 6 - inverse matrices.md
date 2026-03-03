#### 11.2
Left and right inverses of a vector. Suppose that x is a non-zero n-vector with $n > 1$.
(a) Does x have a left inverse?

Yes. A left inverse of **x** is a matrix _A_ such that _A_**x** = _I_. Since **x** is _n_ × 1, _A_ must be 1 × _n_ (a row vector), and the result _A_**x** is a 1 × 1 scalar (which must equal the 1 × 1 identity, i.e., **1**).

We need a row vector **a**ᵀ such that:
$A^\top = 1x$
We choose
$$a^\top = \frac{x^\top}{||x||^2}$$
then :
$$
a^\top x=x^\top x / ||x||^2= ||x||^2 / ||x||^2 = 1
$$


Because $n > 1$ therefore it cannot be right inverse



$$
    \begin{bmatrix}
        x_1 \\
        x_2 \\
        \vdots \\
        x_n
    \end{bmatrix}_{n \times p}=
    \begin{bmatrix}
        1 & 0 & 0 & 0 \\
        0 & 1 & 0 & 0 \\
        0 & 0 & 1 & 0 \\
        0 & 0 & 0 & 1
    \end{bmatrix}_{m \times n}
$$

(b) Does x have a right inverse?
In each case, if the answer is yes, give a left or right inverse; if the answer is no, give a
specific nonzero vector and show that it is not left- or right-invertible.

