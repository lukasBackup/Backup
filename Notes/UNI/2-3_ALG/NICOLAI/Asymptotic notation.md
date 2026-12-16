Asymptotic notation describes how an algorithm’s running time or space grows as input size $n$ becomes large.

![[AsymptoticNotation.png]]

### Big-O: upper bound

$f(n) = O(g(n))$ means $f(n)$ grows no faster than $g(n)$ up to constant factors.

Formally: $f(n) = O(g(n))$ if there exist constants $c > 0$ and $n 0$ such that  
$0 <= f(n) <= c * g(n)$ for all $n >= n 0$.

Use it to describe the **worst-case upper bound**.

### Big-Omega: lower bound

$f(n) = Ω(g(n))$ means $f(n)$ grows at least as fast as $g(n)$.

Formally: $f(n) = Ω(g(n))$ if there exist constants $c > 0$ and $n 0$ such that  
$0 <= c * g(n) <= f(n)$ for all $n >= n 0$.

### Big-Theta: tight bound

$f(n) = Θ(g(n))$ means $f(n)$ is both $O(g(n))$ and $Ω(g(n))$.

So $g(n)$ gives the exact growth rate up to constants.
