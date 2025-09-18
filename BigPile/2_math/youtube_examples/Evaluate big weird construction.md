---
title: Evaluate big weird construction
tags:
  - Algebra
Made: 28-04-2025
Author: AndyMath
---
## $$
\boxed{
\begin{array}{l}
	\begin{aligned}
	\text{Evaluate} \qquad \ \ \\
	\sqrt[{\sqrt[{\sqrt[3^{4^{0^{4^{3}}}}]{27}}]{64}}]{81}^{\sqrt{4}^{\sqrt[\left(24 -\sum\limits_{n=1}^{6} n\right)]{81}}}
	\end{aligned}
\end{array}
}
$$


Lets break this one up in parts
# part 1. [[Power tower|powertower]]
$$
3^{4^{0^{4^{3}}}}
$$
Remember power tower is not the same as
$$
\boxed {
	a^{b^{c}} \neq \left(a^b\right)^c
}
$$
in that senario whould we do this
$$
\boxed{
	\left(a^b\right)^c = a^{b \ \cdot \ c}
}
$$

the correct way to handle powertowers is to start from the top and down and combine them your way down.

$$
\begin{array}{l}
3^{4^{0^{\left(4^{3}\right)}}} \Rrightarrow 3^{4^{0^{64}}} \\
3^{4^{\left(0^{64}\right)}} \Rrightarrow 3^{4^{0}} \\
3^{\left(4^{0}\right)} \Rrightarrow 3^{1} = 3
\end{array}
$$

# part 2. Cuberoots
Before we figured out the powertower ended up being 3 therefor we know that the root is a Cuberoot
Now we can start with the next part.
$$
\begin{array}{l}
\sqrt[3]{27} = 3 \\
3 \times 3 \times 3 = 27
\end{array}
$$
Now we know that we can do the cuberoot of 64
$$
\begin{array}{l}
\sqrt[3]{64} = 4 \\
4 \times 4 \times 4 = 64
\end{array}
$$
now we do the 4. root of 81
$$
\begin{array}{l}
\sqrt[4]{81} = 3 \\
3 \times 3 \times 3 \times 3 = 81
\end{array}
$$
Now we know the bottom of the equation so fat so good lets move on to the top of the right side 
## $$
8^{\sqrt{4}^{\sqrt[\left(24 -\sum\limits_{n=1}^{6} n\right)]{81}}}
$$
# part 3. Find the index of top root
$$
\left(24 - \sum\limits_{n=1}^{6} n\right)
$$
Figure out the sum
$$
\sum\limits_{n=1}^{6} n
$$
To figure out the sum we need to go from `1` to `6` of `n`
that mean `1` is our starting point `6` is our ending point and `n` is our parameter
lets visulise that

$$
\begin{array}{l}
\text{1. term: }\quad 1 + \ + \ + \ + \ + \ \\
\text{2. term: }\quad 1 + 2 + \ + \ + \ + \ \\
\text{3. term: }\quad 1 + 2 + 3 + \ + \ + \ \\
\text{4. term: }\quad 1 + 2 + 3 + 4 + \ + \ \\
\text{5. term: }\quad 1 + 2 + 3 + 4 + 5 + \ \\
\text{6. term: }\quad 1 + 2 + 3 + 4 + 5 + 6 \\
\text{Combine them they become: }\quad 21
\end{array}
$$
therefor the sum is equal to `21`
$$
(24 - 21) = 3
$$

# part 4. Another [[Power tower|powertower]]
Now we can finish the new power tower 
we can rewrite the cuberoot of 81 as
$$
\sqrt[3]{27 \times 3}
$$
Now we can make each the cuberoot of 3, we can simplify it more because the cuberoot `3` of `27` is `3`
$$
\sqrt[3]{27}\sqrt[3]{3} \Rrightarrow 3\sqrt[3]{3}
$$
now lets evaluate the hole thing
$$
3^{\sqrt{4}^{3\sqrt[3]{3}}}
$$
the squreroot of 4 is 2 so lets update that
$$
3^{2^{3\sqrt[3]{3}}}
$$
well lets zoom in again. we can just multiply in the top
$$
2^{3\times\sqrt[3]{3}}
$$

Now we can use these notes to rewrite the thing
$$
\boxed {
	\left(a^b\right)^c = a^{b \ \cdot \ c}
}
$$
That would look lkke this
$$
\begin{array}{l}
\left(2^{3}\right)^\sqrt[3]{3} \\
(8)^\sqrt[3]{3}
\end{array}
$$
Now lets place that in the full equation
$$
3^{8^\sqrt[3]{3}}
$$
And this powertower is our answer
if we want an approximate that would look like this
$$
\begin{array}{l}
3^{8^\sqrt[3]{3}} \approx 3^{8^{1.44}} \\
3^{8^{1.44}} \approx 3^{20.07} \\
3^{20.07} \approx 3752869380.997
\end{array}
$$


