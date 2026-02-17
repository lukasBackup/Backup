m columns n rows
if rows and columns are the same they are called square
a vector is a matrix with one row.


See example
the diagonal stars is whatever we like also 0.


```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.2.17 - 8.38am.drawing",
	"width": 458,
	"aspectRatio": 2.0446427178626254
}
```

upper triangular 


> [!definition] sparse matrix
> A matrix is sparse if it has few non-zero entries. The number of non-zero entires is denotes as $nnz(A)$



# Block Matrices


# Operations on matrices

## Transpose
what used to be the first row is now the first coloumn, first column becomes the first row. and so on

the transpose of the transpose brings me back to where i start


## Addition
cannot add to matrices that is not the same size!


## Scalar product 
scale all the entries up

## Matrix norm
there is several ways of doing it. Some works fine and some are a mess we do not work with those are a mess


$$
||A|| = \sqrt{\sum_{i=1}^{n}\sum_{j=1}^{m}A^2_ {i,j}}
$$

## Matrix vector product
the number of columns needs to be equal to the number of rows

we know the first row.

we use transpose on the vectors


### Defining a metrix that does this operation

$$
\begin{pmatrix}   v_1 \\  \vdots \\ v_n   \end{pmatrix}
$$

## Examples - Directed Graphs / Relations
$$R = {(1,4)$$

$$
M=
\begin{pmatrix}
  0 & 0 & 0 & 1 \\
  1 &  0& 1 & 0 \\
  0 & 0 & 1 & 0 \\
  1 & 0 & 0 & 0
\end{pmatrix}
$$
## Geometric transformations
this works in any dimensions but we try it in 2D
$T_1 (e_1)=e_1$
$T_1(e_2)=-e_2$

> i hat and j hat

We cannot write a matrix of something that is not linear

## incidents matrices
-1 = leaves 1 = arrives
$$
M=
\begin{pmatrix}
  -1 & 1 & 0 & 1 \\
  0 &  -1 & -1 & 0\\
  0 & 0 & 1 & 0 \\
  1 & 0 & 0 & -1
\end{pmatrix}
$$
## finding covolustion of vectors


