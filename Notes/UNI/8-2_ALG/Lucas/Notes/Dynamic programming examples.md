# What is dynamic programming?
Dynamic programming is a technique for solving problems that have overlapping subproblems and optimal substructure.

For example, when calculating Fibonacci numbers, you may have to calculate the same sub problem multiple times, like fib(2). So instead of calculating the same subproblem multiple times, we can just store the result and then get that result. For example, storing it in array would ensure being able to retrieve the result in $\Theta(1)$ time. An example of the Fibonnaci problem can be seen below

![[Pasted image 20260613214246.png]]

So once we calculate fib(2) once, we just want to retrieve the result instead of recalculating it. In dynamic programming, there are two approaches to this: *top-down* and *bottom-up*. 

## Top-down DP (memoization)
>[! Top-down Dynammic Programming]
>Start with the original problem and recursively solve smaller ones **while remembering answers** you've already found (memoization)

For this, we start at the top. For example fib(5). We then try to calculate fib(4)+fib(3), but we haven't calculated those yet. So we try fib(4), which requires fib(3) and fib(2). We continue down until we hit fib(1) and fib(0) which both return 1. Then it bubbles up again. But every time we calculate a new value, we save it in an array. For something like fib, its easy. We save the n'th Fibonacci number in array[n]. Pseudocode for this can be seen below

```pseudo
	\begin{algorithm}
	\caption{Fibonnaci($n$, memo[1..n])}
	\begin{algorithmic}
	\If{$n < 2$}
		\State return $1$
	\EndIf
	
	\If{memo[$n$] $\neq$ NIL}
		\State return memo[n]
	\EndIf
	
	\State memo[$n$] = Fibonnaci($n-1$, memo) + Fibonnaci($n-2$, memo)
	
	\Return memo[$n$]
	
	\end{algorithmic}
	\end{algorithm}
```

## Bottom-up (tabulation)

>[! Bottom-up Dynammic Programming]
>Solve the **smallest problems first** and build toward the final answer

Basically just the oppposite. We start from the bottom and then calculate ourselves upward. This prevents us from using recursion, which could cause problems for large numbers, as there are limits to recursion depth. 

```pseudo
	\begin{algorithm}
	\caption{Fibonnaci($n$)}
	\begin{algorithmic}
	\State let $L[1..n]$ be a new array
	
	\State $L[0] = 1$
 	\State $L[1] = 1$
	
	\For{$i = 2$ \textbf{to} $n$}
		\State $L[i] = L[i-1] + L[i-2]$
    \EndFor	
    
    \Return $L[n]$
	
	\end{algorithmic}
	\end{algorithm}
```
