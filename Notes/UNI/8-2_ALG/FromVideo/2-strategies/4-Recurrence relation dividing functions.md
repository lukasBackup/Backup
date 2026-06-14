Funciton

The algorithm


The algorithm analys


$$T(n)=T(n/2)+1$$
$$
T(n)= \begin{cases}
        1 & n = 1  \\
        T(n/2)+1 & n>1
      \end{cases}
$$

# Using tree method
this time it should stop at 1

The steps is equal to $k$
$$\because \frac{n}{2^k}=1$$
$$n= 2^k$$
$$k=\log_2(n)$$
therefore the answer