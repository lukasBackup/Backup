matrices and vectors are amazing because we can calculate with them almost as easy as with numbers. The rules are kinda the same. What is important to know is when we multiply numbers on a matrix or vector we call the number a `scalar`. 

If we have 2 matrices with the same size ($m\times n$) for both is ($3\times4$), we will define equality.

> [!definition] Equality of matrices
> Two matrices $A=[a_{jk}]$ and $B=[b_{jk}]$ are equal, written $A = B$, if an only if they have the same size and the correspnding entries are equal, that is: $a_{11} = b_{11}, a_{12} = b_{12}$, and so on

## Example 1
$$
A=
    \left[
        \begin{array}{ccc}
            a_{11}  & a_{12} \\
            a_{21} & a_{22} \\
        \end{array}
    \right]
    = B =
    \left[
        \begin{array}{ccc}
            4  & 0 \\
            3 & -1 \\
        \end{array}
    \right]
    \quad \text{If and only if} \quad
    \begin{array}{ccc}
        a_{11} = 4  & a_{12} = 0 \\
        a_{21} = 3 & \ \ \ a_{22} = -1 \\
    \end{array}
$$
A cannot be equal to lets say a $2\times3$ matrix. A column vector cannot be equal to a row vector, by the very definition of equality. 


# Addition of matrices

> [!definition] Addition of matrices
> 
