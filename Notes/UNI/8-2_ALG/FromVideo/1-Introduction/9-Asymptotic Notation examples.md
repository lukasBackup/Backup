
$$
\begin{array}{l}
   f(n) = 2n^2+3n+4 \\ \\
   2n^2+3n+4\leq 2n^2+3n^2+4n^2 \\
   2n^2+3n+4\leq 9\ \ n^2 \quad n\geq 1 \\
   \qquad\qquad\qquad \ \ \uparrow \ \uparrow \\
   \qquad\qquad\qquad \ \ \ c \ \ \ g(n)  \\ \\
   \therefore f(n)=O(g(n)) \Leftrightarrow f(n)=O(n^2) \\\\
   \text{For the same function we can find the big Omega} \\
   f(n) = 2n^2+3n+4 \\ \\
   2n^2+3n+4 \geq 1\times \boxed{n^2} \\
   \therefore \Omega(n^2) \\ \\
   
   \text{We can also find the big Theta for this one} \\
   f(n) = 2n^2+3n+4 \\ \\
   1\times \boxed{n^2} \leq 2n^2+3n+4 \leq 9 \times \boxed{n^2} \\
   \therefore \Theta(n^2)
\end{array}
$$
Lets look at another example
$$
\begin{array}{l} 
    f(n) = n^2\log_2 (n) + n \\ \\
    1\times \boxed{n^2\log_2(n)} \leq n^2\log_2(n)+n\leq 10\times \boxed{n^2\log_2(n)} \\ \\
    
    \therefore O(n^2\log_2(n)) \\
    \quad \Omega(n^2\log_2(n)) \\
    \quad \Theta(n^2\log_2(n))
\end{array}
$$
Lets look at a factorial function
$$
\begin{array}{l}
    f(n)=n!=n\times(n-1)\times(n-2)\times\cdots\times3\times2\times1 \\
    1\times1\times1\times1\times\cdots\times1\leq1\times2\times3\times\cdots\times n\leq n\times n\times n \times\cdots\times n  \\
    1\leq n!\leq n^n \\ \\
    \therefore \Omega(1) \\
    \quad O(n^n)
\end{array}
$$
This happes because we cannot find a place for $n$

Lets try with log factorial

$$
\begin{array}{l}
    f(n)=\log_2(n!) \\ \\
    \log_2(1\times1\times1\times1\times\cdots\times1)\leq\log_2(1\times2\times3\times\cdots\times n)\leq\log_2(n\times n\times n \times\cdots\times n) \\
    1\leq\log_2(n!)\leq\log_2(n^2) \\ \\
    \therefore \Omega(1) \\
    \quad O(n\log_2(n)) 
\end{array}
$$






