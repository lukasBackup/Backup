

# What is an algorithm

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




```pseudo
```
# Finding an element
```typst
#import "@preview/algo:0.3.6": algo, i, d, comment, code
#figure(
  algo(
    title: "MergeSort",
    parameters: ($L=(a_0,a_1d,dots,a_(n-1))$,$l$,$r$),
  )[
    if $i < r$ then #i\
      $m = floor((r+l)/2)$ \
      $"MergeSort"(L, l, m)$ \
      $"MergeSort"(L, m + l, r)$ \
      $L = "Merge"(L, l, m, r)$ #d\
    return $L$
  ],
  caption: [MergeSort]
) <fig:MergeSort>
```



# Efficiency analysis

Computational time 
When we talk about runtime we talk about the number of steps an machine takes.
We will use a notation of steps so that it is as *machine-independent* as possible

computational size




