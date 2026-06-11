# Example 1
using method 2 (LOG)
$f(n)=n^2\log_2(n) \qquad g(n)=n(\log_2(n))^{10}$

Applying log See [[11-Comparison of functions# Useful Logarithm Rules|log rules]]

| WHY                                                                                                                        | f(n)                                                     |     | g(n)                                                      |
| -------------------------------------------------------------------------------------------------------------------------- | -------------------------------------------------------- | --- | --------------------------------------------------------- |
|                                                                                                                            | $\log\left[n^2\log\left(n\right)\right]$                 |     | $\log\left[n\left(\log\left(n\right)\right)^{10}\right]$  |
|                                                                                                                            | $\log(n^2)+\log\left(\log\left(n\right)\right)$          |     | $\log(n)+\log\left(\log\left(n\right)\right)^{10}$        |
| Now we can see on the left we have $2\log_2(n)$ while on the right we only have $\log_2(n)$ otherwise its nearly the same! | $\boxed{2\log_2(n)}+\log\left(\log\left(n\right)\right)$ | >   | $\boxed{\log_2(n)}+10\log\left(\log\left(n\right)\right)$ |
|                                                                                                                            |                                                          |     |                                                           |

# Example 2
$f(n)=3n^{\sqrt{n}} \qquad g(n)=2^{\sqrt{n}\log_2(n)}$

| F(n)            |     | G(n)                        |                                                                                           |
| --------------- | --- | --------------------------- | ----------------------------------------------------------------------------------------- |
| $3n^{\sqrt{n}}$ |     | $2^{\log_2(n^{\sqrt{n}})}$  | On g we use the 3. rule [[11-Comparison of functions# Useful Logarithm Rules\|log rules]] |
| $3n^{\sqrt{n}}$ |     | $(n^{\sqrt{n}})^{\log_2^2}$ | On g we use the 4. rule [[11-Comparison of functions# Useful Logarithm Rules\|log rules]] |
| $3n^{\sqrt{n}}$ | =   | $n^{\sqrt{n}}$              | Because we on g have $\log_2^2$ we can make it become $1$                                 |
value wise the left is greater, but notation wise they are equal 
# Example 3
$f(n)=n^{\log_2(n)} \qquad g(n)=2^{\sqrt{n}}$

Applying log

| F(n)                       |     | g(n)                                                    |                                                                   |
| -------------------------- | --- | ------------------------------------------------------- | ----------------------------------------------------------------- |
| $\log_2(n^{\log_2(n)})$    |     | $\log_2(2^{\sqrt{n}})$                                  |                                                                   |
| $\log_2(n)\times\log_2(n)$ |     | $\sqrt(n)\times\log_2^2$                                |                                                                   |
| $\log_2(n)$                |     | $\sqrt{n}$                                              | Because we on g have $\log_2^2$ we can make it become $1$         |
| $2\log_2(\log_2(n))$       | <   | $\sqrt{n}=n^{\frac12} \Leftrightarrow \frac12\log_2(n)$ | If we are still not sure which is largest we can add $\log$ again |

# Example 4
$f(n)=2^{\log_2(n)} \qquad g(n)=n^{\sqrt{n}}$

| F(n)                      |     | g(n)                |
| ------------------------- | --- | ------------------- |
| $\log_2(n)\times\log_2^2$ |     | $\sqrt{n}\log_2(n)$ |
| $\log_2(n)$               | <   | $\sqrt{n}\log_2(n)$ |


# Example 5
$f(n)=2n \qquad g(n)=3n$

they are both equal


# Example 6
$f(n)=2^n \qquad g(n)=2^{2n}$

| f(n)          |     | g(n)             |                                                           |
| ------------- | --- | ---------------- | --------------------------------------------------------- |
| $\log_2(2^n)$ |     | $\log_2(2^{2n})$ |                                                           |
| $n\log_2^2$   |     | $2n\log_2^2$     |                                                           |
| $n$           | <   | $2n$             | Because we on g have $\log_2^2$ we can make it become $1$ |

Because we have applyed $\log$ we cannot call these $2$ equal

# Example 7
$g1(n) = \begin{cases} n^3 & n < 100 \\ n^2 & n\geq 100 \end{cases}$           $g2(n) = \begin{cases} n^2 & n < 10.000 \\ n^3 & n\geq 10.000 \end{cases}$



```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.6.11 - 23.20pm.drawing",
	"width": 1040,
	"aspectRatio": 3.2342454159397724
}
```



$g2>g1$ because from 10.000 to infinity g2 is always greater because this is infinite



# True and False Example
## 1. TRUE
$(n+k)^m= \Theta(n^m) \qquad\qquad (n+3)^2=\Theta(n^2)$
## 2. True
$2^{n+1}=O(2^n) \qquad\qquad 2\times2^n$ Coeffecient can be ignored so it is true
## 3. FALSE
$2^{2n}=O(2^n) \qquad\qquad 4^n>2^n$
## 4. FALSE
$\sqrt{\log_2(n)}=O(\log_2(\log_2(n)))$ 
This cannot be an upperbound because the left one is greater than the right one.
## 5. TRUE
$n^{\log_2(n)}=O(2^n)\qquad\qquad \log_2(n)\times\log_2(n) \Leftrightarrow n$
If we just apply $\log$ on it we get this and this was the same as $n$
