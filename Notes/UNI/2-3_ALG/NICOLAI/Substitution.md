## What it is
You use it to solve recurrences like:

$T(n) = 2T(n/2) + n$

by:
1. guessing the answer,
2. plugging that guess into the recurrence,
3. proving the guess is true by induction.

It’s called “substitution” because you substitute your guessed bound into the recurrence.

---

## When to use it
Use substitution when:
- Master Theorem does not apply,
- the recurrence is irregular,
- or you want to prove a specific bound.

Example cases:
- $T(n) = T(n - 1) + n$
- $T(n) = 2T(n/2) + n log n$
- recurrences with floors/ceilings or weird terms

---

## General idea
Suppose you want to show:

$T(n) = O(n log n)$

Then you:
- **guess** $T(n) <= c n log n$ for some constant $c$
- substitute it into the recurrence
- show the inequality still holds

Usually you also need:
- a **base case**
- a sufficiently large constant $c$

---

## Example 1: simple recurrence

Consider:

$T(n) = T(n/2) + 1$

### Guess
$T(n) = O(log n)$

So assume:

$T(n) <= c log n$

Now substitute:

$T(n) = T(n/2) + 1$
$<= c log(n/2) + 1$
$= c(log n - 1) + 1$
$= c log n - c + 1$

If $c >= 1$, then:

$c log n - c + 1 <= c log n$

So the guess works.

Therefore:

$T(n) = O(log n)$

---

## Example 2: divide and conquer

$T(n) = 2T(n/2) + n$

### Guess
$T(n) = O(n log n)$

Assume:

$T(n) <= c n log n$

Substitute:

$T(n) = 2T(n/2) + n$
$<= 2(c (n/2) log(n/2)) + n$
$= c n (log n - 1) + n$
$= c n log n - c n + n$

To make this $<= c n log n$, we need:

$-c n + n <= 0$

which is true if $c >= 1$.

So:

$T(n) = O(n log n)$

---

## How induction is used
The proof usually has 3 parts:

### 1. Base case
Show it works for small $n$:
- $T(1) <= c$
- or $T(n 0) <= c * "something"$

### 2. Inductive hypothesis
Assume the bound is true for smaller inputs:
- assume $T(k) <= c f(k)$ for $k < n$

### 3. Inductive step
Use the recurrence and the hypothesis to prove it for $n$.

---

## Important thing: the guess must be strong enough
Sometimes your first guess is too weak.

Example:
If you try to prove $T(n) = O(n)$ for:

$T(n) = 2T(n/2) + n$

it won’t work, because the actual solution is $Θ(n log n)$.

So if the algebra fails, your guess is probably wrong.

---

## Common strategy
If you only need an upper bound:
1. guess a form
2. substitute
3. adjust constants

If you want a tight bound:
- prove $O(...)$
- prove $Ω(...)$
- combine to get $Θ(...)$

---

## Strong induction version
Sometimes the proof works more smoothly if you use **strong induction**:

Assume the bound holds for **all smaller values**, not just $n-1$.

This is common for recurrences like:
- $T(n) = T(n/2) + T(n/3) + n$
- $T(n) = T(n-1) + n$

---

## Typical pitfalls
- forgetting the base case
- choosing a guess that is too small
- not handling floor/ceiling terms
- ignoring constant factors
- not proving the inequality strictly enough

---

## Quick memory version
**Substitution method = guess + induction + algebra**

A good exam sentence:
> The substitution method solves recurrences by guessing a bound and proving it by induction after substituting the guess into the recurrence.
