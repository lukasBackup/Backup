## Grundlæggende Vektorbegreber

### Definition
En **vektor** er en størrelse med både **længde** (størrelse) og **retning**. 

**Notation:**
- $\vec{a}$ eller $\mathbf{a}$ (fed skrift)
- I dette dokument bruges:  $\vec{a}$

### Geometrisk Repræsentation

En vektor tegnes som en **pil** fra startpunkt til slutpunkt. 

**Egenskaber:**
- **Længde:** Pilens længde (også kaldet norm eller beløb)
- **Retning:** Pilens retning i rummet

### Koordinatform (2D)

$$\vec{a} = \begin{pmatrix} a_1 \\ a_2 \end{pmatrix}$$

- $a_1$: $x$-komponent (vandret)
- $a_2$: $y$-komponent (lodret)

**Eksempel:**
$$\vec{v} = \begin{pmatrix} 3 \\ 2 \end{pmatrix}$$

### Koordinatform (3D)

$$\vec{a} = \begin{pmatrix} a_1 \\ a_2 \\ a_3 \end{pmatrix}$$

- $a_1$: $x$-komponent
- $a_2$: $y$-komponent
- $a_3$: $z$-komponent

**Eksempel:**
$$\vec{v} = \begin{pmatrix} 2 \\ -1 \\ 4 \end{pmatrix}$$

---

## ➕ Vektoroperationer

### Addition af Vektorer

**Regel:** Addér komponentvist

$$\vec{a} + \vec{b} = \begin{pmatrix} a_1 \\ a_2 \end{pmatrix} + \begin{pmatrix} b_1 \\ b_2 \end{pmatrix} = \begin{pmatrix} a_1 + b_1 \\ a_2 + b_2 \end{pmatrix}$$

**Geometrisk:** Parallelogrammetoden eller "hoved-til-hale"

**Eksempel:**
$$\begin{pmatrix} 2 \\ 3 \end{pmatrix} + \begin{pmatrix} 1 \\ -1 \end{pmatrix} = \begin{pmatrix} 3 \\ 2 \end{pmatrix}$$

**Egenskaber:**
- **Kommutativ:** $\vec{a} + \vec{b} = \vec{b} + \vec{a}$
- **Associativ:** $(\vec{a} + \vec{b}) + \vec{c} = \vec{a} + (\vec{b} + \vec{c})$

### Subtraktion af Vektorer

$$\vec{a} - \vec{b} = \begin{pmatrix} a_1 - b_1 \\ a_2 - b_2 \end{pmatrix}$$

**Geometrisk:** Vektor fra slutpunkt af $\vec{b}$ til slutpunkt af $\vec{a}$

**Eksempel:**
$$\begin{pmatrix} 5 \\ 2 \end{pmatrix} - \begin{pmatrix} 3 \\ 1 \end{pmatrix} = \begin{pmatrix} 2 \\ 1 \end{pmatrix}$$

### Multiplikation med Skalar

$$k \cdot \vec{a} = k \cdot \begin{pmatrix} a_1 \\ a_2 \end{pmatrix} = \begin{pmatrix} k \cdot a_1 \\ k \cdot a_2 \end{pmatrix}$$

**Effekt:**
- $k > 1$: Forlænger vektoren
- $0 < k < 1$:  Forkorter vektoren
- $k < 0$: Vender retningen

**Eksempel:**
$$3 \cdot \begin{pmatrix} 2 \\ -1 \end{pmatrix} = \begin{pmatrix} 6 \\ -3 \end{pmatrix}$$

**Egenskaber:**
- $k(\vec{a} + \vec{b}) = k\vec{a} + k\vec{b}$
- $(k + l)\vec{a} = k\vec{a} + l\vec{a}$

---

## Længde (Norm) af Vektor

### Definition

**2D:**
$$|\vec{a}| = \sqrt{a_1^2 + a_2^2}$$

**3D:**
$$|\vec{a}| = \sqrt{a_1^2 + a_2^2 + a_3^2}$$

Dette følger af **Pythagoras' sætning**. 

### Eksempler

**2D:**
$$\left|\begin{pmatrix} 3 \\ 4 \end{pmatrix}\right| = \sqrt{3^2 + 4^2} = \sqrt{9 + 16} = \sqrt{25} = 5$$

**3D:**
$$\left|\begin{pmatrix} 2 \\ -2 \\ 1 \end{pmatrix}\right| = \sqrt{2^2 + (-2)^2 + 1^2} = \sqrt{4 + 4 + 1} = \sqrt{9} = 3$$

### Enhedsvektor

En **enhedsvektor** har længde 1.

**Normalisering** (skabe enhedsvektor):
$$\hat{a} = \frac{\vec{a}}{|\vec{a}|}$$

**Eksempel:**
$$\vec{a} = \begin{pmatrix} 3 \\ 4 \end{pmatrix}, \quad |\vec{a}| = 5$$
$$\hat{a} = \frac{1}{5}\begin{pmatrix} 3 \\ 4 \end{pmatrix} = \begin{pmatrix} 0.6 \\ 0.8 \end{pmatrix}$$

---

## 🔵 Prikprodukt (Skalarprodukt, Indre Produkt)

### Definition

**Koordinatform:**
$$\vec{a} \cdot \vec{b} = a_1 b_1 + a_2 b_2 + a_3 b_3$$

**Geometrisk:**
$$\vec{a} \cdot \vec{b} = |\vec{a}| \cdot |\vec{b}| \cdot \cos(\theta)$$

hvor $\theta$ er vinklen mellem vektorerne.

**Resultat:** Et **tal** (skalar), ikke en vektor! 

### Eksempel:  2D

$$\begin{pmatrix} 2 \\ 3 \end{pmatrix} \cdot \begin{pmatrix} 4 \\ 1 \end{pmatrix} = 2 \cdot 4 + 3 \cdot 1 = 8 + 3 = 11$$

### Eksempel: 3D

$$\begin{pmatrix} 1 \\ 2 \\ 3 \end{pmatrix} \cdot \begin{pmatrix} 4 \\ -1 \\ 2 \end{pmatrix} = 1 \cdot 4 + 2 \cdot (-1) + 3 \cdot 2 = 4 - 2 + 6 = 8$$

### Egenskaber

**Kommutativ:**
$$\vec{a} \cdot \vec{b} = \vec{b} \cdot \vec{a}$$

**Distributiv:**
$$\vec{a} \cdot (\vec{b} + \vec{c}) = \vec{a} \cdot \vec{b} + \vec{a} \cdot \vec{c}$$

**Med skalar:**
$$(k\vec{a}) \cdot \vec{b} = k(\vec{a} \cdot \vec{b})$$

**Med sig selv:**
$$\vec{a} \cdot \vec{a} = |\vec{a}|^2$$

### Vinkel mellem Vektorer

Fra $\vec{a} \cdot \vec{b} = |\vec{a}| \cdot |\vec{b}| \cdot \cos(\theta)$:

$$\cos(\theta) = \frac{\vec{a} \cdot \vec{b}}{|\vec{a}| \cdot |\vec{b}|}$$

$$\theta = \arccos\left(\frac{\vec{a} \cdot \vec{b}}{|\vec{a}| \cdot |\vec{b}|}\right)$$

**Eksempel:**
$$\vec{a} = \begin{pmatrix} 1 \\ 0 \end{pmatrix}, \quad \vec{b} = \begin{pmatrix} 1 \\ 1 \end{pmatrix}$$

$$\vec{a} \cdot \vec{b} = 1, \quad |\vec{a}| = 1, \quad |\vec{b}| = \sqrt{2}$$

$$\cos(\theta) = \frac{1}{1 \cdot \sqrt{2}} = \frac{1}{\sqrt{2}} = \frac{\sqrt{2}}{2}$$

$$\theta = \arccos\left(\frac{\sqrt{2}}{2}\right) = 45° = \frac{\pi}{4}$$

### Ortogonalitet (Vinkelrethed)

To vektorer er **ortogonale** (vinkelrette) hvis og kun hvis: 
$$\vec{a} \cdot \vec{b} = 0$$

**Eksempel:**
$$\begin{pmatrix} 3 \\ 2 \end{pmatrix} \cdot \begin{pmatrix} 2 \\ -3 \end{pmatrix} = 6 - 6 = 0$$

Derfor er vektorerne ortogonale ✓

---

## ✖️ Krydsproduk (Vektorprodukt)

**OBS:** Kun defineret i 3D! 

### Definition

$$\vec{a} \times \vec{b} = \begin{pmatrix} a_2 b_3 - a_3 b_2 \\ a_3 b_1 - a_1 b_3 \\ a_1 b_2 - a_2 b_1 \end{pmatrix}$$

**Huskemetode (determinant):**
$$\vec{a} \times \vec{b} = \begin{vmatrix} \vec{i} & \vec{j} & \vec{k} \\ a_1 & a_2 & a_3 \\ b_1 & b_2 & b_3 \end{vmatrix}$$

**Resultat:** En **vektor** (ikke et tal!)

### Eksempel

$$\vec{a} = \begin{pmatrix} 1 \\ 2 \\ 3 \end{pmatrix}, \quad \vec{b} = \begin{pmatrix} 4 \\ 5 \\ 6 \end{pmatrix}$$

$$\vec{a} \times \vec{b} = \begin{pmatrix} 2 \cdot 6 - 3 \cdot 5 \\ 3 \cdot 4 - 1 \cdot 6 \\ 1 \cdot 5 - 2 \cdot 4 \end{pmatrix} = \begin{pmatrix} 12 - 15 \\ 12 - 6 \\ 5 - 8 \end{pmatrix} = \begin{pmatrix} -3 \\ 6 \\ -3 \end{pmatrix}$$

### Geometrisk Fortolkning

**Retning:** Vinkelret på både $\vec{a}$ og $\vec{b}$ (højrehåndsreglen)

**Længde:**
$$|\vec{a} \times \vec{b}| = |\vec{a}| \cdot |\vec{b}| \cdot \sin(\theta)$$

Dette er også **arealet af parallelogrammet** udspændt af $\vec{a}$ og $\vec{b}$.

### Egenskaber

**Anti-kommutativ:**
$$\vec{a} \times \vec{b} = -(\vec{b} \times \vec{a})$$

**Distributiv:**
$$\vec{a} \times (\vec{b} + \vec{c}) = \vec{a} \times \vec{b} + \vec{a} \times \vec{c}$$

**Med sig selv:**
$$\vec{a} \times \vec{a} = \vec{0}$$

**Parallelle vektorer:**
Hvis $\vec{a}$ og $\vec{b}$ er parallelle: 
$$\vec{a} \times \vec{b} = \vec{0}$$

### Verifikation af Vinkelrethed

Krydsprodukt er vinkelret på begge vektorer:
$$(\vec{a} \times \vec{b}) \cdot \vec{a} = 0$$
$$(\vec{a} \times \vec{b}) \cdot \vec{b} = 0$$

---

## 📍 Positionsvektorer og Stedvektorer

### Positionsvektor

Vektor fra origo $(0,0)$ eller $(0,0,0)$ til et punkt $P$:
$$\vec{OP} = \vec{r} = \begin{pmatrix} x \\ y \\ z \end{pmatrix}$$

### Vektor mellem To Punkter

Givet punkter $A(a_1, a_2, a_3)$ og $B(b_1, b_2, b_3)$:

$$\vec{AB} = \vec{OB} - \vec{OA} = \begin{pmatrix} b_1 - a_1 \\ b_2 - a_2 \\ b_3 - a_3 \end{pmatrix}$$

**Eksempel:**
$$A(1, 2, 3), \quad B(4, 6, 8)$$
$$\vec{AB} = \begin{pmatrix} 4-1 \\ 6-2 \\ 8-3 \end{pmatrix} = \begin{pmatrix} 3 \\ 4 \\ 5 \end{pmatrix}$$

### Afstand mellem Punkter

$$d(A, B) = |\vec{AB}| = \sqrt{(b_1-a_1)^2 + (b_2-a_2)^2 + (b_3-a_3)^2}$$

**Eksempel (fra ovenstående):**
$$d(A,B) = \sqrt{3^2 + 4^2 + 5^2} = \sqrt{9 + 16 + 25} = \sqrt{50} = 5\sqrt{2}$$

---

## Linjens Parameterfremstilling

### Parameterfremstilling (2D og 3D)

En linje gennem punkt $P_0$ med retningsvektor $\vec{r}$:

$$\vec{OP} = \vec{OP_0} + t \cdot \vec{r}, \quad t \in \mathbb{R}$$

**Komponentform (3D):**
$$\begin{pmatrix} x \\ y \\ z \end{pmatrix} = \begin{pmatrix} x_0 \\ y_0 \\ z_0 \end{pmatrix} + t \begin{pmatrix} r_1 \\ r_2 \\ r_3 \end{pmatrix}$$

**Parameterligning:**
$$x = x_0 + t \cdot r_1$$
$$y = y_0 + t \cdot r_2$$
$$z = z_0 + t \cdot r_3$$

### Eksempel

Linje gennem $P(1, 2, 3)$ med retning $\vec{r} = \begin{pmatrix} 2 \\ -1 \\ 1 \end{pmatrix}$:

$$\begin{pmatrix} x \\ y \\ z \end{pmatrix} = \begin{pmatrix} 1 \\ 2 \\ 3 \end{pmatrix} + t \begin{pmatrix} 2 \\ -1 \\ 1 \end{pmatrix}$$

Eller:
$$x = 1 + 2t$$
$$y = 2 - t$$
$$z = 3 + t$$

### Linje gennem To Punkter

Givet $A$ og $B$:
- Retningsvektor: $\vec{r} = \vec{AB}$
- Ligning: $\vec{OP} = \vec{OA} + t \cdot \vec{AB}$

**Eksempel:**
$$A(1, 2, 0), \quad B(3, 4, 2)$$
$$\vec{AB} = \begin{pmatrix} 2 \\ 2 \\ 2 \end{pmatrix}$$

$$\begin{pmatrix} x \\ y \\ z \end{pmatrix} = \begin{pmatrix} 1 \\ 2 \\ 0 \end{pmatrix} + t \begin{pmatrix} 2 \\ 2 \\ 2 \end{pmatrix}$$

---

## Plans Ligning

### Normalvektorform

Et plan gennem punkt $P_0(x_0, y_0, z_0)$ med normalvektor $\vec{n} = \begin{pmatrix} a \\ b \\ c \end{pmatrix}$: 

$$a(x - x_0) + b(y - y_0) + c(z - z_0) = 0$$

**Eller (standardform):**
$$ax + by + cz = d$$

hvor $d = ax_0 + by_0 + cz_0$

### Eksempel

Plan gennem $P(1, 2, 3)$ med normal $\vec{n} = \begin{pmatrix} 2 \\ -1 \\ 1 \end{pmatrix}$:

$$2(x - 1) - 1(y - 2) + 1(z - 3) = 0$$
$$2x - 2 - y + 2 + z - 3 = 0$$
$$2x - y + z = 3$$

### Plan gennem Tre Punkter

Givet punkter $A$, $B$, $C$:
1. Find vektorer:  $\vec{AB}$ og $\vec{AC}$
2. Normal:  $\vec{n} = \vec{AB} \times \vec{AC}$
3. Brug normalvektorform med ét af punkterne

---

## Projektion

### Projektion af Vektor på Vektor

**Skalar projektion** af $\vec{a}$ på $\vec{b}$: 
$$\text{proj}_{\vec{b}}(\vec{a}) = \frac{\vec{a} \cdot \vec{b}}{|\vec{b}|}$$

**Vektor projektion:**
$$\vec{a}_{\parallel} = \frac{\vec{a} \cdot \vec{b}}{|\vec{b}|^2} \vec{b} = \frac{\vec{a} \cdot \vec{b}}{\vec{b} \cdot \vec{b}} \vec{b}$$

### Eksempel

$$\vec{a} = \begin{pmatrix} 3 \\ 4 \end{pmatrix}, \quad \vec{b} = \begin{pmatrix} 1 \\ 0 \end{pmatrix}$$

**Skalar projektion:**
$$\frac{3 \cdot 1 + 4 \cdot 0}{1} = 3$$

**Vektor projektion:**
$$\frac{3}{1} \begin{pmatrix} 1 \\ 0 \end{pmatrix} = \begin{pmatrix} 3 \\ 0 \end{pmatrix}$$

---

## 💡 Anvendelseseksempler

### Eksempel 1: Areal af Trekant

Givet tre punkter $A$, $B$, $C$: 

$$\text{Areal} = \frac{1}{2} |\vec{AB} \times \vec{AC}|$$

**Konkret:**
$$A(0,0,0), \quad B(2,0,0), \quad C(0,3,0)$$
$$\vec{AB} = \begin{pmatrix} 2 \\ 0 \\ 0 \end{pmatrix}, \quad \vec{AC} = \begin{pmatrix} 0 \\ 3 \\ 0 \end{pmatrix}$$

$$\vec{AB} \times \vec{AC} = \begin{pmatrix} 0 \\ 0 \\ 6 \end{pmatrix}$$

$$\text{Areal} = \frac{1}{2} \cdot 6 = 3$$

### Eksempel 2: Afstand fra Punkt til Plan

Givet plan $ax + by + cz = d$ og punkt $P_0(x_0, y_0, z_0)$:

$$\text{Afstand} = \frac{|ax_0 + by_0 + cz_0 - d|}{\sqrt{a^2 + b^2 + c^2}}$$

**Konkret:**
Plan:  $2x + y - 2z = 5$, Punkt: $P(1, 1, 1)$

$$\text{Afstand} = \frac{|2(1) + 1(1) - 2(1) - 5|}{\sqrt{2^2 + 1^2 + (-2)^2}} = \frac{|2 + 1 - 2 - 5|}{\sqrt{9}} = \frac{4}{3}$$

### Eksempel 3: Vinkel mellem To Planer

To planer med normalvektorer $\vec{n_1}$ og $\vec{n_2}$: 

$$\cos(\theta) = \frac{|\vec{n_1} \cdot \vec{n_2}|}{|\vec{n_1}| \cdot |\vec{n_2}|}$$

---

## 🧠 Sammenfatning - Hurtig Reference

### Grundoperationer

| Operation | 2D | 3D |
|-----------|----|----|
| Addition | $\begin{pmatrix} a_1 + b_1 \\ a_2 + b_2 \end{pmatrix}$ | $\begin{pmatrix} a_1 + b_1 \\ a_2 + b_2 \\ a_3 + b_3 \end{pmatrix}$ |
| Længde | $\sqrt{a_1^2 + a_2^2}$ | $\sqrt{a_1^2 + a_2^2 + a_3^2}$ |
| Prikprodukt | $a_1b_1 + a_2b_2$ | $a_1b_1 + a_2b_2 + a_3b_3$ |
| Krydsproduk | N/A | $\begin{pmatrix} a_2b_3 - a_3b_2 \\ a_3b_1 - a_1b_3 \\ a_1b_2 - a_2b_1 \end{pmatrix}$ |

### Vigtige Formler

$$|\vec{a}| = \sqrt{\vec{a} \cdot \vec{a}}$$

$$\cos(\theta) = \frac{\vec{a} \cdot \vec{b}}{|\vec{a}| \cdot |\vec{b}|}$$

$$|\vec{a} \times \vec{b}| = |\vec{a}| \cdot |\vec{b}| \cdot \sin(\theta)$$

$$\vec{a} \perp \vec{b} \Leftrightarrow \vec{a} \cdot \vec{b} = 0$$

$$\vec{a} \parallel \vec{b} \Leftrightarrow \vec{a} \times \vec{b} = \vec{0}$$

---

## 🔗 Relaterede Emner
- [[01_Brøker_Potenser_Rødder|Pythagoras og kvadratrødder]]
- [[04_Flere_Funktioner|Trigonometriske funktioner]]
- [[00_Index|Tilbage til oversigt]]

---

*Navigation: [[00_Index|Tilbage til index]] | [[08_Avanceret_Integration|← Forrige]]*