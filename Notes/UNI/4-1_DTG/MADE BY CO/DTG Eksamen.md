```typst
#import "@preview/h-graph:0.0.1": enable-graph-in-raw, polar-render, tree-render

= DTG – Eksamensspørgsmål 2026

== Questions and Topics

=== De Morgan's Law
- What is De Morgan's law?

=== Functions
- What is an injective function?

=== Logic and Truth Tables
- What does this mean: $p => (r or q)$
- Make a truth table

=== Sorting Algorithms
- How does MergeSort work?
- How does Merge work?
- Reference: https://www.youtube.com/watch?v=ho05egqcPl4

=== Function Examples
- Draw a function that is not injective, surjective, and bijective.
  - Example: $x^2$
- Draw a function that is surjective, but not injective.
  - Example: $x^3 - 3x$
  - _(Note: whoever wrote that, jeg tror han vil have en til at tegne funktionspile mellem elementer i 2 mængder og ikke en graf lol) (vi har diskret matematik) (ikke kontinuerlig)_

=== Time Complexity
- What is the time complexity of Linear search and binary search?
- What is the time complexity of mergesort?
  - Mergesort: $2 dot n dot log(n)$
  - Merge: $n/2 + n/2 + 1$

=== Relations
- What is a relation?
  - A set of ordered pairs.
  - (A relation R on a set A is a subset of the cartesian product $A times A$ or $A^2$)

- What is an equivalence relation?
  - Reflexive
  - Symmetric
  - Transitive

=== Properties of Relations
- Transitive, Reflexive, Symmetric
- Draw a transitive closure
- Write the definition of a transitive relation
  - $forall a, b, c in A: (a,b) in R "and" (b, c) in R => (a,c) in R$

=== Partial Order
- What is a partial order?
  - Reflexive
  - Anti-symmetric
  - Transitive

=== Search Algorithms
- Binary and linear search
- Draw linear and binary search as a graph

=== Logarithm Problem
Solve: $log_2(4 dot 2^k) = 7$, find $k$

Solution:
$
log_2(4) + log_2(2^k) &= 7 \
log_2(4) + k dot log_2(2) &= 7 \
2 + k dot 1 &= 7 \
k &= 7 - 2 = 5
$

=== Normal Forms
- What is a PDNF?
- If there is one minterm with the variables p, q, r, how many maxterms are there?
  - Answer: 7, because a minterm is a truth value, and a maxterm is a false value
```

