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
    1\times \boxed{n^2\log_2(n)} \leq n^2\log_2(n)+n\leq 10\times \boxed{n^2\log_2(n)}
    
\end{array}
$$

