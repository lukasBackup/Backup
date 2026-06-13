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
