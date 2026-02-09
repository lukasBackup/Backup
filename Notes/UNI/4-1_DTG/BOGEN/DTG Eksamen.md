


```typst
#import "@preview/cetz:0.2.2": canvas, draw, tree, chart

#set page(margin: 1.5cm)
#set heading(numbering: "1.")

= DTG – Eksamensspørgsmål 2026 med Løsninger

== De Morgan's Love

*Spørgsmål:* What is De Morgan's law?

*Svar:* De Morgan's love er to fundamentale regler i logik:

1. $not (p and q) equiv (not p) or (not q)$
2. $not (p or q) equiv (not p) and (not q)$

*Forklaring:* Negationen af en konjunktion er lig med disjunktionen af negationerne. Negationen af en disjunktion er lig med konjunktionen af negationerne.

== Injektiv Funktion

*Spørgsmål:* What is an injective function?

*Svar:* En funktion $f: A -> B$ er *injektiv* (one-to-one) hvis:
$ forall x_1, x_2 in A: f(x_1) = f(x_2) => x_1 = x_2 $

Eller ækvivalent: $x_1 != x_2 => f(x_1) != f(x_2)$

*Forklaring:* Forskellige inputs giver forskellige outputs. Ingen to elementer i definitionsmængden mapper til samme element i værdiområdet.

#figure(
  canvas({
    import draw: *
    
    // Domain
    circle((0, 2), radius: 0.1, fill: blue, name: "a1")
    circle((0, 1), radius: 0.1, fill: blue, name: "a2")
    circle((0, 0), radius: 0.1, fill: blue, name: "a3")
    content((0, 2), anchor: "east", padding: 0.2, [a])
    content((0, 1), anchor: "east", padding: 0.2, [b])
    content((0, 0), anchor: "east", padding: 0.2, [c])
    
    // Codomain
    circle((3, 2.5), radius: 0.1, fill: red, name: "b1")
    circle((3, 1.5), radius: 0.1, fill: red, name: "b2")
    circle((3, 0.5), radius: 0.1, fill: red, name: "b3")
    circle((3, -0.5), radius: 0.1, fill: red, name: "b4")
    content((3, 2.5), anchor: "west", padding: 0.2, [1])
    content((3, 1.5), anchor: "west", padding: 0.2, [2])
    content((3, 0.5), anchor: "west", padding: 0.2, [3])
    content((3, -0.5), anchor: "west", padding: 0.2, [4])
    
    // Arrows
    line((0.1, 2), (2.9, 2.5), mark: (end: ">"))
    line((0.1, 1), (2.9, 0.5), mark: (end: ">"))
    line((0.1, 0), (2.9, 1.5), mark: (end: ">"))
    
    content((1.5, 3), [*Injektiv funktion*])
  }),
  caption: [Hver input har en unik output]
)

== Logisk Implikation

*Spørgsmål:* What does this mean: $p => (r or q)$

*Svar:* Dette er en logisk implikation der betyder: "Hvis p er sand, så er enten r eller q (eller begge) sand."

*Sandhedstabel:*

#figure(
  table(
    columns: 4,
    align: center,
    [*p*], [*q*], [*r*], [$p => (r or q)$],
    [T], [T], [T], [T],
    [T], [T], [F], [T],
    [T], [F], [T], [T],
    [T], [F], [F], [F],
    [F], [T], [T], [T],
    [F], [T], [F], [T],
    [F], [F], [T], [T],
    [F], [F], [F], [T],
  ),
  caption: [Sandhedstabel for $p => (r or q)$]
)

== MergeSort Algoritme

*Spørgsmål:* How does MergeSort work? How does Merge work?

*Svar:* 

*MergeSort* er en divide-and-conquer algoritme:
1. *Divide:* Del arrayet i to halvdele
2. *Conquer:* Sorter hver halvdel rekursivt
3. *Combine:* Merge de to sorterede halvdele

*Merge* funktion:
- Sammenligner elementer fra to sorterede arrays
- Vælger det mindste element og placerer det i resultat-arrayet
- Fortsætter indtil alle elementer er merged

#figure(
  canvas({
    import draw: *
    
    let level-y = 0
    let spacing = 1.5
    
    // Level 0 - Original
    content((4, level-y), [#text(size: 10pt)[`[38, 27, 43, 3, 9, 82, 10]`]])
    level-y -= spacing
    
    // Level 1 - Split
    content((2, level-y), [#text(size: 9pt)[`[38, 27, 43, 3]`]])
    content((6, level-y), [#text(size: 9pt)[`[9, 82, 10]`]])
    line((4, level-y + 0.5), (2, level-y + 0.3), mark: (end: ">"))
    line((4, level-y + 0.5), (6, level-y + 0.3), mark: (end: ">"))
    level-y -= spacing
    
    // Level 2 - More splits
    content((1, level-y), [#text(size: 8pt)[`[38, 27]`]])
    content((3, level-y), [#text(size: 8pt)[`[43, 3]`]])
    content((5.5, level-y), [#text(size: 8pt)[`[9, 82]`]])
    content((7, level-y), [#text(size: 8pt)[`[10]`]])
    level-y -= spacing
    
    // Level 3 - Single elements
    content((0.5, level-y), [#text(size: 8pt)[`[38]`]])
    content((1.5, level-y), [#text(size: 8pt)[`[27]`]])
    content((2.5, level-y), [#text(size: 8pt)[`[43]`]])
    content((3.5, level-y), [#text(size: 8pt)[`[3]`]])
    content((5, level-y), [#text(size: 8pt)[`[9]`]])
    content((6, level-y), [#text(size: 8pt)[`[82]`]])
    level-y -= spacing
    
    // Merge back up
    content((1, level-y), [#text(size: 8pt, fill: green)[`[27, 38]`]])
    content((3, level-y), [#text(size: 8pt, fill: green)[`[3, 43]`]])
    content((5.5, level-y), [#text(size: 8pt, fill: green)[`[9, 82]`]])
    level-y -= spacing
    
    content((2, level-y), [#text(size: 9pt, fill: green)[`[3, 27, 38, 43]`]])
    content((6, level-y), [#text(size: 9pt, fill: green)[`[9, 10, 82]`]])
    level-y -= spacing
    
    content((4, level-y), [#text(size: 10pt, fill: green, weight: "bold")[`[3, 9, 10, 27, 38, 43, 82]`]])
  }),
  caption: [MergeSort visualisering]
)

== Funktionstyper - Eksempler

=== Funktion der IKKE er injektiv, surjektiv eller bijektiv

*Eksempel:* $f: RR -> RR, f(x) = x^2$

#figure(
  canvas({
    import draw: *
    
    // Axes
    line((-2, 0), (2, 0), mark: (end: ">"))
    line((0, -0.5), (0, 4), mark: (end: ">"))
    content((2, 0), anchor: "west", [x])
    content((0, 4), anchor: "south", [y])
    
    // Parabola
    for i in range(-20, 21) {
      let x = i / 10.0
      let y = x * x
      if i > -20 {
        let prev-x = (i - 1) / 10.0
        let prev-y = prev-x * prev-x
        line((prev-x, prev-y), (x, y), stroke: blue)
      }
    }
    
    // Show non-injectivity
    line((-1, 1), (1, 1), stroke: (paint: red, dash: "dashed"))
    circle((-1, 1), radius: 0.05, fill: red)
    circle((1, 1), radius: 0.05, fill: red)
    
    content((0, -1), [*Ikke injektiv:* $f(-1) = f(1) = 1$])
  }),
  caption: [$f(x) = x^2$ - Ikke injektiv (to inputs giver samme output)]
)

=== Funktion der er surjektiv, men ikke injektiv

*Eksempel:* $f: RR -> RR, f(x) = x^3 - 3x$

#figure(
  canvas({
    import draw: *
    
    // Axes
    line((-2.5, 0), (2.5, 0), mark: (end: ">"))
    line((0, -3), (0, 3), mark: (end: ">"))
    content((2.5, 0), anchor: "west", [x])
    content((0, 3), anchor: "south", [y])
    
    // Cubic function
    for i in range(-25, 26) {
      let x = i / 10.0
      let y = calc.pow(x, 3) - 3 * x
      if y > -3 and y < 3 {
        if i > -25 {
          let prev-x = (i - 1) / 10.0
          let prev-y = calc.pow(prev-x, 3) - 3 * prev-x
          if prev-y > -3 and prev-y < 3 {
            line((prev-x, prev-y), (x, y), stroke: blue)
          }
        }
      }
    }
    
    content((0, -3.5), [*Surjektiv men ikke injektiv*])
  }),
  caption: [$f(x) = x^3 - 3x$ dækker hele $RR$ men er ikke one-to-one]
)

== Tidskompleksitet - Søgealgoritmer

*Spørgsmål:* What is the time complexity of Linear search and Binary search?

*Svar:*
- *Linear Search:* $O(n)$ - skal potentielt tjekke hvert element
- *Binary Search:* $O(log n)$ - halverer søgeområdet hver iteration (kræver sorteret array)

#figure(
  canvas({
    import draw: *
    
    // Linear search visualization
    for i in range(8) {
      rect((i * 0.8, 2), ((i + 1) * 0.8 - 0.1, 2.6))
      content((i * 0.8 + 0.35, 2.3), text(size: 8pt)[#(i + 1)])
    }
    content((3, 3), [*Linear Search* - Tjek et ad gangen])
    
    // Binary search visualization
    rect((0, 0), (6.3, 0.6), fill: rgb(200, 200, 255))
    content((3.15, 0.3), [1])
    
    rect((0, -0.8), (3, -0.2), fill: rgb(220, 220, 255))
    content((1.5, -0.5), text(size: 9pt)[2])
    
    rect((0, -1.6), (1.4, -1.0), fill: rgb(240, 240, 255))
    content((0.7, -1.3), text(size: 8pt)[3])
    
    content((3, -2), [*Binary Search* - Halvér søgeområde])
  }),
  caption: [Søgealgoritmer visualiseret]
)

== Relationer

*Spørgsmål:* What is a relation?

*Svar:* En relation R på en mængde A er en delmængde af det kartesiske produkt:
$ R subset.eq A times A equiv R subset.eq A^2 $

En relation er simpelthen et sæt af ordnede par $(a, b)$ hvor $a, b in A$.

*Eksempel:* For $A = {1, 2, 3}$, kunne en relation være:
$ R = {(1,1), (1,2), (2,2), (3,1)} $

== Ækvivalensrelation

*Spørgsmål:* What is an equivalence relation?

*Svar:* En relation R er en *ækvivalensrelation* hvis den er:

1. *Refleksiv:* $forall a in A: (a,a) in R$
2. *Symmetrisk:* $forall a,b in A: (a,b) in R => (b,a) in R$
3. *Transitiv:* $forall a,b,c in A: (a,b) in R and (b,c) in R => (a,c) in R$

*Eksempel:* "Har samme alder som" er en ækvivalensrelation.

#figure(
  canvas({
    import draw: *
    
    let node-pos = (
      "1": (0, 0),
      "2": (2, 0),
      "3": (1, 1.5)
    )
    
    // Draw edges first
    // Reflexive
    bezier((0.2, 0.2), (0.2, -0.5), (-0.5, 0.2), (-0.2, 0.2), 
           mark: (end: ">"), stroke: black)
    bezier((2.2, 0.2), (2.5, 0.2), (2.5, -0.5), (2.2, -0.2), 
           mark: (end: ">"), stroke: black)
    bezier((1.2, 1.7), (1.5, 2.2), (0.8, 2.2), (1, 1.7), 
           mark: (end: ">"), stroke: black)
    
    // Symmetric pairs
    bezier((0.15, 0.1), (0.8, -0.3), (1.8, -0.3), (1.85, 0.1), 
           mark: (end: ">"), stroke: blue)
    bezier((1.85, -0.1), (1.8, -0.5), (0.8, -0.5), (0.15, -0.1), 
           mark: (end: ">"), stroke: blue)
    
    // Transitive
    line((0.1, 0.15), (0.95, 1.4), mark: (end: ">"), stroke: red)
    line((1.05, 1.4), (0.1, -0.15), mark: (end: ">"), stroke: red)
    
    line((1.95, 0.15), (1.05, 1.4), mark: (end: ">"), stroke: green)
    line((0.95, 1.4), (1.95, -0.15), mark: (end: ">"), stroke: green)
    
    // Draw nodes
    circle((0, 0), radius: 0.2, fill: white, stroke: black)
    content((0, 0), [1])
    
    circle((2, 0), radius: 0.2, fill: white, stroke: black)
    content((2, 0), [2])
    
    circle((1, 1.5), radius: 0.2, fill: white, stroke: black)
    content((1, 1.5), [3])
    
    content((-0.3, -0.8), text(size: 8pt)[refleksiv])
    content((1, -0.9), text(size: 8pt, fill: blue)[symmetrisk])
    content((-0.8, 0.7), text(size: 8pt, fill: red)[transitiv])
  }),
  caption: [Ækvivalensrelation visualiseret]
)

== Transitiv Relation (Definition)

*Spørgsmål:* Write the definition of a transitive relation

*Svar:* En relation R på en mængde A er *transitiv* hvis:
$ forall a,b,c in A: (a,b) in R and (b,c) in R => (a,c) in R $

*Forklaring:* Hvis a er relateret til b, og b er relateret til c, så skal a også være relateret til c.

== Transitiv Lukning

*Spørgsmål:* Draw a transitive closure

*Svar:* Den transitive lukning af en relation R er den mindste transitive relation der indeholder R.

#figure(
  grid(
    columns: 2,
    gutter: 2em,
    [
      #canvas({
        import draw: *
        
        // Original relation: 1->2->3->4
        circle((0, 3), radius: 0.15, fill: white, stroke: black)
        content((0, 3), text(size: 8pt)[1])
        
        circle((0, 2), radius: 0.15, fill: white, stroke: black)
        content((0, 2), text(size: 8pt)[2])
        
        circle((0, 1), radius: 0.15, fill: white, stroke: black)
        content((0, 1), text(size: 8pt)[3])
        
        circle((0, 0), radius: 0.15, fill: white, stroke: black)
        content((0, 0), text(size: 8pt)[4])
        
        line((0, 2.85), (0, 2.15), mark: (end: ">"), stroke: black)
        line((0, 1.85), (0, 1.15), mark: (end: ">"), stroke: black)
        line((0, 0.85), (0, 0.15), mark: (end: ">"), stroke: black)
        
        content((0, -0.5), text(size: 9pt, weight: "bold")[Original])
      })
    ],
    [
      #canvas({
        import draw: *
        
        // Transitive closure
        circle((0, 3), radius: 0.15, fill: white, stroke: black)
        content((0, 3), text(size: 8pt)[1])
        
        circle((0, 2), radius: 0.15, fill: white, stroke: black)
        content((0, 2), text(size: 8pt)[2])
        
        circle((0, 1), radius: 0.15, fill: white, stroke: black)
        content((0, 1), text(size: 8pt)[3])
        
        circle((0, 0), radius: 0.15, fill: white, stroke: black)
        content((0, 0), text(size: 8pt)[4])
        
        // Original edges (black)
        line((0, 2.85), (0, 2.15), mark: (end: ">"), stroke: black)
        line((0, 1.85), (0, 1.15), mark: (end: ">"), stroke: black)
        line((0, 0.85), (0, 0.15), mark: (end: ">"), stroke: black)
        
        // Added edges (red) - curved to show they're added
        bezier((0.15, 2.9), (0.5, 2.5), (0.5, 1.5), (0.15, 1.1),
               mark: (end: ">"), stroke: red)
        bezier((0.15, 2.9), (0.7, 2.5), (0.7, 0.5), (0.15, 0.1),
               mark: (end: ">"), stroke: red)
        bezier((0.15, 1.9), (0.5, 1.5), (0.5, 0.5), (0.15, 0.1),
               mark: (end: ">"), stroke: red)
        
        content((0, -0.5), text(size: 9pt, weight: "bold")[Transitiv Lukning])
        content((0.9, 1.5), text(size: 7pt, fill: red)[tilføjet])
      })
    ]
  ),
  caption: [Transitiv lukning eksempel (røde kanter er tilføjet)]
)

== Logaritme Problem

*Spørgsmål:* Solve $log_2(4 dot 2^k) = 7$, find k

*Løsning:*
$
log_2(4 dot 2^k) &= 7 \
log_2(4) + log_2(2^k) &= 7 quad &"(logaritme regel)" \
log_2(2^2) + k dot log_2(2) &= 7 \
2 + k dot 1 &= 7 \
k &= 5
$

*Svar:* $k = 5$

*Verificering:* $log_2(4 dot 2^5) = log_2(4 dot 32) = log_2(128) = 7$ ✓

== Partiel Ordning

*Spørgsmål:* What is a partial order?

*Svar:* En relation R på en mængde A er en *partiel ordning* hvis den er:

1. *Refleksiv:* $forall a in A: (a,a) in R$
2. *Anti-symmetrisk:* $forall a,b in A: (a,b) in R and (b,a) in R => a = b$
3. *Transitiv:* $forall a,b,c in A: (a,b) in R and (b,c) in R => (a,c) in R$

*Eksempel:* $<=$ på heltal er en partiel ordning.

#figure(
  canvas({
    import draw: *
    
    // Hasse diagram
    let positions = (
      "7": (2, 4),
      "4": (1, 3),
      "5": (2, 3),
      "6": (3, 3),
      "2": (0.5, 2),
      "3": (2, 2),
      "1": (1, 1),
    )
    
    // Draw edges
    line((1, 1.2), (0.5, 1.8), stroke: black)
    line((1.1, 1.15), (1.9, 1.85), stroke: black)
    line((0.5, 2.2), (1, 2.8), stroke: black)
    line((2, 2.2), (1.1, 2.85), stroke: black)
    line((2, 2.2), (2, 2.8), stroke: black)
    line((2.1, 2.15), (2.9, 2.85), stroke: black)
    line((1, 3.2), (1.9, 3.85), stroke: black)
    line((2, 3.2), (2, 3.8), stroke: black)
    line((3, 3.2), (2.1, 3.85), stroke: black)
    
    // Draw nodes
    for (label, pos) in positions {
      circle(pos, radius: 0.15, fill: white, stroke: black)
      content(pos, text(size: 9pt)[#label])
    }
    
    content((2, 0.5), [*Hasse Diagram*])
    content((2, 0), text(size: 8pt)[Element 7 er større end alle andre])
  }),
  caption: [Hasse diagram for en partiel ordning (divisibilitet)]
)

== Tidskompleksitet - MergeSort

*Spørgsmål:* What is the time complexity of mergesort?

*Svar:*
- *MergeSort:* $O(n log n)$ eller mere præcist $2n log n$
- *Merge:* $O(n)$ eller $n/2 + n/2 + 1 = n + 1$

*Forklaring:*
- Der er $log n$ niveauer i rekursionstræet
- Hvert niveau kræver $O(n)$ arbejde
- Derfor: $O(n log n)$

#figure(
  table(
    columns: 3,
    align: center,
    [*Algoritme*], [*Best Case*], [*Worst Case*],
    [Linear Search], [$O(1)$], [$O(n)$],
    [Binary Search], [$O(1)$], [$O(log n)$],
    [MergeSort], [$O(n log n)$], [$O(n log n)$],
  ),
  caption: [Sammenligning af tidskompleksiteter]
)

== PDNF (Principal Disjunctive Normal Form)

*Spørgsmål:* What is a PDNF?

*Svar:* PDNF (Principal Disjunctive Normal Form) eller *Kanonisk Disjunktiv Normalform* er en standard form for logiske udtryk:
- En disjunktion (OR) af mintermer
- Hver minterm er en konjunktion (AND) af alle variable eller deres negationer
- Hver minterm svarer til præcis én sandhedsværdi hvor udtrykket er sandt

*Eksempel:* For $p or q$:
$ "PDNF:" (p and q) or (p and not q) or (not p and q) $

== Mintermer og Maxtermer

*Spørgsmål:* If there is one minterm with variables p, q, r, how many maxterms are there?

*Svar:* *7 maxtermer*

*Forklaring:*
- Med 3 variable er der $2^3 = 8$ mulige sandhedsværdier
- En *minterm* svarer til én sandhedsværdi hvor udtrykket er *sandt*
- En *maxterm* svarer til én sandhedsværdi hvor udtrykket er *falsk*
- Hvis der er 1 minterm (1 sand værdi), er der $8 - 1 = 7$ maxtermer (7 falske værdier)

#figure(
  table(
    columns: 5,
    align: center,
    [*p*], [*q*], [*r*], [*Type*], [*Term*],
    [T], [T], [T], [Minterm], [$p and q and r$],
    [T], [T], [F], [Maxterm], [$not p or not q or r$],
    [T], [F], [T], [Maxterm], [$not p or q or not r$],
    [T], [F], [F], [Maxterm], [$not p or q or r$],
    [F], [T], [T], [Maxterm], [$p or not q or not r$],
    [F], [T], [F], [Maxterm], [$p or not q or r$],
    [F], [F], [T], [Maxterm], [$p or q or not r$],
    [F], [F], [F], [Maxterm], [$p or q or r$],
  ),
  caption: [1 minterm betyder 7 maxtermer]
)

#pagebreak()

= Opsummering - Vigtige Koncepter

== Relationsegenskaber

#figure(
  table(
    columns: 2,
    align: left,
    [*Egenskab*], [*Definition*],
    [Refleksiv], [$forall a: (a,a) in R$],
    [Symmetrisk], [$(a,b) in R => (b,a) in R$],
    [Transitiv], [$(a,b), (b,c) in R => (a,c) in R$],
    [Anti-symmetrisk], [$(a,b), (b,a) in R => a = b$],
  )
)

== Funktionstyper

#figure(
  table(
    columns: 2,
    align: left,
    [*Type*], [*Definition*],
    [Injektiv], [Forskellige inputs → forskellige outputs],
    [Surjektiv], [Hvert element i codomænet rammes],
    [Bijektiv], [Både injektiv og surjektiv],
  )
)

== Algoritme Kompleksitet

#figure(
  canvas({
    import draw: *
    
    // Axes
    line((0, 0), (5, 0), mark: (end: ">"))
    line((0, 0), (0, 4), mark: (end: ">"))
    content((5, 0), anchor: "west", [n])
    content((0, 4), anchor: "south", [tid])
    
    // O(1)
    line((0, 0.5), (5, 0.5), stroke: green)
    content((5, 0.5), anchor: "west", text(fill: green, size: 8pt)[$O(1)$])
    
    // O(log n)
    for i in range(1, 50) {
      let x = i / 10.0
      let y = calc.log(x + 1) * 0.8
      if i > 1 {
        let prev-x = (i - 1) / 10.0
        let prev-y = calc.log(prev-x + 1) * 0.8
        line((prev-x, prev-y), (x, y), stroke: blue)
      }
    }
    content((5, calc.log(6) * 0.8), anchor: "west", text(fill: blue, size: 8pt)[$O(log n)$])
    
    // O(n)
    line((0, 0), (5, 3), stroke: orange)
    content((5, 3), anchor: "west", text(fill: orange, size: 8pt)[$O(n)$])
    
    // O(n log n)
    for i in range(1, 50) {
      let x = i / 10.0
      let y = x * calc.log(x + 1) * 0.5
      if i > 1 and y < 4 {
        let prev-x = (i - 1) / 10.0
        let prev-y = prev-x * calc.log(prev-x + 1) * 0.5
        if prev-y < 4 {
          line((prev-x, prev-y), (x, y), stroke: red)
        }
      }
    }
    content((3.5, 3.5), text(fill: red, size: 8pt)[$O(n log n)$])
  }),
  caption: [Kompleksitetsklasser visualiseret]
)

#align(center)[
  #text(size: 12pt, weight: "bold")[Held og lykke til eksamen! 🎓]
]
```


