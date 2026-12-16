 
> [!note] Chapter Overview
> Discrete probability studies random phenomena with countable outcomes.  It's fundamental to statistics, algorithm analysis, cryptography, machine learning, and countless real-world applications.

## Probability Fundamentals

### Sample Spaces and Events

> [!definition] Sample Space
> The **sample space** S is the set of all possible outcomes of an experiment. 

> [!example] Sample Space Examples
> **Example 1:** Coin flip
> S = {H, T}
> 
> **Example 2:** Rolling a die
> S = {1, 2, 3, 4, 5, 6}
> 
> **Example 3:** Flipping two coins
> S = {HH, HT, TH, TT}
> 
> **Example 4:** Selecting a card
> S = {all 52 cards}

> [!definition] Event
> An **event** E is a subset of the sample space.

> [!example] Event Examples
> For rolling a die (S = {1,2,3,4,5,6}):
> - E₁ = {2, 4, 6} (rolling an even number)
> - E₂ = {1, 3, 5} (rolling an odd number)
> - E₃ = {5, 6} (rolling at least 5)
> - E₄ = ∅ (impossible event)
> - E₅ = S (certain event)

### Probability Function

> [!definition] Probability
> A **probability function** P assigns to each event E a number P(E) satisfying:
> 1. 0 ≤ P(E) ≤ 1 for all events E
> 2. P(S) = 1 (certainty)
> 3. If E₁, E₂, ...  are mutually exclusive (disjoint), then:
>    P(E₁ ∪ E₂ ∪ .. .) = P(E₁) + P(E₂) + ...

> [!definition] Probability of an Outcome
> For a finite sample space with equally likely outcomes:
> $$P(s) = \frac{1}{|S|}$$ for each outcome s ∈ S

> [!definition] Probability of an Event
> $$P(E) = \frac{|E|}{|S|} = \frac{\text{number of favorable outcomes}}{\text{total number of outcomes}}$$

> [!example] Probability Examples
> **Example 1:** Rolling a fair die, what's P(even)?
> E = {2, 4, 6}, S = {1,2,3,4,5,6}
> P(E) = 3/6 = 1/2
> 
> **Example 2:** Drawing a card, what's P(heart)?
> E = {13 hearts}, S = {52 cards}
> P(E) = 13/52 = 1/4
> 
> **Example 3:** Two dice, what's P(sum = 7)?
> E = {(1,6), (2,5), (3,4), (4,3), (5,2), (6,1)}
> S = {36 pairs}
> P(E) = 6/36 = 1/6

### Basic Probability Rules

> [!theorem] Complement Rule
> P(E') = 1 - P(E)
> 
> where E' is the complement of E (outcomes not in E)

> [!example] Complement Example
> P(not rolling a 6) = 1 - P(rolling a 6) = 1 - 1/6 = 5/6

> [!theorem] Addition Rule (Inclusion-Exclusion)
> For any events E₁ and E₂:
> P(E₁ ∪ E₂) = P(E₁) + P(E₂) - P(E₁ ∩ E₂)

> [!example] Addition Rule Example
> Drawing a card:  P(King or Heart)?
> - P(King) = 4/52
> - P(Heart) = 13/52
> - P(King ∩ Heart) = 1/52 (King of Hearts)
> 
> P(King ∪ Heart) = 4/52 + 13/52 - 1/52 = 16/52 = 4/13

**For mutually exclusive events:** P(E₁ ∩ E₂) = 0, so P(E₁ ∪ E₂) = P(E₁) + P(E₂)

## Conditional Probability

> [!definition] Conditional Probability
> The **conditional probability** of E given F (assuming P(F) > 0) is:
> $$P(E | F) = \frac{P(E \cap F)}{P(F)}$$
> 
> "Probability of E, given that F has occurred"

> [!example] Conditional Probability Example
> Two dice are rolled. Given that the sum is greater than 8, what's the probability the sum is 10?
> 
> F = {sum > 8} = {(3,6), (4,5), (4,6), (5,4), (5,5), (5,6), (6,3), (6,4), (6,5), (6,6)}
> |F| = 10
> 
> E = {sum = 10} = {(4,6), (5,5), (6,4)}
> E ∩ F = E = {(4,6), (5,5), (6,4)}
> |E ∩ F| = 3
> 
> P(E | F) = 3/10

### Multiplication Rule

> [!theorem] Multiplication Rule
> P(E ∩ F) = P(F) · P(E | F) = P(E) · P(F | E)

> [!example] Multiplication Rule Example
> Probability of drawing 2 aces from a deck (without replacement)?
> 
> E = {first card is ace}
> F = {second card is ace | first was ace}
> 
> P(first ace) = 4/52
> P(second ace | first ace) = 3/51
> 
> P(both aces) = (4/52) · (3/51) = 12/2652 = 1/221

## Independence

> [!definition] Independent Events
> Events E and F are **independent** if: 
> P(E ∩ F) = P(E) · P(F)
> 
> Equivalently:  P(E | F) = P(E)  (knowing F doesn't change probability of E)

> [!example] Independence Examples
> **Independent:**
> - Flipping two coins: P(first H) and P(second H) are independent
> - Rolling two dice: outcomes are independent
> 
> **NOT Independent:**
> - Drawing two cards without replacement
> - P(rain tomorrow) and P(rain today)

> [!theorem] Independence of Multiple Events
> Events E₁, E₂, ..., Eₙ are **mutually independent** if for any subset {i₁, i₂, ..., iₖ}:
> $$P(E_{i_1} \cap E_{i_2} \cap \cdots \cap E_{i_k}) = P(E_{i_1}) \cdot P(E_{i_2}) \cdots P(E_{i_k})$$

> [!example] Independent Events Example
> Flip a coin 3 times.  Events: 
> - E₁ = {first flip is H}
> - E₂ = {second flip is H}
> - E₃ = {third flip is H}
> 
> These are mutually independent. 
> P(all three H) = P(E₁) · P(E₂) · P(E₃) = (1/2)³ = 1/8

## Bayes' Theorem

> [! theorem] Bayes' Theorem
> $$P(F | E) = \frac{P(E | F) \cdot P(F)}{P(E)}$$
> 
> More generally, if F₁, F₂, .. ., Fₙ partition the sample space:
> $$P(F_i | E) = \frac{P(E | F_i) \cdot P(F_i)}{\sum_{j=1}^{n} P(E | F_j) \cdot P(F_j)}$$

> [!example] Bayes' Theorem Example
> A medical test is 99% accurate (detects disease when present and negative when absent).
> 0.5% of the population has the disease.
> 
> If you test positive, what's the probability you have the disease?
> 
> **Define:**
> - D = {has disease}, P(D) = 0.005
> - D' = {no disease}, P(D') = 0.995
> - + = {test positive}
> 
> **Given:**
> - P(+ | D) = 0.99 (true positive)
> - P(+ | D') = 0.01 (false positive)
> 
> **Find:** P(D | +)
> 
> $$P(D | +) = \frac{P(+ | D) \cdot P(D)}{P(+ | D) \cdot P(D) + P(+ | D') \cdot P(D')}$$
> $$= \frac{0.99 \cdot 0.005}{0.99 \cdot 0.005 + 0.01 \cdot 0.995}$$
> $$= \frac{0.00495}{0.00495 + 0.00995} = \frac{0.00495}{0.0149} \approx 0.332$$
> 
> Only about 33% chance of having the disease despite positive test!  (due to low base rate)

## Random Variables

> [!definition] Random Variable
> A **random variable** X is a function from the sample space S to the real numbers. 
> 
> X:  S → ℝ

### Discrete Random Variables

> [! definition] Discrete Random Variable
> A **discrete random variable** takes on a countable set of values. 

> [!example] Random Variable Examples
> **Example 1:** Roll a die, X = outcome
> X can be 1, 2, 3, 4, 5, or 6
> 
> **Example 2:** Flip 3 coins, X = number of heads
> X can be 0, 1, 2, or 3
> 
> **Example 3:** Draw cards until ace, X = number of cards drawn
> X can be 1, 2, 3, ..., 52

### Probability Distribution

> [!definition] Probability Distribution
> The **probability distribution** of a discrete random variable X specifies P(X = x) for all possible values x.

**Requirements:**
1. P(X = x) ≥ 0 for all x
2. ∑ P(X = x) = 1 (sum over all possible values)

> [!example] Distribution Example
> X = sum of two dice
> 
> | x | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 |
> |---|---|---|---|---|---|---|---|---|----|----|-----|
> | P(X=x) | 1/36 | 2/36 | 3/36 | 4/36 | 5/36 | 6/36 | 5/36 | 4/36 | 3/36 | 2/36 | 1/36 |

## Expected Value

> [!definition] Expected Value
> The **expected value** (or **mean**) of discrete random variable X is:
> $$E(X) = \sum_{x} x \cdot P(X = x)$$
> 
> Weighted average of all possible values. 

> [!example] Expected Value Examples
> **Example 1:** Fair die
> E(X) = 1·(1/6) + 2·(1/6) + 3·(1/6) + 4·(1/6) + 5·(1/6) + 6·(1/6)
>      = (1+2+3+4+5+6)/6 = 21/6 = 3.5
> 
> **Example 2:** Flip 3 coins, X = number of heads
> | X | 0 | 1 | 2 | 3 |
> |---|---|---|---|---|
> | P(X) | 1/8 | 3/8 | 3/8 | 1/8 |
> 
> E(X) = 0·(1/8) + 1·(3/8) + 2·(3/8) + 3·(1/8)
>      = 0 + 3/8 + 6/8 + 3/8 = 12/8 = 1.5

### Linearity of Expectation

> [!theorem] Linearity of Expectation
> For random variables X and Y, and constants a, b:
> 1. E(aX + b) = aE(X) + b
> 2. E(X + Y) = E(X) + E(Y)  (even if X and Y are not independent!)

> [!example] Linearity Example
> Expected value of rolling two dice? 
> 
> Let X₁ = first die, X₂ = second die
> E(X₁) = E(X₂) = 3.5
> 
> E(X₁ + X₂) = E(X₁) + E(X₂) = 3.5 + 3.5 = 7

> [!theorem] Expected Value of Product (Independent Variables)
> If X and Y are independent:
> E(XY) = E(X) · E(Y)

## Variance and Standard Deviation

> [!definition] Variance
> The **variance** of random variable X measures spread around the mean:
> $$\text{Var}(X) = E[(X - E(X))^2] = E(X^2) - [E(X)]^2$$

> [!definition] Standard Deviation
> The **standard deviation** is: 
> $$\sigma(X) = \sqrt{\text{Var}(X)}$$

> [!example] Variance Example
> Fair die:  X ∈ {1,2,3,4,5,6}, E(X) = 3.5
> 
> E(X²) = 1²·(1/6) + 2²·(1/6) + ...  + 6²·(1/6)
>       = (1+4+9+16+25+36)/6 = 91/6
> 
> Var(X) = 91/6 - (3.5)² = 91/6 - 12.25 = 15.167 - 12.25 = 2.917
> 
> σ(X) = √2.917 ≈ 1.708

> [!theorem] Variance Properties
> 1. Var(aX + b) = a²Var(X)
> 2. If X and Y are independent: Var(X + Y) = Var(X) + Var(Y)

## Common Probability Distributions

### Uniform Distribution

> [!definition] Uniform Distribution
> All outcomes are equally likely. 
> 
> For n equally likely outcomes: 
> P(X = k) = 1/n for k = 1, 2, ..., n

> [!example] Uniform Distribution
> Fair die: P(X = k) = 1/6 for k ∈ {1,2,3,4,5,6}
> E(X) = 3.5
> Var(X) = (n²-1)/12 = (36-1)/12 = 35/12 ≈ 2.917

### Bernoulli Distribution

> [!definition] Bernoulli Distribution
> Models a single trial with two outcomes: success (1) or failure (0).
> 
> P(X = 1) = p (success)
> P(X = 0) = 1-p = q (failure)
> 
> E(X) = p
> Var(X) = pq = p(1-p)

> [!example] Bernoulli Example
> Flip a biased coin with P(H) = 0.6
> X = 1 if heads, 0 if tails
> E(X) = 0.6
> Var(X) = 0.6 · 0.4 = 0.24

### Binomial Distribution

> [!definition] Binomial Distribution
> Models the number of successes in n independent Bernoulli trials, each with success probability p.
> 
> $$P(X = k) = \binom{n}{k} p^k (1-p)^{n-k}$$
> 
> for k = 0, 1, ..., n
> 
> **Parameters:** n (trials), p (success probability)
> 
> **Notation:** X ~ B(n, p)

> [!theorem] Binomial Properties
> - E(X) = np
> - Var(X) = np(1-p)

> [!example] Binomial Example
> Flip a fair coin 10 times.  What's P(exactly 6 heads)?
> 
> n = 10, p = 0.5, k = 6
> 
> $$P(X = 6) = \binom{10}{6} (0.5)^6 (0.5)^4 = \frac{210}{1024} \approx 0.205$$
> 
> Expected heads: E(X) = 10 · 0.5 = 5

### Geometric Distribution

> [!definition] Geometric Distribution
> Models the number of trials until the first success.
> 
> P(X = k) = (1-p)^(k-1) · p
> 
> for k = 1, 2, 3, ...
> 
> E(X) = 1/p
> Var(X) = (1-p)/p²

> [!example] Geometric Example
> Roll a die until you get a 6.  Expected number of rolls?
> 
> p = 1/6
> E(X) = 1/(1/6) = 6 rolls

**Memoryless property:** P(X > m+n | X > m) = P(X > n)

### Negative Binomial Distribution

> [!definition] Negative Binomial Distribution
> Models the number of trials until the r-th success.
> 
> $$P(X = k) = \binom{k-1}{r-1} p^r (1-p)^{k-r}$$
> 
> for k = r, r+1, r+2, ...
> 
> E(X) = r/p
> Var(X) = r(1-p)/p²

### Poisson Distribution

> [! definition] Poisson Distribution
> Models the number of events in a fixed interval when events occur at a constant average rate λ.
> 
> $$P(X = k) = \frac{\lambda^k e^{-\lambda}}{k!}$$
> 
> for k = 0, 1, 2, ...
> 
> E(X) = λ
> Var(X) = λ

> [!example] Poisson Example
> A website gets an average of 5 visits per hour.
> What's P(exactly 3 visits in an hour)?
> 
> λ = 5, k = 3
> 
> $$P(X = 3) = \frac{5^3 e^{-5}}{3!} = \frac{125 \cdot 0.00674}{6} \approx 0.140$$

**Applications:**
- Call center calls per hour
- Radioactive decay events
- Website traffic
- Rare events

## Birthday Paradox

> [!example] Birthday Paradox
> How many people needed so that probability of shared birthday > 50%?
> 
> **Answer:** Only 23 people! 
> 
> **Analysis:**
> P(no shared birthday among n people):
> $$P(\text{all different}) = \frac{365}{365} \cdot \frac{364}{365} \cdot \frac{363}{365} \cdots \frac{365-n+1}{365}$$
> 
> For n = 23:
> P(all different) ≈ 0.493
> P(at least one shared) = 1 - 0.493 = 0.507 > 50%

## Hashing and Collisions

> [!example] Hash Table Collisions
> n items hashed into m buckets.  Expected number of collisions?
> 
> Model as "birthday problem": 
> E(collisions) ≈ n²/(2m) for n << m

## Probabilistic Algorithms

### Monte Carlo Algorithms

> [!definition] Monte Carlo Algorithm
> An algorithm that may give wrong answer with small probability, but runs quickly. 

**Example:** Primality testing (Miller-Rabin)

### Las Vegas Algorithms

> [!definition] Las Vegas Algorithm
> An algorithm that always gives correct answer, but running time is random.

**Example:** Randomized QuickSort

## Markov's and Chebyshev's Inequalities

> [!theorem] Markov's Inequality
> For non-negative random variable X and a > 0:
> $$P(X \geq a) \leq \frac{E(X)}{a}$$

> [!theorem] Chebyshev's Inequality
> For any random variable X and k > 0:
> $$P(|X - E(X)| \geq k) \leq \frac{\text{Var}(X)}{k^2}$$

> [!example] Chebyshev Example
> If E(X) = 50, Var(X) = 25, what's P(40 ≤ X ≤ 60)?
> 
> P(|X - 50| ≥ 10) ≤ 25/100 = 0.25
> 
> So P(40 ≤ X ≤ 60) = 1 - P(|X-50| ≥ 10) ≥ 1 - 0.25 = 0.75
> 
> At least 75% probability!

## Practice Problems

1. A bag has 5 red balls and 3 blue balls. Draw 2 without replacement. What's P(both red)?

2. Roll two dice. What's P(sum = 7 | at least one die shows 3)?

3. Are these events independent? 
   - E = {first coin is H}
   - F = {exactly 2 heads in 3 flips}

4. A test is 95% accurate for a disease affecting 1% of population. If you test positive, what's P(you have disease)?

5. Expected value of rolling a die until you get a 6? 

6. Flip a coin 100 times. Expected number of heads?  Variance?

7. P(at least 2 people share birthday in group of 30)?

8. X ~ B(20, 0.4). Find E(X) and Var(X).

9. Emails arrive at rate of 3 per hour (Poisson). P(exactly 5 in 2 hours)?

10. Prove:  E(X + Y) = E(X) + E(Y) for any random variables X, Y.

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/8-Counting Principles]] - Computing probabilities using combinatorics
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/3-Set Theory]] - Events are sets
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/6-Sequences and Summations]] - Expected value is a sum
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - Random graphs
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Probabilistic algorithms
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/15-Cryptography]] - Relies heavily on probability