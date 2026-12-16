This code below makes a grid/matrix of $n\times n$ 
```c
Add(A,B,n) 
{
  for(int i = 0; i<n;i++)             n+1
  {
	for(int j = 0; j<n;j++)           n*(n+1)
	{
	  C[i,j] = A[i,j] + B[i,j];       n*n
	}  
  }
}
```
A time function for this would be 
$$f(n)=2n^2+2n+1$$
where time complexity would be
$$O(n^2)$$
Space complexity would then be:

|     |       |
| --- | ----- |
| A   | $n^2$ |
| B   | $n^2$ |
| C   | $n^2$ |
| n   | 1     |
| i   | 1     |
| j   | 1     |
This means space function would be:
$$s(n)=3n^2+3$$
meaning space would be part of the class $n^2$
$$O(n^2)$$
