## Førstegradsligninger

### Definition
En førstegradsligning har formen:
$$ax + b = c$$
hvor $a \neq 0$

### Løsningsmetode

**Princip:** Isoler $x$ ved at udføre samme operation på begge sider

**Løsning:**
$$x = \frac{c - b}{a}$$

### Eksempel 1: Simpel ligning
$$3x + 5 = 14$$
$$3x = 14 - 5$$
$$3x = 9$$
$$x = 3$$

### Eksempel 2: Brøker i ligningen
$$\frac{2x}{3} - 4 = 2$$
$$\frac{2x}{3} = 6$$
$$2x = 18$$
$$x = 9$$

### Eksempel 3: $x$ på begge sider
$$5x - 7 = 2x + 8$$
$$5x - 2x = 8 + 7$$
$$3x = 15$$
$$x = 5$$

### Eksempel 4: Med parenteser
$$2(x + 3) = 4x - 2$$
$$2x + 6 = 4x - 2$$
$$6 + 2 = 4x - 2x$$
$$8 = 2x$$
$$x = 4$$

---

## 📐 Andengradsligninger

### Definition
En andengradsligning har formen: 
$$ax^2 + bx + c = 0$$
hvor $a \neq 0$

### Løsningsmetoder

#### Metode 1: Faktorisering

Hvis ligningen kan skrives som $(x - x_1)(x - x_2) = 0$

**Nulreglen:** Et produkt er nul, hvis mindst én faktor er nul

**Eksempel:**
$$x^2 - 5x + 6 = 0$$
$$(x - 2)(x - 3) = 0$$
$$x = 2 \quad \text{eller} \quad x = 3$$

#### Metode 2: Kvadratkomplettering

Omskriv til formen $(x + d)^2 = e$

**Eksempel:**
$$x^2 + 6x - 7 = 0$$
$$x^2 + 6x = 7$$
$$(x + 3)^2 - 9 = 7$$
$$(x + 3)^2 = 16$$
$$x + 3 = \pm 4$$
$$x = -3 + 4 = 1 \quad \text{eller} \quad x = -3 - 4 = -7$$

#### Metode 3: ABC-formlen (Diskriminantformlen)

**Den vigtigste formel:**
$$x = \frac{-b \pm \sqrt{b^2 - 4ac}}{2a}$$

**Diskriminanten:**
$$d = b^2 - 4ac$$

**Antal løsninger:**
- $d > 0$: To forskellige reelle løsninger
- $d = 0$: Én løsning (dobbeltrod)
- $d < 0$: Ingen reelle løsninger

**Eksempel:**
$$2x^2 + 5x - 3 = 0$$

Her er $a = 2$, $b = 5$, $c = -3$

$$d = 5^2 - 4 \cdot 2 \cdot (-3) = 25 + 24 = 49$$

$$x = \frac{-5 \pm \sqrt{49}}{2 \cdot 2} = \frac{-5 \pm 7}{4}$$

$$x_1 = \frac{-5 + 7}{4} = \frac{2}{4} = \frac{1}{2}$$

$$x_2 = \frac{-5 - 7}{4} = \frac{-12}{4} = -3$$

---

## 🎯 Specielle Typer Andengradsligninger

### Type 1: $ax^2 + c = 0$
$$x^2 = -\frac{c}{a}$$
$$x = \pm\sqrt{-\frac{c}{a}}$$

**Eksempel:**
$$3x^2 - 12 = 0$$
$$x^2 = 4$$
$$x = \pm 2$$

### Type 2: $ax^2 + bx = 0$
Udskillelse af $x$: 
$$x(ax + b) = 0$$
$$x = 0 \quad \text{eller} \quad x = -\frac{b}{a}$$

**Eksempel:**
$$2x^2 - 6x = 0$$
$$2x(x - 3) = 0$$
$$x = 0 \quad \text{eller} \quad x = 3$$

### Type 3: $ax^2 = 0$
$$x = 0$$ (dobbeltrod)

---

## 🔄 Vietas Formler

For ligningen $ax^2 + bx + c = 0$ med løsninger $x_1$ og $x_2$: 

### Sum af rødder
$$x_1 + x_2 = -\frac{b}{a}$$

### Produkt af rødder
$$x_1 \cdot x_2 = \frac{c}{a}$$

**Anvendelse:** Kontrol af løsninger eller konstruktion af ligning fra rødder

**Eksempel:**
Find ligning med rødder $x_1 = 2$ og $x_2 = -5$

$$x_1 + x_2 = 2 + (-5) = -3 = -\frac{b}{a}$$
$$x_1 \cdot x_2 = 2 \cdot (-5) = -10 = \frac{c}{a}$$

Med $a = 1$:  $x^2 - 3x - 10 = 0$

---

## 📊 Faktoriseret Form

Enhver andengradsligning kan skrives: 
$$a(x - x_1)(x - x_2) = 0$$

hvor $x_1$ og $x_2$ er løsningerne

**Eksempel:**
$$x^2 - 3x + 2 = 0$$

Løsninger: $x_1 = 1$, $x_2 = 2$

Faktoriseret:  $(x - 1)(x - 2) = 0$

---

## 🧮 Ligninger der Reducerer til Andengrad

### Symmetriske Substitutioner

**Type:** $x^4 - 5x^2 + 4 = 0$

Substitution: $u = x^2$

$$u^2 - 5u + 4 = 0$$
$$(u - 1)(u - 4) = 0$$
$$u = 1 \quad \text{eller} \quad u = 4$$

Tilbage til $x$:
$$x^2 = 1 \Rightarrow x = \pm 1$$
$$x^2 = 4 \Rightarrow x = \pm 2$$

**Løsninger:** $x \in \{-2, -1, 1, 2\}$

### Brøkligninger

**Fremgangsmåde:**
1. Find fællesnævner
2. Gange igennem
3. Løs resulterende ligning
4. Kontrollér:  løsninger må ikke give division med nul

**Eksempel:**
$$\frac{2}{x} + \frac{3}{x-1} = 5$$

Fællesnævner: $x(x-1)$

$$2(x-1) + 3x = 5x(x-1)$$
$$2x - 2 + 3x = 5x^2 - 5x$$
$$5x^2 - 10x + 2 = 0$$

Løs med ABC-formlen... 

**Husk:** Kontrollér at ingen løsninger giver $x = 0$ eller $x = 1$

---

## 💡 Løsningsstrategier

### Beslutningsdiagram

```
Er ligningen førstegradsligning?
├─ Ja → Isoler x direkte
└─ Nej → Er det andengradsligning?
    ├─ Kan den faktoriseres?
    │  ├─ Ja → Brug faktorisering + nulreglen
    │  └─ Nej → Brug ABC-formlen
    └─ Speciel type? 
        ├─ ax² + c = 0 → x = ±√(-c/a)
        └─ ax² + bx = 0 → Udskilning af x
```

### Kontrol af Løsninger

**Altid:** Indsæt løsningerne tilbage i den oprindelige ligning! 

**Eksempel:**
For $x = 3$ i $x^2 - 5x + 6 = 0$:
$$3^2 - 5 \cdot 3 + 6 = 9 - 15 + 6 = 0$$ ✓

---

## 🎓 Anvendelseseksempler

### Geometrisk Problem

Et rektangel har omkreds 24 cm og areal 32 cm².  Find sidelængderne.

**Lad:** $x$ = bredde, $y$ = længde

$$2x + 2y = 24 \Rightarrow y = 12 - x$$
$$xy = 32$$

Indsæt: 
$$x(12 - x) = 32$$
$$12x - x^2 = 32$$
$$x^2 - 12x + 32 = 0$$

ABC-formlen:
$$x = \frac{12 \pm \sqrt{144 - 128}}{2} = \frac{12 \pm 4}{2}$$

$$x = 8 \text{ cm eller } x = 4 \text{ cm}$$

Sidelængder: 8 cm og 4 cm

---

## Relaterede Emner
- [[01-Brøker, Potenser, Rødder og Kvadratsætninger|Kvadratsætninger og kvadratkomplettering]]
- [[03-Introduktion til Funktioner|Andengradspolynomier som funktioner]]

---

*Navigation: [[00-Index|Tilbage til index]] | [[01-Brøker, Potenser, Rødder og Kvadratsætninger|← Forrige]] | [[03-Introduktion til Funktioner|Næste →]]*