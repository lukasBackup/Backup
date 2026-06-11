If i have a function that is $n^2$ and another function that is $n^3$
We can do this by sampling some values

# Method 1

| number | func 1   |     | func 2   |
| ------ | -------- | --- | -------- |
| n      | $n^2$    | <   | $n^3$    |
| 2      | $2^2=4$  |     | $2^3=8$  |
| 3      | $3^2=9$  |     | $3³=27$  |
| 4      | $4^2=16$ |     | $4^3=64$ |

# Method 2
Apply log on both sides!


| number | func 1        |     | func 2        |
| ------ | ------------- | --- | ------------- |
| n      | $\log_2(n^2)$ |     | $\log_2(n^3)$ |
| 2      | $2\log_2(n)$  | <   | $32\log_2(n)$ |

# Log rules
$\boxed{ \begin{array}{l} 1. & \textcolor{lightblue}{\log(ab)=\log(a)+\log(b)} \\  2. & \textcolor{lightgreen}{\log\frac{a}{b}=\log(a)-\log(b)} \\ 3. & \textcolor{pink}{\log(a^b)=b\log(a)} \\ 4. & \textcolor{Aquamarine}{a^{\log_c^b} = b^{\log_c^a}} \\ 5. & \textcolor{orange}{a^b=n \ \ \text{then} \ \ b=\log_a^n} \end{array} }$



# Example
## using method 2 (LOG)
$f(n)=n^2\log_2(n) \qquad g(n)=n(\log_2(n))^{10}$

Applying log See [[#Log rules|log rules]]

| WHY                                                                                                                        | f(n)                                                     |     | g(n)                                                      |
| -------------------------------------------------------------------------------------------------------------------------- | -------------------------------------------------------- | --- | --------------------------------------------------------- |
|                                                                                                                            | $\log\left[n^2\log\left(n\right)\right]$                 |     | $\log\left[n\left(\log\left(n\right)\right)^{10}\right]$  |
|                                                                                                                            | $\log(n^2)+\log\left(\log\left(n\right)\right)$          |     | $\log(n)+\log\left(\log\left(n\right)\right)^{10}$        |
| Now we can see on the left we have $2\log_2(n)$ while on the right we only have $\log_2(n)$ otherwise its nearly the same! | $\boxed{2\log_2(n)}+\log\left(\log\left(n\right)\right)$ | >   | $\boxed{\log_2(n)}+10\log\left(\log\left(n\right)\right)$ |

## example 2
$f(n)=3n^{\sqrt{n}} \qquad g(n)=2^{\sqrt{n}\log_2(n)}$

| F(n)            |     | G(n)                        |                                                           |
| --------------- | --- | --------------------------- | --------------------------------------------------------- |
| $3n^{\sqrt{n}}$ |     | $2^{\log_2(n^{\sqrt{n}})}$  | On g we use the 3. rule [[#Log rules\|log rules]]         |
| $3n^{\sqrt{n}}$ |     | $(n^{\sqrt{n}})^{\log_2^2}$ | On g we use the 4. rule [[#Log rules\|log rules]]         |
| $3n^{\sqrt{n}}$ | =   | $n^{\sqrt{n}}$              | Because we on g have $\log_2^2$ we can make it become $1$ |
value wise the left is greater, but notation wise they are equal 
