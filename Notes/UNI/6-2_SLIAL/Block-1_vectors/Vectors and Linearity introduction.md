> [!definition]+ Scalars
> Just numbers

T stands for Transpose just means its flat


Vector entrys are the element in the vector its also known as the component or coordinate of v

```tikz
\begin{document}
\begin{tikzpicture}[scale=2.0]
    % Grid
    \draw[help lines, color=gray!30] (-3,-1) grid (3,5);
    
    % Axes
    \draw[->, thick] (-3,0) -- (3,0) node[right] {$x$};
    \draw[->, thick] (0,-1) -- (0,5) node[above] {$y$};
    
    % Vector v from origin
    \draw[->, very thick, blue] (0,0) -- (-2,3) node[midway, left] {$\vec{v}$};
    \node[blue] at (-2,3) [above left] {$(-2,3)$};
    
    % Vector u from origin
    \draw[->, very thick, red] (0,0) -- (2,1) node[midway, below right] {$\vec{u}$};
    \node[red] at (2,1) [below right] {$(2,1)$};
\end{tikzpicture}
\end{document}
```




Addition on Vectors
```tikz
\begin{document}
\begin{tikzpicture}[scale=2.0]
    % Grid
    \draw[help lines, color=gray!30] (-3,-1) grid (3,5);
    
    % Axes
    \draw[->, thick] (-3,0) -- (3,0) node[right] {$x$};
    \draw[->, thick] (0,-1) -- (0,5) node[above] {$y$};
    
    % Vector v from origin
    \draw[->, very thick, blue] (0,0) -- (-2,3) node[midway, left] {$\vec{v}$};
    \node[blue] at (-2,3) [above left] {$(-2,3)$};
    
    % Vector u from origin
    \draw[->, very thick, red] (0,0) -- (2,1) node[midway, below right] {$\vec{u}$};
    \node[red] at (2,1) [below right] {$(2,1)$};
    
    % Vector addition: u from tip of v
    \draw[->, thick, red, dashed] (-2,3) -- (0,4);
    
    % Vector addition: v from tip of u
    \draw[->, thick, blue, dashed] (2,1) -- (0,4);
    
    % Resultant vector v+u
    \draw[->, very thick, green!60!black] (0,0) -- (0,4) node[midway, right] {$\vec{v}+\vec{u}$};
    \node[green!60!black] at (0,4) [above] {$(0,4)$};
    
    % Origin
    \fill (0,0) circle (2pt) node[below right] {$O$};
\end{tikzpicture}
\end{document}
```





It needs to go through 0 f(0) to be a linear function



## Scalar product
Scalar product is the product of the vector that spits out an scalar
It is also known as a dot product or inner product

It can be notated in different ways

You need to have 2 vectors of the same length

$\langle\,v,u\rangle$


### Properties of the scalar product
Bilinear if it is 2

$$$$