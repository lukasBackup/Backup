# Insertion sort
[Insertion sort](https://www.geeksforgeeks.org/dsa/insertion-sort-algorithm/)

```
A = {23, 1,10, 5, 2}

Insertion-sort(A)
  for j = 2 to A.length
    key = A[j]
    // insert A[j] into the sorted sequence A[1..j-1]
    i = j - 1
    while i > 0 and A[i] > key
      A[i+1]= A[i]
      i = i - 1
    A[i + 1] = key
```


![[Pasted image 20260211082918.png]]

## Loop Invariants
### Initialisation
### Maintenance/induction
### Termination

## Runtime analysis

| Line | Cost  |                         |
| ---- | ----- | ----------------------- |
| 1    | $c_1$ | n                       |
| 2    | $c_2$ | $n-1$                   |
| 3    | 0     | $n-1$                   |
| 4    | $c_4$ | $n-1$                   |
| 5    | $c_5$ | $\sum_{j=2}^{n}t_j$     |
| 6    | $c_6$ | $\sum_{j=2}^{n}(t_j-1)$ |
| 7    | $c_7$ | $\sum_{j=2}^{n}(t_j-1)$ |
| 8    | $c_8$ | $n-1$                   |

$$T(n)=\textcolor{lightgreen}{c_1n}+\textcolor{pink}{(c_2+c_4+c_8)(n-1)}+\textcolor{cyan}{c_5\sum_{j=2}^{n}t_j}+\textcolor{orange}{(c_6+c_7)\sum_{j=2}^{n}(t_j-1)}$$
$$= c_1n+(c_2+c_4+c_5+c_8)(n-1)$$
$$=(c_1+c_2+c_4+c_5+c_8)(n)-(c_2+c_4+c_5+c_8)$$
What type of function is this?
first lets see what number the sum is

```handdrawn-ink
{
	"versionAtEmbed": "0.3.4",
	"filepath": "Ink/Drawing/2026.2.11 - 9.14am.drawing",
	"width": 822,
	"aspectRatio": 1.6472944884339915
}
```


Its a quadratic function on n
this is seen in the worst case analysis


# Asymptotic
