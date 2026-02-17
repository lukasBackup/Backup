6.1 
matrix and vector notation. Suppose $a_1 \dots, a_n$ are m-vectors. Determine whether each expression below makes sense (i.e., uses valid notation). If the expression does make sense, give its dimensions
a)
$$
\begin{pmatrix}
a_1  \\
\vdots \\
a_n
\end{pmatrix}
$$
$$
=
\begin{pmatrix}
a_{(1\times m)\times1}  \\
\vdots \\
a_{(n\times m)\times1}
\end{pmatrix}
= (nm)\times 1
$$
---


b)
$$
\begin{pmatrix}
  a_{1}^T  \\
  \vdots \\
  a_{n}^T
\end{pmatrix}
$$
$$
=
\begin{pmatrix}
  a_{1\times m}  \\
  \vdots \\
  a_{n \times m}
\end{pmatrix}
= n \times m
$$
---

c)
$$
[a_1 \dots a_n] = m\times n
$$
---
d)
$$
[a_1^T \cdots a_n^T ] = 1\times (m\times n)
$$
---
6.3 
Block matrix. Assuming the matrix.
$$
K= 
\begin{pmatrix}
  I & A^T \\
  A & 0
\end{pmatrix}
$$
makes sense, which of the following statements must be true? ('Must be true' means that it follows with no additional assumptions.)

---
a) K is square
  we know that $I$ is a square because it is defined like this:
$$
I =
\begin{pmatrix}
1 & 0 & 0 & 0\\
0 & 1 & 0 & 0\\
0 & 0 & 1 & 0\\
0 & 0 & 0 & 1
\end{pmatrix}
$$
This means that the width $n_?$ and height $m_?$ of $I$ is the same.
We cam see that we have both $A$ and $A^T$. This means that the height of A $n_2$ becomes the width of the $A^T$ $(m_2)$
Therefore $n_2 = m_2$
This means that $n_2 + n_1 = m_2 + m_1$ meaning K is a square

---
b) A is square or wide?
A can both be wide and square but it can also be tall therefore this is false
Since its only bond to the width of $I$, but can be taller, so we can not say its always wide or square

A is wide:
$$
k =
\begin{pmatrix}
  I= \begin{pmatrix}
    1 & 0 \\
    0 & 1
  \end{pmatrix} &
  A^T= \begin{pmatrix}
    x \\
    y
  \end{pmatrix} \\
  A= \begin{pmatrix}
    x & y
  \end{pmatrix} & 
  0 = \begin{pmatrix}
    0\\
  \end{pmatrix}
\end{pmatrix}
$$
A is square:
$$
k =
\begin{pmatrix}
  I= \begin{pmatrix}
    1 & 0 \\
    0 & 1
  \end{pmatrix} &
  A^T= \begin{pmatrix}
    x & z\\
    y & w
  \end{pmatrix} \\
  A= \begin{pmatrix}
    x & y \\
    z & w
  \end{pmatrix} & 
  0 = \begin{pmatrix}
    0 & 0\\
    0 & 0
  \end{pmatrix}
\end{pmatrix}
$$


A is tall:
$$
k =
\begin{pmatrix}
  I= \begin{pmatrix}
    1 \\
    0
  \end{pmatrix} &
  A^T= \begin{pmatrix}
    x & y \\
  \end{pmatrix} \\
  A= \begin{pmatrix}
    x \\
    y
  \end{pmatrix} & 
  0 = \begin{pmatrix}
    0 & 0 \\
    0 & 0
  \end{pmatrix}
\end{pmatrix}
$$


---
c) K is Symmetric , i.e. $K^T=K$
It is Symmetric. We can see that when we transpose it, it becomes:
$$
K= 
\begin{pmatrix}
  I & A \\
  A^T & 0
\end{pmatrix}
$$
We can see that only the $A^T$ changes. 
$m^i = m_i$
The $I$ column of A is the same as the $I$ row of the A transpose

---
d) The identity and zero submatrices in K have the same dimensions  
It is not. We can see this since $n_1$ and $n_2$ does not need to be the same, the same with $m_1$ and $m_2$

---
6.6 Matrix vector multiplication. For each of the following matrices, describe in words how $x$ and $y = Ax$ are related. In each case $x$ and $y$ are n-vectors, with $n = 3k$

---
### Example description with k = 2
When the identy matrices 3. spot becomes the first in the output
K is the dimentions in our identies matrices
If $k= 2$ then $I$ would:
$$
I =
\begin{pmatrix}
  1 & 0 & 0 \\
  0 & 1 & 0 \\
  0 & 0 & 1
\end{pmatrix}
$$$$
A=
\begin{pmatrix}
  0 & 0 & i_k \\
  0 & i_k & 0 \\
  i_k & 0 & 0
\end{pmatrix}
= 
\begin{pmatrix}
  0 & 0 & 0 & 0 & 1 & 0 \\
  0 & 0 & 0 & 0 & 0 & 1 \\
  0 & 0 & 1 & 0 & 0 & 0 \\
  0 & 0 & 0 & 1 & 0 & 0 \\
  1 & 0 & 0 & 0 & 0 & 0 \\
  0 & 1 & 0 & 0 & 0 & 0
\end{pmatrix}
\cdot
\begin{pmatrix}
  x_1 \\
  x_2 \\
  x_3 \\
  x_4 \\
  x_5 \\
  x_6
\end{pmatrix}
= 
\begin{pmatrix}
  x_5 \\
  x_6 \\
  x_3 \\
  x_4 \\
  x_1 \\
  x_2
\end{pmatrix}
$$
---


```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.2.17 - 13.24pm.drawing",
	"width": 500,
	"aspectRatio": 1
}
```
