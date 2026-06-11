
| notation             | description |
| -------------------- | ----------- |
| O : Big-oh           | UpperBound  |
| $\Omega$ : Big-Omega | LowerBound  |
| $\Theta$ : Big-Theta | AvergeBound |

# Big-oh
The Big-oh function states:
$$f(n)=O(g(n)) \leftrightarrow \exists \text{Positive constants}$$
These are positive constants: $c \ \ \text{and} \ \ n_0$
Such that: $f(n) \leq c \cdot g(n) \ \forall \ n\geq n_0$

## Example
$$
\begin{array}{l}
  f(n)=2n+3 \\ \\
  
  2n+3 \leq 10 \ n \qquad n\geq1 \\
  \quad \uparrow \qquad \ \uparrow \ \uparrow \\
  \ \ f(n) \qquad c \ \ \ g(n) \\
   \\
  \therefore f(n) = O(n) \\
\end{array}
$$
But this is what we call an upperbound. What this mean is that not only is $n$ correct. $n²$ is correct as well lets see why


$$
\begin{array}{l}
  f(n)=2n+3 \\ \\
  
  2n+3 \leq 2n^2+3n^2 \ \ \Leftrightarrow \ \ 2n+3 \leq 5\ \ n^2 \qquad n\geq1 \\
  \qquad\qquad\qquad\qquad\qquad\ \ \quad \uparrow \qquad \ \uparrow \ \uparrow \\
  \qquad\qquad\qquad\qquad\qquad\ \ \ \ f(n) \qquad c \ \ \ g(n) \\
   \\

  \therefore f(n) = O(n) \\
  \ \ \ f(n) = O(n^2)
\end{array}
$$
This is also the case for everything that is upperbound for $2n+3$

$$
\textcolor{red}{
\underset{\text{\textbf{Lowerbound}}}{
    \boxed{
        1 < \log_2(n) < \sqrt{n} < 
        \textcolor{lightgreen}{
            \underset{\text{\textbf{Averagebound}}}{\boxed{n}}
        }
    }
}}
\qquad
\textcolor{lightblue}{
\underset{\text{\textbf{Upperbound}}}{
    \boxed{
        \textcolor{lightgreen}{
            \underset{\text{\textbf{Averagebound}}}{\boxed{n}}
        }
        < n\log_2(n)
        < n^2
        < n^3
        < \dots
        < 2^n
        < 3^n
        < n^n
    }
}}
$$
So in this scenario all these would be correct!
$$
\begin{array}{l}
  \therefore f(n) = O(n) \\
  \ \ \ f(n) = O(n\log_2(n)) \\
  \ \ \ f(n) = O(n^2) \\
  \ \ \ f(n) = O(n^n)
\end{array}
$$
----
# Big Omega
The Big-Omega function states:
$$f(n)=\Omega(g(n)) \leftrightarrow \exists \text{Positive constants}$$
These are positive constants: $c \ \ \text{and} \ \ n_0$
Such that: $f(n) \geq c \cdot g(n) \ \forall \ n\geq n_0$

Its nearly the same as the big-oh except the $\leq$ is changed to $\geq$

## Example
$$
\begin{array}{l}
  f(n)=2n+3 \\ \\
  
  2n+3 \geq 1 \times n \qquad \forall n\geq1 \\
  \quad \uparrow \qquad \ \uparrow \ \uparrow \\
  \ \ f(n) \qquad c \ \ \ g(n) \\
   \\
  \therefore f(n) = \Omega(n) \\ \\
   \\
    2n+3 \geq 1 \times \log_2(n) \qquad \forall n\geq1 \\
  \quad \uparrow \qquad \ \uparrow \ \ \quad \uparrow \\
  \ \ f(n) \qquad c \ \ \quad g(n) \\
   \\
  \therefore f(n) = \Omega\bigl(\log_2(n)\bigl) \\ \\
\end{array}
$$

----
# Big Theta

The Big-oh function states:
$$f(n)=\Theta(g(n)) \leftrightarrow \exists \text{Positive constants}$$
These are positive constants: $c_1 ,\ \  c_2 \ \ \text{and} \ \ n_0$
Such that: $c_1 \cdot g(n) \leq f(n) \leq c_2\cdot g(n)$

## Example
$$
\begin{array}{l}
  f(n)=2n+3 \\ \\
  
  1\times n \leq 2n+3 \leq 5 \times n \qquad \\
  \ \uparrow \ \uparrow \qquad \ \uparrow \qquad \uparrow  \ \ \ \uparrow\\
   c_2 \ \ \ g(n) \quad f(n) \quad  c_2 \ \  \ g(n) \\
   \\
  \therefore f(n) = \Theta(n) \\
\end{array}
$$
If you are able to show theta notation it is better.
Do not mix this with best case and worst case
You can use every notation for best case and worst case not only upperbound as best case and lowerbound as worst case. That is wrong!

