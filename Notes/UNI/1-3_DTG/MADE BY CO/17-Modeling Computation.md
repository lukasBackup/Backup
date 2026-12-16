
> [!note] Chapter Overview
> This chapter explores formal models of computation including languages, grammars, automata, and Turing machines.    These mathematical models form the theoretical foundation of computer science.

## Formal Languages

### Alphabets and Strings

> [!definition] Alphabet
> An **alphabet** Σ is a finite, nonempty set of symbols.

> [!example] Alphabet Examples
> - Σ = {0, 1} (binary alphabet)
> - Σ = {a, b, c, .. ., z} (lowercase English letters)
> - Σ = {(, ), +, ×, a, b, c} (algebra expressions)

> [!definition] String
> A **string** (or **word**) over alphabet Σ is a finite sequence of symbols from Σ. 

> [!definition] Empty String
> The **empty string** λ (or ε) is the string of length 0.

> [!example] String Examples
> Over Σ = {0, 1}:
> - Valid strings: 0, 1, 01, 10, 000, 101010, λ
> - Length of "101":  |101| = 3
> - Length of λ: |λ| = 0

### Operations on Strings

> [!definition] Concatenation
> **Concatenation** of strings x and y is denoted xy. 
> 
> Example: If x = "hello" and y = "world", then xy = "helloworld"

**Properties:**
- Associative: (xy)z = x(yz)
- Identity: λx = xλ = x
- NOT commutative: xy ≠ yx in general

> [!definition] String Power
> x^n = x concatenated with itself n times
> 
> - x⁰ = λ
> - x¹ = x
> - x² = xx
> - x^n = xxx...x (n times)

> [!example] String Power Example
> x = "01"
> - x⁰ = λ
> - x¹ = 01
> - x² = 0101
> - x³ = 010101

### Languages

> [!definition] Language
> A **language** L over alphabet Σ is a set of strings over Σ. 
> 
> L ⊆ Σ* where Σ* = all possible strings over Σ

> [!example] Language Examples
> Over Σ = {0, 1}:
> 
> 1. L₁ = {0, 1, 00, 11} (finite language)
> 2. L₂ = {0ⁿ1ⁿ | n ≥ 0} = {λ, 01, 0011, 000111, ...}
> 3. L₃ = {strings with equal 0s and 1s}
> 4. L₄ = {palindromes} = {λ, 0, 1, 00, 11, 010, 101, ... }
> 5. L₅ = Σ* (all strings)
> 6. L₆ = ∅ (empty language - no strings)

**Note:** ∅ ≠ {λ}
- ∅ is empty language (no strings)
- {λ} contains one string (the empty string)

### Operations on Languages

> [!definition] Language Union
> L₁ ∪ L₂ = {x | x ∈ L₁ or x ∈ L₂}

> [!definition] Language Concatenation
> L₁L₂ = {xy | x ∈ L₁ and y ∈ L₂}

> [! example] Language Concatenation
> L₁ = {0, 01}, L₂ = {1, 10}
> 
> L₁L₂ = {01, 010, 011, 0110}

> [!definition] Kleene Star
> L* = {x₁x₂...xₙ | n ≥ 0, each xᵢ ∈ L}
> 
> All strings formed by concatenating zero or more strings from L. 

> [!example] Kleene Star Example
> L = {0, 1}
> L* = {λ, 0, 1, 00, 01, 10, 11, 000, ... } = all binary strings = Σ*
> 
> L = {01}
> L* = {λ, 01, 0101, 010101, ...} = {(01)ⁿ | n ≥ 0}

> [!definition] Kleene Plus
> L⁺ = LL* = {x₁x₂...xₙ | n ≥ 1, each xᵢ ∈ L}
> 
> One or more strings from L (excludes λ unless λ ∈ L)

## Regular Expressions

> [!definition] Regular Expression
> **Regular expressions** define languages using: 
> - Symbols from Σ
> - ∅ (empty set)
> - λ (or ε for empty string)
> - Union:  r₁ | r₂ or r₁ + r₂
> - Concatenation: r₁r₂
> - Kleene star:  r*

> [!example] Regular Expression Examples
> Over Σ = {0, 1}:
> 
> 1. **0*1*** = all binary strings (any number of 0s followed by any number of 1s, including none)
> 
> 2. **(0|1)*** = all binary strings (any symbol, any number of times)
> 
> 3. **0*10*** = strings with exactly one 1
> 
> 4. **(0|1)*1** = strings ending in 1
> 
> 5. **(00)*|1*** = even number of 0s OR any number of 1s
> 
> 6. **0(0|1)*0** = strings starting and ending with 0 (length ≥ 2)

> [!example] Email Pattern (Simplified)
> [a-z]+@[a-z]+\.[a-z]{2,3}
> 
> Matches:  user@example.com, alice@domain.org
> 
> (Real email regex is much more complex!)

**Precedence:** * (highest), concatenation, | (lowest)

## Finite Automata

### Deterministic Finite Automata (DFA)

> [!definition] DFA
> A **deterministic finite automaton** is a 5-tuple M = (Q, Σ, δ, q₀, F) where:
> - Q = finite set of states
> - Σ = alphabet
> - δ: Q × Σ → Q (transition function)
> - q₀ ∈ Q (start state)
> - F ⊆ Q (accepting/final states)

> [!example] DFA Example
> DFA that accepts binary strings with an even number of 1s: 
> 
> **States:** Q = {qₑᵥₑₙ, qₒdd}
> **Alphabet:** Σ = {0, 1}
> **Start state:** q₀ = qₑᵥₑₙ
> **Accept states:** F = {qₑᵥₑₙ}
> 
> **Transitions:**
> - δ(qₑᵥₑₙ, 0) = qₑᵥₑₙ
> - δ(qₑᵥₑₙ, 1) = qₒdd
> - δ(qₒdd, 0) = qₒdd
> - δ(qₒdd, 1) = qₑᵥₑₙ
> 
> **State diagram:**
> ```
>     0        0
>   ↻qₑᵥₑₙ ⇄ qₒdd↺
>      1        1
>   (start)  (reject)
>  (accept)
> ```
> 
> **Test:**
> - "101":  qₑᵥₑₙ →¹ qₒdd →⁰ qₒdd →¹ qₑᵥₑₙ ✓ Accept
> - "1": qₑᵥₑₙ →¹ qₒdd ✗ Reject

**DFA accepts string w if:** Starting at q₀, following transitions for each symbol in w leads to a state in F.

> [!example] DFA for Strings Ending in "01"
> ```
>       0,1
>    ┌─────┐
>    ↓     │
> →q₀──0→q₁──1→(q₂)
>  ↺0       ↑1   ↺1
>           └─0──┘
> ```
> 
> States: 
> - q₀: no progress
> - q₁: seen "0"
> - q₂: seen "01" (accept)

### Nondeterministic Finite Automata (NFA)

> [!definition] NFA
> A **nondeterministic finite automaton** is like a DFA but: 
> - Can have multiple transitions for the same state/symbol
> - Can have ε-transitions (move without reading symbol)
> - δ: Q × (Σ ∪ {ε}) → P(Q) (power set of Q)

**NFA accepts if:** There exists at least one path to an accepting state.

> [! example] NFA Example
> NFA for strings containing "01" or "10":
> 
> ```
>     ε    0   1
> →q₀──→q₁──→(q₂)
>  │    ε    1   0
>  └────→q₃──→(q₄)
> ```
> 
> - Can nondeterministically choose to look for "01" (via q₁) or "10" (via q₃)
> - Accepts if either path succeeds

> [!theorem] NFA = DFA in Power
> For every NFA, there exists an equivalent DFA (accepts same language).
> 
> **Conversion:** Subset construction (each DFA state represents a set of NFA states)

### Regular Languages

> [!definition] Regular Language
> A language is **regular** if it can be: 
> 1. Described by a regular expression, OR
> 2. Recognized by a DFA, OR
> 3. Recognized by an NFA

> [!theorem] Equivalence of Regular Representations
> The following are equivalent for language L:
> 4. L can be described by a regular expression
> 5. L is accepted by some DFA
> 6. L is accepted by some NFA

> [! example] Non-Regular Language
> L = {0ⁿ1ⁿ | n ≥ 0} is NOT regular! 
> 
> **Proof (Pumping Lemma):**
> If L were regular with pumping length p, consider string s = 0^p 1^p. 
> By pumping lemma, s = xyz where |xy| ≤ p and |y| > 0.
> So y consists only of 0s. 
> 
> But xyyz = 0^(p+|y|) 1^p has more 0s than 1s, so xyyz ∉ L.
> 
> Contradiction! L is not regular.  ✓

### Pumping Lemma

> [! theorem] Pumping Lemma for Regular Languages
> If L is regular, then there exists p ≥ 1 (pumping length) such that:
> 
> For every string s ∈ L with |s| ≥ p, we can write s = xyz where: 
> 1. |xy| ≤ p
> 2. |y| > 0
> 3. xy^i z ∈ L for all i ≥ 0

**Use:** Prove languages are NOT regular (by contradiction).

## Context-Free Grammars

> [!definition] Context-Free Grammar (CFG)
> A **context-free grammar** is a 4-tuple G = (V, Σ, R, S) where:
> - V = finite set of variables (non-terminals)
> - Σ = finite set of terminals (alphabet)
> - R = finite set of production rules
> - S ∈ V (start variable)

**Production rule:** A → w where A ∈ V and w ∈ (V ∪ Σ)*

> [!example] CFG Example
> Grammar for {0ⁿ1ⁿ | n ≥ 0}:
> 
> **Variables:** V = {S}
> **Terminals:** Σ = {0, 1}
> **Start:** S
> **Rules:**
> - S → 0S1
> - S → λ
> 
> **Derivation of 0011:**
> S ⇒ 0S1 ⇒ 00S11 ⇒ 0011
> 
> This language is context-free but NOT regular!

> [!example] Balanced Parentheses
> **Grammar:**
> - S → SS
> - S → (S)
> - S → λ
> 
> **Generates:**
> λ, (), ()(), (()), ()()(), (())(), ... 

> [!example] Arithmetic Expressions
> **Grammar:**
> - E → E + T | T
> - T → T × F | F
> - F → (E) | a | b | c
> 
> **Generates:** a+b, a×b+c, (a+b)×c, etc.

### Parse Trees

> [!definition] Parse Tree
> A **parse tree** (or derivation tree) shows the structure of a derivation. 
> 
> - Root: start variable
> - Internal nodes: variables
> - Leaves: terminals (reading left to right gives the string)

> [!example] Parse Tree Example
> Grammar: E → E+E | E×E | (E) | a
> 
> String:  a+a×a
> 
> Parse tree (one possible):
> ```
>       E
>      /|\
>     E + E
>     |  /|\
>     a E × E
>       |   |
>       a   a
> ```

### Ambiguity

> [!definition] Ambiguous Grammar
> A grammar is **ambiguous** if some string has two or more distinct parse trees. 

> [!example] Ambiguous Grammar
> E → E + E | E × E | a
> 
> String "a+a×a" has two parse trees:
> 
> **Tree 1:** ((a+a)×a) — add first
> **Tree 2:** (a+(a×a)) — multiply first
> 
> Grammar is ambiguous! 
> 
> **Solution:** Add precedence rules or rewrite grammar. 

### Chomsky Normal Form

> [!definition] Chomsky Normal Form (CNF)
> A CFG is in **Chomsky Normal Form** if every rule is: 
> - A → BC (two variables), OR
> - A → a (single terminal), OR
> - S → λ (only if start symbol, doesn't appear on RHS)

> [!theorem] CNF Conversion
> Every context-free language can be generated by a CFG in Chomsky Normal Form. 

## Pushdown Automata

> [!definition] Pushdown Automaton (PDA)
> A **pushdown automaton** is an NFA with a stack. 
> 
> Can push/pop symbols on stack, making decisions based on: 
> - Current state
> - Input symbol
> - Top of stack

> [!theorem] PDA = CFG in Power
> A language is context-free if and only if it is accepted by some PDA.

> [!example] PDA for {0ⁿ1ⁿ}
> **Informal description:**
> 1. Read 0s, push each onto stack
> 2. Read 1s, pop a 0 for each 1
> 3. Accept if stack empty at end

**PDAs are more powerful than finite automata but less powerful than Turing machines.**

## Turing Machines

> [!definition] Turing Machine
> A **Turing machine** is a theoretical model of computation with:
> - Infinite tape (memory)
> - Read/write head
> - Finite control (states)
> 
> Can: 
> - Read symbol under head
> - Write symbol
> - Move head left or right
> - Change state

> [!example] Turing Machine Example
> TM that accepts {0ⁿ1ⁿ}:
> 
> **Algorithm:**
> 1. Scan right, mark first 0 (change to X)
> 2. Scan right to first 1, mark it (change to Y)
> 3. Scan left back to start
> 4. Repeat until all 0s and 1s matched
> 5. Accept if exactly matched, reject otherwise

> [!theorem] Church-Turing Thesis
> Any function computable by an algorithm can be computed by a Turing machine.
> 
> **Implication:** Turing machines capture the notion of "computable."

### Decidability

> [!definition] Decidable Language
> A language is **decidable** (or **recursive**) if there exists a Turing machine that: 
> - Accepts all strings in L
> - Rejects all strings not in L
> - Always halts

> [!definition] Recognizable Language
> A language is **recognizable** (or **recursively enumerable**) if there exists a Turing machine that: 
> - Accepts all strings in L
> - May reject or loop on strings not in L

**All decidable languages are recognizable, but not vice versa! **

### Halting Problem

> [!theorem] Halting Problem is Undecidable
> There is no Turing machine that can determine, for arbitrary TM M and input w, whether M halts on w. 

**Proof idea:** Diagonalization (like Cantor's proof that reals are uncountable).

**Implication:** Some problems have no algorithmic solution! 

## Chomsky Hierarchy

> [!theorem] Chomsky Hierarchy
> Languages classified by power: 
> 
> **Type 0: Recursively Enumerable**
> - Recognized by Turing machines
> - Most general
> 
> **Type 1: Context-Sensitive**
> - Rules:  αAβ → αγβ where |γ| ≥ 1
> - Recognized by linear-bounded automata
> 
> **Type 2: Context-Free**
> - Rules: A → γ
> - Recognized by pushdown automata
> - Examples: {0ⁿ1ⁿ}, balanced parentheses
> 
> **Type 3: Regular**
> - Regular expressions
> - Recognized by finite automata
> - Examples: (0|1)*, 0*10*
> 
> **Proper inclusions:**
> Regular ⊂ Context-Free ⊂ Context-Sensitive ⊂ Recursively Enumerable

## Complexity Classes (Brief)

See [[Algorithms]] for P, NP, NP-Complete. 

> [!definition] Complexity Classes
> - **P:** Problems solvable in polynomial time
> - **NP:** Problems verifiable in polynomial time
> - **NP-Complete:** Hardest problems in NP
> - **NP-Hard:** At least as hard as NP-Complete
> - **PSPACE:** Problems solvable with polynomial space
> - **EXPTIME:** Problems solvable in exponential time

**Open question:** P = NP?

## Practice Problems

1. Give a regular expression for binary strings with at least two consecutive 1s. 

2. Design a DFA that accepts strings over {0,1} with an odd number of 0s.

3. Prove that L = {0^i 1^j | i > j} is not regular using the pumping lemma.

4. Write a CFG for the language of palindromes over {a, b}.

5. Is this grammar ambiguous? E → E-E | E/E | a

6. Convert to Chomsky Normal Form:  S → aSb | SS | λ

7. Describe informally a PDA for {ww^R | w ∈ {0,1}*} (w reversed).

8. Give an example of a problem that is decidable. 

9. Give an example of a problem that is recognizable but not decidable.

10. Place these languages in Chomsky Hierarchy:  
    - {0^n 1^n 2^n}
    - {ww | w ∈ {0,1}*}
    - (01)*

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/2-Logic and Proofs]] - Formal reasoning
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/3-Set Theory]] - Languages are sets
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/4-Functions]] - Transition functions
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/11-Relations]] - Equivalence of automata
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Complexity theory
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/7-Induction and Recursion]] - Proving properties of grammars
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/9-Graph Theory]] - State diagrams are graphs