---
title: You know This and This when what is That
tags:
  - Algebra
Made: 28-04-2025
Author: AndyMath
---

$$
\boxed{
	\begin{array}{l}
	\begin{aligned}
	\quad 2^x + 2^y = 6 \quad \\
	\quad x + y = 2 \quad \\
	\quad 4^x + 4^y = ? \quad
	\end{aligned}
	\end{array}
}
$$

lets first start with the front row, we want to squre both sides of the equation
$$
(2^x + 2^y)^2 = (6)^2
$$
We know $(6)^2$ is $36$ but the left side is more complicated still 
$$
(2^x + 2^y)^2 = (6)^2 \Rrightarrow (2^x+2^y)(2^x+2^y) = 36
$$
lets look at the left side, we want to multiply the brackets
$$
(2^x+2^y)(2^x+2^y) = 2^x \times 2^x + 2^x \times 2^y + 2^y \times 2^x + 2^y \times 2^y 
$$
now lets look at the long thing
$$
\begin{array}{l}
\begin{aligned}
\textcolor{red}{2^x \times 2^x} + \textcolor{aquamarine}{2^x \times 2^y} + \textcolor{aquamarine}{2^y \times 2^x} + \textcolor{violet}{2^y \times 2^y} \\
\textcolor{red}{\left(2^x\right)^2} + \qquad \textcolor{aquamarine}{2(2^x \times 2^y)} \quad + \textcolor{violet}{\left(2^y\right)^2} \quad
\end{aligned}
\end{array}
$$

Let use these notes here to understand next step
$$
\boxed{
\left(x^c\right)^d = x^{c \ \cdot \ d}
}
$$
We want to use that in our equation, because we are just going to multiply it we can make the exponents switch places (see colors)
$$
\left(2^\textcolor{red}{x}\right)^\textcolor{violet}{2} + 2(2^x \times 2^y) + \left(2^\textcolor{red}{y}\right)^\textcolor{violet}{2} 
\
\Rrightarrow 
\
\left(2^\textcolor{violet}{2}\right)^\textcolor{red}{x} + 2(2^x \times 2^y) + \left(2^\textcolor{violet}{2}\right)^\textcolor{red}{y}
$$
We want the middle term simplified as well. If you are multipling 2 expontent with the same base you can just add the exponents here are the notes
$$
\boxed{
x^a +x^b = x^{a+b}
}
$$

Now lets simplify:
$$
(4)^x + 2(2^{x+y}) + (4)^y
$$
Now its simplified lets go a step back and look at it
$$
(4)^x + 2(2^{x+y}) + (4)^y = 36
$$
In this there are some things we know. $x+y = 2$ if we move things a little bit around and replace `x+y` with 2 everything will come together
We know $2^2$ is equal to $4$ and $2(4) = 2 \times 4 = 8$ 

$$
4^x + 4^y + 2\left(2^2\right) = 36 \Rrightarrow \textcolor{violet}{4^x + 4^y + 8 = 36}
$$
Now subtrack 8 from both sides and when looking at it we have the answer for the question.
$$
4^x + 4^y + 8 - 8 = 36 - 8 \Rrightarrow \underline{\underline{4^x + 4^y = 28}}
$$

$$
\boxed{
	\begin{array}{l}
	\begin{aligned}
	\quad 2^x + 2^y = 6 \quad \\
	\quad x + y = 2 \quad \\
	\quad \textcolor{lime}{ 4^x + 4^y = 28 }\quad
	\end{aligned}
	\end{array}
}
$$
