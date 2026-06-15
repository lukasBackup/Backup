
# The master method

## Basics

The master method ONLY works on recurrences of this form

$$T(n) = a \cdot T\left( \frac{n}{b} \right) + f(n)$$
where
$a$: number of subproblems at each level of recursion. So for example, 2 would mean that we create 2 subproblems at each level of recursion

$b$: Factor by which the problem size is reduced each call. For example, $b=3$ would mean that for each time we split it, the problem would become 3 times smaller. 

$f(n)$: The cost of the work done outside the recursive calls. For example, in mergesort, this would be the work done to merge. 


### Small note
It can technically be found in other forms, such as
$$T(n) = 2T(n / 9) + T(n / 9) + f(n)$$
Here, you can add the recurrences together, as long as they *share the same denominator*. This would then give us
$$T(n) = 3T(n / 9) + f(n)$$
## Cases
The master method has 3 cases. They're written in a confusing way in the book, so here is the gist of it. To figure out which case to use, you can calculate
$$n^{\log_{b}(a)}$$ and see if it is larger or smaller than $f(n)$. 

### Case 1 - Recursive part dominates
This case is true if the recursive part of the algorithm is asymptotically larger (grows faster) than the function ($f(n)$). Can be checked with the above method. So we check if $$n^{\log_{b}(a)} > f(n)$$If this case is true, then
$$T(n)= \Theta(n^{\log_{b}(a)})$$
#### Case 1 example
Say we have the recurrence
$$T(n)=2T\left( \frac{n}{2} \right) +1$$
We then check. Here we have $a=2$, $b=2$ and $f(n)=1$. We insert this into the formula
$$n^{\log_{2}(2)} = n^1 = n$$
And we have that $f(n)=1$. And since $n>1$, then we have case 1, meaning that
$$T(n)= \Theta(n^{\log_{b}(a)}) = \Theta(n^{\log_{2}(2)}) = \Theta(n^1) = \Theta(n)$$
Very cool!

### Case 2 - None grows polynomially faster than the other
This case is for if the recursive work grows just as fast as the non-recursive part. Also written as 
$$n^{\log_{b}(a)}= f(n)$$
If this case is true then
$$T(n)=\Theta(n^{\log_{b}(a)} \cdot \log(n))$$
#### Case 2 example
Say we have the recurrence
$$T(n)=2T\left( \frac{n}{2} \right) + n$$
Here we have that $a=2$, $b=2$ and $f(n)=n$. 

lets try and calculate
$$n^{\log_{2}(2)} = n^1 = n$$
So we have that $n^{\log_{b}(a)} = f(n)$. So it must follow that
$$T(n) = \Theta(n^{\log_{2}(2)} \cdot \log(n)) = \Theta(n^1 \cdot \log(n)) = \Theta (n\log (n))$$
Very cool!

### Case 3 - Non recursive part dominates
This case is if the non recursive part is asymptotically larger than the recursive part, basically the opposite of the 1st case. It's written as
$$n^{\log_{b}(a)} < f(n)$$
If this one is true, then
$$T(n) = \Theta(f(n))$$
Pretty simple
#### Case 3 example
Say we have the recurrence
$$T(n)=2T\left( \frac{n}{2} \right) + n^2$$
Here we have that $a=2$, $b=2$ and $f(n)=n^2$. 

lets try and calculate
$$n^{\log_{2}(2)} = n^1 = n$$
So we have that $n^{\log_{b}(a)} < f(n)$. So it must follow that
$$T(n)= \Theta(f(n)) = \Theta(n^2)$$
Very cool!

## Extra rule for the master theorem
This rule comes from a pretty cool video that I watched at some point [here](https://www.youtube.com/watch?v=2H0GKdrIowU).
Here we rewrite the master theorem just a bit. Its now

$$T(n)=aT\left( \frac{n}{b} \right) + O(n^d)$$
where $a>0$, $b>1$, $d \geq 0$. Then it holds that

$$T(n) = \begin{cases}
\text{Case 1} & O(n^d) & \text{if } d> \log_{b}a  \\
\text{Case 2} & O(n^d \log n) & \text{if } \log_{b}a  \\
\text{Case 3} & O(n^{\log_{b}a}) & \text{if } d< \log_{b}a
\end{cases}$$
Then you just have to look at the dominating "led" in $f(n)$ and compare it to $\log_ba$ 

## Weird ways it can sometimes be written

Sometimes, a recurrence can be written as this
$$T(n)= 2T(n / 2) + T(n / 2) + f(n)$$
The two recurrences can just be added together to get something that we know (NOTE: This **ONLY** works, if they share the same b value. In this case, $b=2$ for both, so its fine to do)
We then get
$$T(n) = 3T(n / 2) + f(n)$$

That should about cover the master method in a basic way and how we can use it. It doesn't quite cover all the theory on how it works, but as long as you know how to use it, then life should be very good for you in the future when you get to the exam, which i sure do hope you pass. 


# Quick recognition for these kinds of recurrences

| Recurrence       | Growth        |
| ---------------- | ------------- |
| $T(n)=T(n-1)+c$  | $\Theta(n)$   |
| $T(n)=T(n-1)+n$  | $\Theta(n^2)$ |
| $T(n)=2T(n-1)+c$ | $\Theta(2^n)$ |
| $T(n)=aT(n-1)+c$ | $\Theta(a^n)$ |
|                  |               |
