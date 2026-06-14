These to methods are used for finding optimized problems. But the methods are different
Greedy method 
- predefined procedure for finding best result
- Desission taken 1. time
dynamic programming
- mostly used using recursen formular or iteration
- using principle of optimalty
- every state takes a dissession

# Understand Fibunacci squence
```c
int fib(int n)
{
  if (n <= 1)
  {
    return n;
  }
  return fib(n-2)+fib(n-1);
}
```

The function would look something like this
$$
fib(n)= \begin{cases}
        0 & \textbf{if} \ \ n=0  \\
        1 & \textbf{if}\ \ n= 1 \\
        \text{fib}(n-2)+\text{fib}(n-1) & \textbf{if} \ \ n > 1
      \end{cases}
$$


| 0   | 1   | 1   | 2   | 3   | 5   | 8   | 13  |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 0   | 1   | 2   | 3   | 4   | 5   | 6   | 7   |
Fib is found by taken the numbers from before and combine them

Lets trace the function
```
		              fib(5)
		         ↗               ↖
		       ↗                   ↖
		     ↗                       ↖
	   fib(3)            +            fib(4)
	 ↗        ↖                     ↗        ↖
 fib(1)  +  fib(2)           fib(2)     +     fib(3)
            ↗     ↖         ↗     ↖            ↗     ↖
        fib(0) + fib(1)  fib(0) + fib(1)  fib(1)  +  fib(2)
                                                      ↗   ↖
                                                 fib(0) + fib(1)
```
Then lets find the time complexity for this function
when looking at the code the first fib sequence is $T(n-2)$ and the second is $T(n-1)$ but lets assume that they are both $T(n-1)$ for easiere understanding

# Memorization (Top Down)

# Tabulition (Buttion Up)
