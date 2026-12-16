
| complexity                                             | type       | Examples                                                          |
| ------------------------------------------------------ | ---------- | ----------------------------------------------------------------- |
| $O(1)$                                                 | Constant   | $\begin{array}{l} f(n)=1 \\ f(n)=5000 \end{array}$                |
| $O(\log_2(n))$                                         | Logrithmic |                                                                   |
| $O(n)$                                                 | Linear     | $\begin{array}{l} f(n)=\frac{n}{200}+6 \\ f(n)=2n+700\end{array}$ |
| $O(n^2)$                                               | Quadratic  |                                                                   |
| $O(n^3)$                                               | Cubic      |                                                                   |
| $\begin{array}{l} O(2^n) \\ O(3^n) \\ n^n \end{array}$ | Exponetial |                                                                   |

$$1 < \log_2(n)<\sqrt{n}<n<n\log_2(n)<n^2<n^3<\cdots<2^n<3^n<n^n$$
![[AsymptoticNotation.png]]

|              |     |       |       |
| ------------ | --- | ----- | ----- |
| $\log_2(n)$  | $n$ | $n^2$ | $2^n$ |
| 0            | 1   | 1     | 2     |
| $\log_2^2=1$ | 2   | 4     | 4     |
| 2            | 4   | 16    | 16    |
| 3            | 8   | 64    | 256   |
