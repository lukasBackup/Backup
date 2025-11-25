[pdf guide For math](https://tug.ctan.org/info/short-math-guide/short-math-guide.pdf)
[[TemplateLaTeX.tex|LaTeX my Document Template]]
[Wiki list](https://oeis.org/wiki/List_of_LaTeX_mathematical_symbols)
## Align items / break line

- `\begin{aligned}`
	aligned items
	`\end{aligned}`

Another way to do the same → 

- `\begin{align*}`
	aligned items
	`\end{align*}`

``` EXAMPLE
\begin{aligned}
2+3 \\
= 5
\end{aligned}
```
$$
\begin{aligned}
2+3 \\
= 5
\end{aligned}
$$
Sometimes we dont want the text to stay centered there is a fix for that we can use 
`array` list instead
- `begin{array}{l}`

``` EXAMPLE
\begin{array}{l}
x^2         \\
x^3         \\
x^4         \\
x^5
\end{array}
```
$$
\begin{array}{l}
x^2         \\
x^3         \\
x^4         \\
x^5
\end{array}
$$

---
## Bigger Brackets
https://www.overleaf.com/learn/latex/Brackets_and_Parentheses

`\bigl` , `\Bigl` , `\biggl` , `\Biggl`
`\Bigr` , `\Bigr` , `\biggr` , `\Biggr`

Sometimes you would like you brackets to fit your math equation.
``` EXAMPLE
\Bigl(\frac{1}{4}\Bigr)
(\frac{1}{4})
```
$$
\Bigr(\frac{1}{4}\Bigr) \ \ \ \ , \ \ \ \ (\frac{1}{4})
$$
---
## Binomial coefficient

`\binom{n}{k}`

``` EXAMPLE
\binom{n}{k} = \frac{n!}{k!(n-k)!}
```
$$
\binom{n}{k} = \frac{n!}{k!(n-k)!}
$$
---

## Boxing Elements
- `\boxed{Thing you want boxed}`
- `\fbox{$Thing you want boxed$}`


---


## Changing colors
[ColorChart](http://www.maths.adelaide.edu.au/anthony.roberts/LaTeX/ltxusecol.php)

`\textcolor{red}number`
`\textcolor{Aquamarine}{numbers}`
``` EXAMPLE
\textcolor{red}x
```
$$
\textcolor{red}x
$$

```EXAMPLE
1 + 2^x = (2^2)^x \ \ \rightarrow \ \ \textcolor{Aquamarine}{1 + 2^x = (2^x)^2}
```
$$
1 + 2^x = (2^2)^x \ \ \rightarrow \ \ \textcolor{Aquamarine}{1 + 2^x = (2^x)^2}
$$

---
## Common Symbols
- Multiplication symbol
	- insted of using `*` ugly symbol use `\cdot` or `\times`
``` EXAMPLE
2 \cdot 3 = 6
5 \times 2 = 10
```
$$
\begin{array}{l}
2 \cdot 3 = 6 \\
5 \times 2 = 10
\end{array}
$$
- Division symbol
	- When dividing something we normaly use **`/`** only problem here is when looking down at code it can sometime be confussing with the **`/`** symbol.
	- A thing we can do is use **`\frac{Numerator}{Denominator}`** ([[#Fractions|se Fraction section]]) a problem here thow is Fractions can look small with the rest and can be hard to see.
	- When we want to make it clear we are using division we can use **`\div`** insted
	
``` EXAMPLE
% with / 
4 / 2 = 2

% with division symbol
10 \div 2 = 5
```
$$
\begin{array}{l}
% with / 
4 / 2 = 2
\\
% with division symbol
10 \div 2 = 5
\end{array}
$$

---
## Degree
`number^{\circ}`

``` EXAMPLE
60^{\circ}
```
$$
60^{\circ}
$$

---
## Equal signs
- Normal 
	- = 
- Approximate sign
	- `\approx`
```EXAMPLE
a \approx 0.22241
```
$$
a \approx 0.22241
$$
- Asymptotically Equal
	- `\simeq`
``` EXAMPLE
n! \simeq \sqrt{2\pi n}\,\Bigl(\frac{n}{e}\Bigr)^{n}, 
\quad \text{as }n\to\infty.
```
$$
n! \simeq \sqrt{2\pi n}\,\Bigl(\frac{n}{e}\Bigr)^{n}, 
\quad \text{as }n\to\infty.
$$
- Congruent
	- **`\cong`**
	
``` EXAMPLE
\triangle ABC \cong \triangle A'B'C'.
```
$$
\triangle ABC \cong \triangle A'B'C'.
$$
- Not equal
	- \not=
	- \neq
``` EXAMPLE
% we can use the not element and combine it with [=]
50 \not= 20
% or we can use the build in element \neq
2 \neq 1
```
$$
\begin{array}{l}
% we can use the not element and combine it with [=]
50 \not= 20 \\
% or we can use the build in element \neq
2 \neq 1
\end{array}
$$

---

## Fractions

`\frac{Numerator}{Denominator}`
``` EXAMPLE
\frac{1}{2} + \frac{3}{4}
```
$$
\frac{1}{2} + \frac{3}{4}
$$
---
## Integrals
\int

Because this is very big i would explain a bit.

- `\iint\limits_A f(x,y),dx,dy`: A **double integral** over the region AAA, integrating the $function f(x,y)f(x, y)f(x,y).$
- 
- `\iiint\limits_A f(x,y,z),dx,dy,dz`: A **triple integral** over region AAA, integrating $f(x,y,z)f(x, y, z)f(x,y,z).$
- `\iiiint\limits_A f(w,x,y,z),dw,dx,dy,dz`: A **quadruple integral** over AAA, $integrating f(w,x,y,z)f(w, x, y, z)f(w,x,y,z).$
- `\idotsint\limits_A f(x_1,\dots,x_k)`: A **k-dimensional integral**, showing an integral over many variables with dots for higher dimensions.

All of these represent **multiple integrals over the region AAA** for functions of increasing numbers of variables.

``` EXAMPLE

\iint\limits_A f(x,y)\,dx\,dy\qquad\iiint\limits_A f(x,y,z)\,dx\,dy\,dz\\ \iiiint\limits_A f(w,x,y,z)\,dw\,dx\,dy\,dz\qquad\idotsint\limits_A f(x_1,\dots,x_k)
```
$$
\begin{array}{l}
\iint\limits_A f(x,y) , dx , dy \qquad \iiint\limits_A f(x,y,z) , dx , dy ,dz \\ \iiiint\limits_A f(w,x,y,z) , dw , dx , dy , dz \qquad \idotsint\limits_A f(x_1 , \dots , x_k)
\end{array}
$$
---


## Lines

- underline
	- `\underline{math equation}`
``` EXAMPLE
\underline{\frac{1}{2} + \frac{3}{4}}

\underline{\underline{\frac{1}{2} + \frac{3}{4}}}
```
$$
\underline{\frac{1}{2} + \frac{3}{4}} 
\ \ \ \ , \ \ \ \
\underline{\underline{\frac{1}{2} + \frac{3}{4}}}
$$

- Diagnal line
	- \`cancel{math equation}`
``` EXAMPLE
\cancel{\frac{1}{2} + \frac{3}{4}}
```
$$
\cancel{\frac{1}{2} + \frac{3}{4}}
$$
- Line over
	- `\overline{math equation}`
``` EXAMPLE
\overline{\frac{1}{2} + \frac{3}{4}}
```
$$
\overline{\frac{1}{2} + \frac{3}{4}}
$$
- markering
	- `\underbrace{math equation}_{\text{Example}}`
``` EXAMPLE
\underbrace{A = B}_{\text{Example}}
```
$$
\underbrace{A = B}_{\text{Example}}
$$
- set something under a text or number
	- `\underset{-}{Example}`
``` EXAMPLE
\underset{\sim}{x}
```

If you want to use it as a wavy underline that is posible just copy `\sim` for every char in the result
``` EXAMPLE
\underset{\sim\sim\sim\sim\sim\sim}{0069424}
```

$$
normal = \underset{\sim}{x}
\ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \ \
copyversion = \underset{\sim\sim\sim\sim\sim\sim\sim}{0069424}
$$
You can do this with other things
``` EXAMPLE
\underset{-}{1}
\underset{a}{1}
```
$$
\underset{-}{1} \ \ \ \ , \ \ \ \ \underset{a}{1}
$$


---

## Exponents and power
- At top
	-  `^`
- At buttom
	-  `_`
``` EXAMPLE
\log_7(5)
7_4^2
```
$$
\begin{array}{l}
\log_7(5) \\
7_4^2
\end{array}
$$

if you want to nest the things it is not posible by just `x^y^z` but you can do something else
`x^{y^{z}}`

``` EXAMPLE
x^{y^{z}}
```
$$
x^{y^{z}}
$$
you can do this as far as needed!

If you need brackets for it you can do a simple trick
``` EXAMPLE
1^{\left(2^{\left(3^{\left(4^{5}\right)}\right)}\right)}
```
$$
1^{\left(2^{\left(3^{\left(4^{5}\right)}\right)}\right)}
$$



---
## root / tilde Symbol
`\sim`
``` EXAMPLE
\sim root
```
$$
\sim root
$$

---
## Space between
- When inside a begin element you can use `\\` as a break 
- Another thing you can do is use `\` as a regular space
``` EXAMPLE
% here is an array list to show breaks
\begin{array}{l}
\text{this is amazing} \\
\text{i can make new lines like nothing} \\

% if you want them to work on the same lines make sure both are in same begin element
\text{My text has} \ \ \ \ \ \ \ \ \ \ \ \ \text{12 spaces between my two elements}
\end{array}

```
$$
% here is an array list to show breaks
\begin{array}{l}
\text{this is amazing} \\
\text{i can make new lines like nothing} \\
% if you want them to work on the same lines make sure both are in same begin element
\text{My text has} \ \ \ \ \ \ \ \ \ \ \ \ \text{12 spaces between my two elements}
\end{array}
$$
you can make a space similar to a `tab` using \quad 




---

## Square root
- Normal square root
	- `\sqrt{inside root}`
- Cubic root
	- `\sqrt[x]{inside root}`
``` EXAMPLE
\sqrt{24}
\sqrt[2]{34}
```
$$
\begin{array}{l}
\sqrt{24} \\

\sqrt[2]{34}
\end{array}
$$
---


## Trigonometric functions

- Sine 
	- `\sin`
- Cosine 
	- `\cos`
- Tangent 
	- `\tan`
- Secant 
	- `\sec`
- Cosecant 
	- `\csc`
- Cotangent 
	- `\cot`

``` EXAMPLE
\sin(x)

\sin(75^{\circ})

\cos x
```
$$
\begin{array}{l}
\sin(x) \\ \\
\sin(75^{\circ}) \\ \\
\cos x
\end{array}
$$
## Logical operators math

| Term                       | Symbol            | LaTeX           |
| -------------------------- | ----------------- | --------------- |
| Logical NOT                | $\lnot$           | \lnot           |
| Logical AND                | $\land$           | \land           |
| Logical OR                 | $\lor$            | \lor            |
| Logical XOR (exclusive or) | $\oplus$          | \oplus          |
| IF ... THEN                | $\rightarrow$     | \rightarrow     |
| IF and ONLY IF             | $\leftrightarrow$ | \leftrightarrow |
|                            | $\circ$           | \circ           |
|                            | $\odot$           | \odot           |
| Empty element in set { }   | $\emptyset$       | \emptyset       |
| Empty element in set { }   | $\varnothing$     | \varnothing     |
|                            | $\exists$         | \exists         |
| Equivalent                 | $\equiv$          | \equiv          |
|                            |                   |                 |
### Unions

| Term                 | Symbol | LaTeX |
| -------------------- | ------ | ----- |
| Union of sets        | $\cup$ | \cup  |
| Intersection of sets | $\cap$ | \cap  |

### Sets

| Term                     | Symbol       | LaTeX      |
| ------------------------ | ------------ | ---------- |
| In subset with           | $\subset$    | \subset    |
| int subset or equal with | $\subseteq$  | \subseteq  |
| Not in subset with       | $\subsetneq$ | \subsetneq |


