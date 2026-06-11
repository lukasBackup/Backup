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
$f(n)=n \quad g(n)=n^2 \quad h(n)=n^3$
$n$ is $O(n^2)$ and $n^2$ is $O(n^3)$
then $n$ is $O(n^3)$

So it says when $h(n)$ is a upperbound for $g(n)$ and $g(n)$ is a upperbound for $f(n)$ then $h(n)$ must be a upperbound for $f(n)$

# Symmetric
>[!definetion] 
>if $f(n)$ is $\Theta(g(n))$ then $g(n)$ is $\Theta(f(n))$
>This is true only for Theta notation

## Example
$f(n)=n^2\quad g(n)= n^2$
Then: 
$f(n)=\Theta(n^2)$
$g(n)=\Theta(n^2)$

# Transpose symmetric
This is true for Big-O and Big-Omega notation

>[!definetion] 
>if $f(n)=O(g(n))$ then $g(n)$ is $\Omega(f(n))$

## Example
$f(n)=n\quad g(n)=n^2$
then:
$n$ is $O(n^2)$ and
$n^2$ is $\Omega(n)$


# function is the same uppebound as lowerbound
if       $f(n)=O(g(n))$
and   $f(n)=\Omega(g(n))$

$g(n)\leq f(n) \leq g(n)$

$\therefore f(n)=\Theta(g(n))$
What this mean is that the functions are equal!



# Example problems
## Addition
if        $f(n)=O(g(n))$
and    $d(n)=O(e(n))$
then   $f(n)+d(n)=??$

$\boxed{ \begin{array}{l} f(n)=n=O(n) \\ d(n)=n^2=O(n^2) \\ f(n)+d(n)=n+n^2=O(n^2)\end{array}}$


then $f(n)+d(n)=O\Bigl(max\bigl(g(n),e(n)\bigr)\Bigr)$

## Multiplication
if        $f(n)=O(g(n))$
and    $d(n)=O(e(n))$
then   $f(n)\cdot d(n)=??$
      $\uparrow$          $\uparrow$
       $n$         $n^2$
       
$\boxed{ \begin{array}{l} f(n)=n=O(n) \\ d(n)=n^2=O(n^2) \\ f(n)+d(n)=n+n^2=O(n^2)\end{array}}$