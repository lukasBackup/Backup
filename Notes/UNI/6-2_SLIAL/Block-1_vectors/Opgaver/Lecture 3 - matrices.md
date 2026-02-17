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

c)
$$
[a_1 \dots a_n] = m\times n
$$
d)
$$
[a_1^T \cdots a_n^T ] = 1\times (m\times n)
$$
6.3 
Block matrix. Assuming the matrix.
$$
\begin{pmatrix}
  I & A^T \\
  A & 0
\end{pmatrix}
$$
makes sense, which of the following statements must be true? ('Must be true' means that it follows with no additional assumptions.)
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

b) A is square or wide?
$$
\begin{pmatrix}
  I= \begin{pmatrix}
    1 & 0 \\
    0 & 1
  \end{pmatrix} &
  I= \begin{pmatrix}
    1 & 0 \\
    0 & 1
  \end{pmatrix} \\
  A= \begin{pmatrix}
    x & y \\
    y & x
  \end{pmatrix}
\end{pmatrix}
$$
