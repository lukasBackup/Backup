---
title: SAT question find f(a+b-2)
tags:
  - fx
Made: 26-04-2025
Author: yoursatcoach
---


If $f(x) = 2^{x+1}$ then find $f(a+b-2)$


A) $\frac{2^a \cdot 2^b}{2}$
B) $2^a \cdot 2^b$
C) $2$
D) $4$

---

First we need to plug in $a + b - 2$ for $x$
$$
f(a + b - 2) = 2^{(a + b - 2) + 1}
$$
Lets just simplify a little more $(a + b - 2) + 1$ the number `-2` can become `-1` here
$$
f(a + b - 2) = 2^{(a + b - 1)}
$$
lets try to look at our answers A) and B) because C) or D) does not have `a` or `b` in it
$$
\begin{array}{l}
A) \ \ \frac{2^a \cdot 2^b}{2} \\
\\
B) \ \ 2^a \cdot 2^b
\end{array}
$$
B) looks interesting both these numbers has the same base, this means we can combine these
$$
\textcolor{lime}{2}^a \cdot \textcolor{lime}{2}^b = 2^{a+b}
$$
Its close but still missing the **`-1`**
but if we look at answer A) we have the same thing at the top and can combine them as well
and our exponent rules tell us we can keep the base and subtract the exponents.
why does that matter? because if we look at the `2` at buttom we can see that as $2^1$ 
that means:
$$
\frac{2^a \cdot 2^b}{2} \Rrightarrow \frac{2^{a+b}}{2^\textcolor{Cyan}{1}} \Rrightarrow \textcolor{lime}{2^{a + b - 1}} 
$$

Now we got the same as we where looking for
$$
\underline{\underline{2^{a + b - 1} = 2^{(a + b - 1)}}}
$$
therefor A) is our answer