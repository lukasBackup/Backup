#### 10.1  
Scalar row vector multiplication. Suppose a is a number and $x= [x_1 \cdots x_n]$ is an n-row-vector. The scalar row vector product $ax$ is the n-row-vector $[ax_1 \cdots ax_n]$. Is this a special case of matrix-matrix multiplication? (Recall that scalar-vector multiplication, with the scalar on the left, is not a special case of matrix-matrix multiplication; see page 177.)



---
#### 10.2 
One matrix. There is no spacial notation for an $m \times n$ matrix all of whose entries are one. Five a simple expression for this matrix in terms of matrix multiplication, transpose, and the ones vectors $1_m, 1_n$ (where the subscripts denote the dimension).

Solution: The $m \times n$ matrix of all ones can be written as
$$
    \mathbf{1}_m \mathbf{1}_n^\top.
$$
Here: $\mathbf{1}_m \in \mathbb{R}^{m \times 1}$ and $\mathbf{1}_n^\top \in \mathbb{R}^{1 \times n}$,
so their product is an $m \times n$ matrix:
$$
    \mathbf{1}_m \mathbf{1}_n^\top
    =
    \begin{bmatrix} 1 \\ 1 \\ \vdots \\ 1 \end{bmatrix}_{m \times 1}
$$
$$
    \\\begin{bmatrix} 1 & 1 & \cdots & 1 \end{bmatrix}_{1 \times n}
    = 
    \begin{bmatrix}
        1      & 1      & \cdots & 1      \\
        1      & 1      & \cdots & 1      \\
        \vdots & \vdots & \ddots & \vdots \\
        1      & 1      & \cdots & 1
    \end{bmatrix}_{m \times n}
$$
The $(i,j)$ entry is
$$
    \bigl(\mathbf{1}_m \mathbf{1}_n^\top\bigr)_{ij}
    = (\mathbf{1}_m)_i \, (\mathbf{1}_n)_j
    = 1 \cdot 1 = 1,
$$
which confirms that every entry is one.


****
#### 10.4
Block matrix notation. Consider the block matrix
$$
A =
    \begin{bmatrix}
        I      & B & 0       \\
        B^\top & 0 & 0       \\
        0      & 0 & BB^\top \\
    \end{bmatrix}
$$
Where $B$ is $10 \times 5$. What are the dimensions of the five zero matrices and the identity matrix in the definition of $A$? What are the dimensions of $A$
$$
B= 10\times5 \quad \quad B^\top =5\times10
$$
$$
BB^\top = 10\times10
$$
$$
    A =     
     \begin{bmatrix}
        I      & B & 0       \\
        B^\top & 0 & 0       \\
        0      & 0 & BB^\top \\
    \end{bmatrix} 
    = 
    \begin{bmatrix}
        10\times10      & 10\times5 & 10\times10 \\
        5\times10       & 5\times5  & 5\times10  \\
        10\times10      & 10\times5 & 10\times10 \\
    \end{bmatrix}
$$
$$
A =  
\kbordermatrix{  
& (10) & (5) & (10) \\  
(10) & I & B & 0 \\  
(5) & B^\top & 0 & 0 \\  
(10) & 0 & 0 & BB^\top  
}
$$
$$
\kbordermatrix{ccc}{
   & c_1 & c_2 & c_3 \\ \hline
r_1 & 1 & 0 & 0 \\
r_2 & 0 & 1 & 0 \\
r_3 & 0 & 0 & 1
}
$$


$$
  \matrixnums
    {4}                                    % number of columns
    {c_1 & c_2 & \cdots & c_n}            % column headers
    {r_1 \\ r_2 \\ r_3 \\ r_4}           % row headers
    {cccc}                                 % column alignment
    {                                      % matrix body
      a_{11} & 0      & \cdots & a_{1n} \\
      0      & a_{22} & \cdots & a_{2n} \\
      \vdots & \vdots & \ddots & \vdots \\
      0 
$$
 