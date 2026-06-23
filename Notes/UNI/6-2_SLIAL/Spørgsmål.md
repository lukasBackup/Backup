
|                                                                                                 |                                                                                                                                                                                                                                                                                  |
| ----------------------------------------------------------------------------------------------- | -------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| Spørgsmål                                                                                       | Svar                                                                                                                                                                                                                                                                             |
| What is Bayes theorem, and what can you do with it                                              | If you have two events $A$ and $B$ and you know the probabilities: $P(A)$, $P(B)$ and $p(B\vert A)$. Then you can find $p(A\vert B)$ using Bayes Theorem: <br><br>$$p(A\vert B)=\frac{p(B\vert A) \cdot p(A)}{p(B)}$$                                                            |
| What is least squares                                                                           | A way to find an approximate solution in a linear system where an exact solution isn’t guarenteed (e.g. if the matrix $A$ is a tall matrix)<br><br>The aim is then to minimize the residual error $\vert Ax - b\vert^2$                                                          |
| $r=b-a$ residuals, and draw how to see the error on a datapoint from the least-squares solution | (Draw a line from the actual datapoint *straight* down to the line at that x-value) See image below                                                                                                                                                                              |
| Norm of a vector                                                                                | The norm for a vector $v$ is shown as $\vert v\vert$, and the euclidian norm is described as $$\vert v\vert=\sqrt[2]{v_1^2+v_2^2+\cdots+v_n^2}$$                                                                                                                                 |
| What is the Gram-Schmidt process?                                                               | A process that maps a set of vectors $a$ to a set of orthogonal vectors $b$. <br><br>It can also be used to check if a set of vectors are linearly independent. (If any of the output vectors $b_i$ is $0$, then the input vectors are linearly dependent.                       |
| Are these vectors a basis? $$\{[1,0],[1,1],[1,2]\}$$                                            | No, they are linearly dependent, and a basis needs to be linearly independent. (Rule of thumb: A set of vectors cannot be independent if it features more vectors than their dimension, so these 3 2-dimensional vectors cannot be independent, and therefore cannot be a basis) |
| Are these vectors orthogonal? $$[1,1],[1,2]$$                                                   | No, since the inner product $1\cdot1+1\cdot2\neq0$                                                                                                                                                                                                                               |
| Can you find an orthogonal basis in the vector space made from this basis? $$\{[1,1],[1,2]\}$$  | Yes, with Gram-Schmidt algorithm                                                                                                                                                                                                                                                 |
| What is a stationairy distribution in a general sense?                                          | An eigenvector with an eigenvalue of 1. <br><br>- A stationairy distribution is defined as: $P\pi=\pi$ <br>    <br><br>- An eigenvector with eigenvalue 1 is defined as: $Ax=x$                                                                                                  |
| What does linearly independent mean?                                                            | That you cannot construct any of the vectors in the matrix/set as a linear combination of the other vectors                                                                                                                                                                      |
| What is a conditional probability?                                                              | The probability of an event based on another event happening. Is shown as: $p(A\vert B)$, which is read “Probability of $A$ given $B$”. $$p(A\vert B)=\frac{p(A\cap B)}{p(B)}$$                                                                                                  |
|                                                                                                 |                                                                                                                                                                                                                                                                                  |

 

```typst 
#import "@preview/cetz:0.3.0": canvas, draw

#canvas(length: 5cm, {
  // Axes
  draw.line((0,0), (5,0), mark: (end: ">"))
  draw.line((0,0), (0,4), mark: (end: ">"))

  // Least-squares line
  draw.line((0.5,0.8), (4.5,3.2), stroke: blue)

  // Data point
  draw.circle((3,3.2), radius: 0.05, fill: red)

  // Predicted point on line
  draw.circle((3,2.3), radius: 0.05, fill: blue)

  // Residual
  draw.line((3,3.2), (3,2.3), stroke: (dash: "dashed"))

  draw.content((3.5,2.75), $r_i = b_i - hat(b)_i$)
})
```


