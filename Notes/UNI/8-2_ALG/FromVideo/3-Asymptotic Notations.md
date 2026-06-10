
| notation             | description |
| -------------------- | ----------- |
| O : Big-oh           | UpperBound  |
| $\Omega$ : Big-Omega | LowerBound  |
| $\Theta$ : Big-Theta | AvergeBound |

# Big-oh
The Big-oh function states:
$$f(n)=O(g(n)) \leftrightarrow \exists \text{Possitive constants}$$
These possitive constants could be: $c \ \ \text{and} \ \ n_0$
Such that: $f(n) \leq c \cdot g(n) \ \forall \ n\geq n_0$

## Example
$$
\begin{array}{l}
  f(n)=2n+3 \\
  2n+3 \leq 10n \ \ \ n\geq1 \\
  \uparrow \quad\quad\quad \ \uparrow
\end{array}

$$