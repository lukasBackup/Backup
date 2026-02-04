What is an algorithm

a box that takes an input  and does some steps and then give an output
what it takes and what it spits out is called computational problems

> [!definition]+ The sorting problem:

> [!example]+ The sorting problem:
> an input sequence $\langle 32 , 5 , 8, 9, 20\rangle$


an instance is an well informed data...

> [!definition]+ The element search problem:

> [!example]+ The element search is valid?
> A) yes
> B) No
> C) No
> D) Yes
> 

> [!example]+ is a correct I/O pairs for element search ?
> A) No
> B) Yes
> C) Yes
> D) Yes
> E) Yes
> 


when you return something it is called termination

> [!definition]+ definition of a correct algorithm
> An algorithm is said to be *correct* if, for every input instance, it halts with the correct output. We say that a correct algorithm *solves* the given computational problem




# Finding an element

```pcode
    \begin{algorithm}
    \caption{Quicksort}
    \begin{algorithmic}
      \PROCEDURE{Quicksort}{$A, p, r$}
        \IF{$p < r$}
          \STATE $q = $ \CALL{Partition}{$A, p, r$}
          \STATE \CALL{Quicksort}{$A, p, q - 1$}
          \STATE \CALL{Quicksort}{$A, q + 1, r$}
        \ENDIF
      \ENDPROCEDURE
      \PROCEDURE{Partition}{$A, p, r$}
        \STATE $x = A[r]$
        \STATE $i = p - 1$
        \FOR{$j = p$ \TO $r - 1$}
          \IF{$A[j] < x$}
            \STATE $i = i + 1$
            \STATE exchange
            $A[i]$ with $A[j]$
          \ENDIF
        \STATE exchange $A[i]$ with $A[r]$
        \ENDFOR
      \ENDPROCEDURE
      \end{algorithmic}
    \end{algorithm}
```

