# General Properties
>[!definetion] 
>If $f(n)$ is $O(g(n))$ then $a\times f(n)$ is $O(g(n))$
## Example
$f(n)=2\times\boxed{n^2}+5$ is $\textcolor{lightgreen}{O(n²)}$
then $7\cdot f(n)=7(2n^2+5) \Leftrightarrow 14\times\boxed{n^2}+35$ is $\textcolor{lightgreen}{O(n²)}$
This applies for all three notations


# Reflexive
>[!definetion] 
>if $f(n)$ is given then $f(n)$ is $O(f(n))$
## Example
$f(n)=n^2$ is then  $\textcolor{lightgreen}{O(n²)}$
**A function is the upperbound of itself!**
Upperbound is any function greater then or equal to!

# Transitive
>[!definetion] 
>if $f(n)$ is $O(g(n))$ and $g(n)$ is $O(h(n))$ then $f(n)=O(h(n))$
## Example
$f(n)$
