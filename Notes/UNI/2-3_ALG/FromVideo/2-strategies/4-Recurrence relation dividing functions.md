$T(n)=T\left( \frac{n}{2} \right)+1$

```c
Test(int n) 
{
  if(n > 1)
  {
    printf("%d",n);
    Test(n/2);
  }
}
```

Then we analyse the algorithm

```c
T(n)----Test(int n) 
        {
          if(n > 1)
          {
1-----------printf("%d",n);
T(n/2)------Test(n/2);
  }
}
```


$$T(n)=T(n/2)+1$$
$$
T(n)= \begin{cases}
        1 & n = 1  \\
        T(n/2)+1 & n>1
      \end{cases}
$$

# Using thee method
this time it should stop at 1

```visulizing
  T(n)
  ↙   ↘
  1   T(n/2)
      ↙   ↘
      1   T(n/2^2)
            ↙   ↘
           1     T(n/2^3)
                    .
                    .
                    .
                    T(n/2^k) n/2^k=1  
```

The each take 1 step
The steps is equal to $k$
$$\because \frac{n}{2^k}=1$$
$$n= 2^k$$
$$k=\log_2(n)$$

because $2^5=32$
$5=\log_2(32)$
$a^b=c$
$b=\log_a^c$


therefore the answer is $O(\log_2(n))$



# Using Back substitution / induction method
$$
T(n)= \begin{cases}
        1 & n = 1  \\
        T(n/2)+1 & n>1
      \end{cases}
$$
$$T(n)=T(n/2)+1$$
$\because T(n)=(n/2)+1$
$\therefore T(\frac{n}{2^2})+1$

If we substitute
$$T(n)=[T(n/2^2)+1]+1$$
if we open the brackets we get the 2. equation
$$T(n)=T(n/2^2)+2$$
Then we substitute again
$$T(n)=[T(n/2^3)+1]+2$$
We then open the brackets and get an 3. equation
$$T(n)=T(n/2^3)+3$$
This will go on for k times until it becomes 1. This is our 4. equation
$$T(n)=T(n/2^k)+k$$
Now we assume that $\frac{n}{2^k}=1$
$\therefore n=2^k$     $k=\log_2(n)$

$$T(n)=T(1)+\log(n)$$
Simplified
$$T(n)=1+\log(n)$$
therefore its in the class of 
$$O(\log_2(n))$$
