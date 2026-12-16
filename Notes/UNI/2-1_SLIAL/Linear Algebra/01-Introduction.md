Linear algebra includes
- Theory and application of linear systems of equations (in short called "Linear systems")
- Linear transformations
- eigenvalue problems

Linear algebra make use of `Vectors`  and `Matrices`, as well as small amount of `Determinants` 

> [!question] What is a matrix
> A matrix is a Rectangular array of numbers.

Matrices (and vectors) lets us consider an array of many numbers as a single object, denote it by a single symbol, as well performing calculations with these symbols in a very compact form.

# Basic Concepts
a `Matrix`is a rectangular array that  can include numbers or functions. This is then enclosed in brackets. We call these numbers or functions for: `Entries` or `Elements` of the matrix.
## Examples of matrices
****
$$
    \left[
        \begin{array}{ccc}
            2 & 0.4 & 8 \\
            5 & -32 & 0 \\
        \end{array}
    \right]
$$
^example1
****
$$
    \left[
        \begin{array}{c}
            6 \\
            1 \\
        \end{array}
    \right]
$$

^exampleColumnVec
****
$$
    \left[a_1\quad a_2 \quad a_3\right]
$$
^exampleRowVec
****
$$
    \left[
        \begin{array}{cc}
            a & b \\
            c & d \\
        \end{array}
    \right]
$$
^exampleOfSquare1
****

$$
    \left[
        \begin{array}{cc}
            e^x & 3_x \\
            e^{2x} & x² \\
        \end{array}
    \right]
$$
^exampleOfSquare2
****
These are all types of matrices. The [[#^example1|first]] example shows an matrix that has two *rows* (horizontal lines) and three *columns* (vertical lines). 
The [[#^exampleColumnVec|next]] example is what we call an `column vector` because it only has one column of entries. 
Like wise the [[#^exampleRowVec|third]] example consists of only one row, therefore we call it an `Row Vector`.
The last two examples are two illustrations of an `square matrix`. 

> [!definition] Square Matrix
> An matrix that has as many rows as it has columns
> See [[#^exampleOfSquare1|example 1]] or [[#^exampleOfSquare2|example 2]]

## Use case
An matrix can be practical in many situations.
### System of equations
As an example if we have:
$$
  \begin{array}{c}
     5x-2y+z=0 \\
     3x+\qquad4z=0 \\
  \end{array}
$$
The coefficients of the unknowns: *x, y, z* are the entries of the `coefficient matrix`. We can call that *A*
$$
A =
    \left[
        \begin{array}{ccc}
            5 & -2 & 1 \\
            3 & 0 & 4 \\
        \end{array}
    \right]
$$
which displays these coefficients in the pattern of the equations. 

### Sales data organization

Sales figures for three products *I, II, III* in a store on Monday(M), Tuesday (T) $\cdots$ may for each week be arranged in a matrix:
$$
A=
  \begin{array}{cc}
    & \text{M}\quad\text{T}\quad\text{W}\quad\text{Th}\quad\text{F}\quad\text{S} \\
    &
    \left[
    \begin{array}{cccccc}
      40 & 33 & 81 & 0 & 21 & 47\\
      0 & 12 & 78 & 50 & 50 & 96 \\
      10 & 0 & 0 & 27 & 43 & 78 \\
    \end{array}
    \right] \\ \\
  \end{array}
  \quad
  \begin{array}{c}
    \text{I} \\
    \text{II} \\
    \text{III}
  \end{array}
$$
and if the company has ten stores , we can set up ten such matrices, one for each store; then by adding corresponding entries of these matrices we can get a matrix showing the total sales of each product on each day.

### Other use cases
This is just an example matrices can also be useful in so many other cases, like:
- Transportation
- Storage problems
- Recording phone calls
- Listing distances in a network of roads


## General notations and concepts
Matrices are denoted by:
- bold-face (**A**, **B**, **C**)
- General entry in brackets ( $[a_{jk}]$ )
- ${m\times n}$ matrix (read it as *m by n* )
When we talk about $m\times n$ we see $m$ as rows (Row vectors) and $n$ as columns (Column vectors) of the matrix. 
$$
A = [a_{j\times k}]=
  \left[
    \begin{array}{cccc}
       a_{1\times1} & a_{1\times2} & \cdots &  a_{1\times n} \\
       a_{2\times 1} & a_{2\times2} & \cdots & a_{2\times n} &  \\
       \vdots & \vdots & \cdots & \vdots \\
       a_{m\times1} & a_{m\times2} & \cdots & a_{m\times n}
    \end{array}
  \right]
$$
^mXn

this mean that if we look at the examples from before we would have:
- [[#^example1|(1)]] $2\times3$
- [[#^exampleColumnVec|(2)]] $2\times1$ : column vector
- [[#^exampleRowVec|(3)]] $1\times3$ : row vector
- [[#^exampleOfSquare1|(4)]] $2\times2$ : square matrix
- [[#^exampleOfSquare2|(5)]] $2\times2$ : square matrix

> [!definition] Double-subscript notation
> For the entries, the first subscript always denotes the **row** and the second the **column** in which the given entry stands.

This says that $a_{2\times3}$ is the entry in the second row and third column.
We can then say "if $m = n$ in **A**. **A** must be a **square matrix**".
The diagonal containing $a_{1\times1},a_{2\times2}\cdots,a_{n\times n}$ is called: `main diagonal` or `Principal diagonal`of **A**. 

A **submatrix** is created by selecting a subset of rows and columns from the original matrix. Think of it as:

- Start with an $m \times n$ matrix
- Choose which rows to keep (delete the rest)
- Choose which columns to keep (delete the rest)
- What remains is your submatrix

**Key point**: The original matrix itself counts as a submatrix (when you omit zero rows and zero columns).

### Example
The $2\times3$
$$
  \left[
    \begin{array}{ccc}
       a_{1\times1} & a_{1\times2} & a_{1\times3}\\
       a_{2\times 1} & a_{2\times2} & a_{2\times3}
    \end{array}
  \right]
  $$
Some examples:
#### Omitting columns
Omit column 3 (a 2 × 2 matrix):
$$
  \left[
    \begin{array}{ccc}
       a_{1\times1} & a_{1\times2} \\
       a_{2\times 1} & a_{2\times2}
    \end{array}
  \right]
  $$
****
Omit columns 2 and 3 (a 2 × 1 matrix):
$$
  \left[
    \begin{array}{ccc}
       a_{1\times1} \\
       a_{2\times 1}
    \end{array}
  \right]
  $$


#### Omitting rows
Omit row 2 (a 1 × 3 matrix):
$$
  \left[
    \begin{array}{ccc}
       a_{1\times1} & a_{1\times2} & a_{1\times3}
    \end{array}
  \right]
$$

#### Omitting rows and columns
Omit row 2 and column 2 (a 1 × 2 matrix):
$$
  \left[
    \begin{array}{ccc}
       a_{1\times1} & a_{1\times3}\\
    \end{array}
  \right]
$$

#### Omitting nothing (Valid submatrix)
The $2\times3$
$$
  \left[
    \begin{array}{ccc}
       a_{1\times1} & a_{1\times2} & a_{1\times3}\\
       a_{2\times 1} & a_{2\times2} & a_{2\times3}
    \end{array}
  \right]
  $$
## Vectors
An vector is a matrix that only has one row (row vector) or only one column (column vector).
In both these cases we will call its entries `Components` and denote the by: 
- a *lowercase* boldface letter: (**a**, **b**, **c**)
- general component in brackets: ( $[a_j]$ )

**Row vector:**
$$
a =
  \left[
    \begin{array}{ccc}
       a_1 & a_2 & \cdots & a_n
    \end{array}
  \right]
  $$
^rowVec
**column vector:**
$$
b =
  \left[
    \begin{array}{c}
       b_1 \\
       b_2 \\
       \vdots \\
       b_m
    \end{array}
  \right]
  $$
 ^colVec

Depending on the purpose we chose which to use, but it is common to switch between them. We do that by `transposition` this is indicated by: $^\top$ 

### Example
**Column vector $\rightarrow$ Row vector :**
$$
a =
  \left[
    \begin{array}{c}
       4 \\
       0 \\
       -7 
    \end{array}
  \right]
  ,
  \quad
  \text{then}
  \quad
  a^\top =
  \left[
    \begin{array}{ccc}
       4 & 0 & -7
    \end{array}
  \right]
$$
****Row vector $\rightarrow$  Column vector :**
$$
  b =
  \left[
    \begin{array}{ccc}
       5 & 3 & \frac{1}{2}
    \end{array}
  \right]
,
  \quad
  \text{then}
  \quad
b^\top =
  \left[
    \begin{array}{c}
       5 \\
       3 \\
       \frac{1}{2} 
    \end{array}
  \right]
$$

## Transposition
It is practical to define **transposition** for any matrix. The transpose $A^\top$ of an $m\times n$ will become $n\times m$ lets look at $A = [a_{jk}]$ as seen [[#^mXn|before]]. it will become:
$$
A^\top = [a_{j\times k}]=
  \left[
    \begin{array}{cccc}
       a_{1\times1} & a_{2\times1} & \cdots &  a_{m\times1} \\
       a_{1\times 2} & a_{2\times2} & \cdots & a_{m\times 2}  \\
       \vdots & \vdots & \cdots & \vdots \\
       a_{1\times n} & a_{2\times n} & \cdots & a_{m\times n}
    \end{array}
  \right]
$$
^mXnTranspose


> [!definition] Symetric matrices and skew-symetric matrices
> These are square matrices whose transpose equals the matrix or minus the matrix, respectively: 
> $A^\top = A$ (Symmetric matrix)
> $A^\top = -A$ (skew-symmetric matrix)
> 

