$T(n)=T(n-1)+1$

We have an C language function as an example
```c
void test(int n) {
  if (n > 0) {
    printf("%d", n);
    test(n-1);
  }
}
```

We put in some example value lets say 3. Now we analyse

```c
test(3);
```

```show recurrence
test(3)
 ↗ ↖
3   test(2)
      ↗ ↖
     2   test(1)
           ↗ ↖
          1   test(0)
                 ↑
                 X
```

It prints value then callback 3 times
but it calls itself 4 times
In each print call it is taken 1 unit of time

it will have 3+1 calls
it will make n+1 calls 
and print is executed n times

Therefore the time function would be:
$$f(n)=n+1$$
and this is order of $n$
$$O(n)$$
# how to prepare an recurrence relation
We use $T(n)$ when we talking about recurrence

```c
T(n)--void test(int n) {
        if (n > 0) {
1 --------printf("%d", n);
t(n-1)----test(n-1);
  }
}
```

if we combine what we have taken from the time analysis of the function we get
$$T(n)=T(n-1)+1$$
you can also write an constant. But you can just use 1.

# Recurrence relation
Lets take what if have just prepared.
We write the function and say it only is when n > 0 because this is seen in the code `if (n > 0)` We then say **"what happens when n is 0?"** to be ready for this we write an constant to help. In this example we use 1 but this could be any constant except 0 of course. 
$$
T(n)= \begin{cases}
        1 & n = 0  \\
        T(n-1)+1 & n>0
      \end{cases}
$$
Lets then solve this using [[2.4-Substitution method (AI)]]
$$T(n)=T(n-1)+1$$
We can know the answer if we know what $T(n-1)$ is equal to
$$T(n-1)=??$$
But we do not know it yet but we know that $T(n)$ is equal to $T(n-1)+1$ Therefore 
$$T(n-1)=T(n-2)+1$$
Since $T(n)=T(n-1)+1$ therefore $T(n-1)=T(n-2)+1$ 
This can be written like this in math:
$\because T(n)=T(n-1)+1$
$\therefore T(n-1)=T(n-2)+1$ 

We will then substitute $T(n-1)$
$$T(n)=\left[T\left(n-2\right)+1\right]+1$$
This means we take this part: $T(n-2)+1$ and substitute it here: $T(n)=\boxed{T(n-1)}+1$

This then become
$$T(n)=T(n-2)+2$$

If we substitute again it become
$$T(n)=\left[T\left(n-3\right)+1\right]+2$$

To solve this one again
$$T(n)=T(n-3)+3$$
We could then continue but we do this instead:

This can go on for ever $k$ times

$$T(n)=T(n-3)+3$$
$$\vdots \quad k$$
$$T(n)=T(n-k)+k$$
Now the goal is that we keep substituting until we come to $0$
Therefore we say:
**we assume that $n-k = 0$**

$$\therefore n=k$$
therefore our formular become
$$T(n)=T(n-n)+n$$
which become:
$$T(n)=T(0)+n$$
and we know that $T(0)=1$
therefore we get
$$\boxed{T(n)=1+n}$$
This is then $O(n) \ \ \text{or} \ \ \Theta(n)$
