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
when looking at the code the first fib sequence is $T(n-2)$ and the second is $T(n-1)$ but lets assume that they are both $T(n-1)$ for solving this the right way. 
$$T(n)=2T(n-1)+1$$
this will then become as we already know will be $O(2^n)$

# Memorization (Top Down)
The issue is that the same function is getting called multiple times
So the idea is that when it has been called once it does not get called again

We can do this by first building an array and fill it with $-1$ because nothing is known.

| 0   | 1   | 2   | 3   | 4   | 5   |
| --- | --- | --- | --- | --- | --- |
| -1  | -1  | -1  | -1  | -1  | -1  |
This scenario the function would be needed to be modified but lets just do it from the tree
```
		              fib(5)
		         ↗               ↖
		       ↗                   ↖
		     ↗                       ↖
	   fib(3)            +            fib(4)
	 ↗        ↖                     ↗        ↖
 fib(1)  +  fib(2)           fib(2)     +     fib(3)
   1        ↗     ↖         ↗   X  ↖          ↗  X   ↖
        fib(0) + fib(1)  fib(0) + fib(1)  fib(1)  +  fib(2)
           0       X       X         X       X       ↗  X   ↖
                                                 fib(0) + fib(1)
                                                   X       X
```
First we start from $\text{fib}(5)$ check if it has been seen it has not then
run $\text{fib}(3)$ check if it has been seen then
run $\text{fib}(1)$ ohh that gives 1. 

| 0   | 1   | 2   | 3   | 4   | 5   |
| --- | --- | --- | --- | --- | --- |
| -1  | 1   | -1  | -1  | -1  | -1  |

Then
run $\text{fib}(2)$ check if it has been seen it has not then
run $\text{fib}(0)$ ohh it gives 0.

| 0   | 1   | 2   | 3   | 4   | 5   |
| --- | --- | --- | --- | --- | --- |
| 0   | 1   | -1  | -1  | -1  | -1  |
Then go to $\text{fib}(1)$ it has been seen dont run it
Then we know the answer for $\text{fib}(2)$ because $\text{fib}(1)$ + $\text{fib}(0)$ is $1+0$ therefore $\text{fib}(2)$ is $1$

| 0   | 1   | 2   | 3   | 4   | 5   |
| --- | --- | --- | --- | --- | --- |
| 0   | 1   | 1   | -1  | -1  | -1  |
Next lets look at $\text{fib}(3)$ we now know $\text{fib}(2)$ and $\text{fib}(1)$ $1+1$ so $\text{fib}(3)$ is 2

| 0   | 1   | 2   | 3   | 4   | 5   |
| --- | --- | --- | --- | --- | --- |
| 0   | 1   | 1   | 2   | -1  | -1  |
Then it checks $\text{fib}(4)$ we do not know it so we run it
then we finds $\text{fib}(2)$ that we already know therefore we do not run
Then we check $\text{fib}(3)$ we already know that therefore we do not run
That means that $\text{fib}(4)$ must be $\text{fib}(3) + \text{fib}(2)$ from the array meaning it becomes $2+1=3$

| 0   | 1   | 2   | 3   | 4   | 5   |
| --- | --- | --- | --- | --- | --- |
| 0   | 1   | 1   | 2   | 3   | -1  |
At last we come to $\text{fib}(5)$ which is $\text{fib}(3) + \text{fib}(4)$ which is $2+4=5$ therefore $\text{fib}(5)=5$

| 0   | 1   | 2   | 3   | 4   | 5   |
| --- | --- | --- | --- | --- | --- |
| 0   | 1   | 1   | 2   | 3   | 5   |

Then lets count the number of calls
it gets called 6 times so 
$$\text{fib}(n)=n+1$$ meaning it an $\Theta(n)$ 

**This is called top down because it goes from the top to the bottom and then op again.**

# Tabulation (Bottom Up)

```c
int fib(int n)
{
    if (n <= 1) return n;

    F[0] = 0;
    F[1] = 1;

    for (int i = 2; i <= n; i++)
    {
        F[i] = F[i - 2] + F[i - 1];
    }

    return F[n];
}
```

| 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
|   |   |   |   |   |   |

Let's say we want to find $\text{fib}(5)$.

We start by filling the first two positions with the known base cases:

| 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
| 0 | 1 |   |   |   |   |

Now the loop begins.

## Step 1: $i = 2$

We compute:

$$
F[2] = F[0] + F[1] = 0 + 1 = 1
$$

| 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
| 0 | 1 | 1 |   |   |   |

## Step 2: $i = 3$

We compute:

$$
F[3] = F[1] + F[2] = 1 + 1 = 2
$$

| 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
| 0 | 1 | 1 | 2 |   |   |

## Step 3: $i = 4$

We compute:

$$
F[4] = F[2] + F[3] = 1 + 2 = 3
$$

| 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
| 0 | 1 | 1 | 2 | 3 |   |

## Step 4: $i = 5$

We compute:

$$
F[5] = F[3] + F[4] = 2 + 3 = 5
$$

| 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|
| 0 | 1 | 1 | 2 | 3 | 5 |

The loop ends and returns:

$$
\text{fib}(5) = 5
$$

