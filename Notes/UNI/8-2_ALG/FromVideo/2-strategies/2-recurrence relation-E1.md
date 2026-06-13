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

# Recurrece relation
Lets take what if have just prepared.

$$
T(n)= \begin{cases} \end{cases}
$$
