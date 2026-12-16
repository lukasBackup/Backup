General form of recurrence relations
$$T(n)=aT\left( \frac{n}{b} \right)+f(n)$$
we assume that
$$
\begin{array}{l}
  a\geq1 \\
   & f\left(n\Theta\left(n^k\times\log^p\left(n\right)\right)\right) \\
  b>1
\end{array}
$$

from this we will find 2 values
1. $\log_b^a$
2. k

based on these 2 values there is 3 case
1. case 1:     $\textbf{if} \ \ \log_b^a>k\ \ \textbf{then}\ \ \Theta(n^{\log_b^a})$
2. case 2:   $\textbf{if} \ \ \log_b^a=k \ \ \textbf{then}$
	1. $\textbf{if}\ \ P>-1 \ \ \textbf{then}\ \ \Theta (n^k\times\log^{p+1}(n))$
	2. $\textbf{if} \ \ P = -1 \ \ \textbf{then} \ \ \Theta(n^k\times\log(\log(n)))$
	3. $\textbf{if} \ \ P < -1 \ \ \textbf{then}\ \ \Theta(n^k)$
3. case 3: $\textbf{if} \ \ \log_b^a < k \ \ \textbf{then}$
	1. $\textbf{if} \ \ P \geq 0 \ \ \textbf{then} \ \ \Theta(n^k\times\log^p(n))$
	2. $\textbf{if} \ \ P < 0 O(n^k)$


