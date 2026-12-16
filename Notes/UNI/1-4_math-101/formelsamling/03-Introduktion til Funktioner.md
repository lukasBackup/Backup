
## Funktionsbegrebet

### Definition
En **funktion** $f$ er en regel, der til hvert tal $x$ i definitionsmængden $D_f$ knytter præcis ét tal $f(x)$ i værdimængden $V_f$.

$$f:  D_f \to V_f$$
$$x \mapsto f(x)$$

### Notation
- $f(x)$: funktionsværdien ("output") når input er $x$
- $x$: den uafhængige variabel (input)
- $y = f(x)$: den afhængige variabel (output)

### Grundlæggende Begreber

**Definitionsmængde** ($D_f$): Alle tilladte $x$-værdier

**Værdimængde** ($V_f$): Alle mulige $f(x)$-værdier

**Funktionsværdi**:  $f(a)$ er værdien af funktionen i punktet $a$

---

## 📈 Førstegradspolynomier (Lineære Funktioner)

### Standardform
$$f(x) = ax + b$$

- $a$: hældningskoefficient (stigningstallet)
- $b$: skæring med $y$-aksen (konstantleddet)

### Grafisk Fremstilling

Grafen er en **ret linje**

**Hældning:** $a = \frac{\Delta y}{\Delta x} = \frac{y_2 - y_1}{x_2 - x_1}$

- $a > 0$:  Voksende funktion (opadgående)
- $a < 0$: Aftagende funktion (nedadgående)
- $a = 0$:  Konstant funktion (vandret linje)

### Punkter på Grafen

**$y$-akseskæring:** Sæt $x = 0 \Rightarrow y = b$
- Punkt:  $(0, b)$

**$x$-akseskæring (nulpunkt):** Sæt $f(x) = 0$
$$ax + b = 0$$
$$x = -\frac{b}{a}$$
- Punkt: $(-\frac{b}{a}, 0)$

### Eksempel: Førstegradsfunktion

$$f(x) = 2x - 4$$

- Hældning: $a = 2$
- $y$-akseskæring: $(0, -4)$
- Nulpunkt: $2x - 4 = 0 \Rightarrow x = 2$, punkt $(2, 0)$

### Bestemmelse af Forskrift

**Givet hældning $a$ og punkt $(x_0, y_0)$:**

$$y - y_0 = a(x - x_0)$$

**Givet to punkter $(x_1, y_1)$ og $(x_2, y_2)$:**

1. Find hældning: $a = \frac{y_2 - y_1}{x_2 - x_1}$
2. Brug ét punkt: $y - y_1 = a(x - x_1)$

**Eksempel:**
Punkter: $(1, 3)$ og $(4, 9)$

$$a = \frac{9 - 3}{4 - 1} = \frac{6}{3} = 2$$

$$y - 3 = 2(x - 1)$$
$$y = 2x + 1$$

---

## Andengradspolynomier (Parableer)

### Standardform
$$f(x) = ax^2 + bx + c$$

hvor $a \neq 0$

- $a$: førstekoefficient (bestemmer parablens form)
- $b$: koefficient til $x$
- $c$: konstantled

### Grafisk Fremstilling

Grafen er en **parabel**

**Form:**
- $a > 0$: "Glad" parabel (åbner opad) - minimum
- $a < 0$: "Sur" parabel (åbner nedad) - maksimum

**Størrelse:**
- $|a|$ stor: Smal parabel
- $|a|$ lille: Bred parabel

### Toppunktsform
$$f(x) = a(x - x_t)^2 + y_t$$

- $(x_t, y_t)$: toppunkt (vertex)

**Omdannelse fra standardform til toppunktsform:**

Brug kvadratkomplettering eller: 

$$x_t = -\frac{b}{2a}$$
$$y_t = f(x_t) = f\left(-\frac{b}{2a}\right)$$

### Faktoriseret Form
$$f(x) = a(x - x_1)(x - x_2)$$

hvor $x_1$ og $x_2$ er nulpunkterne

**Kun muligt hvis diskriminanten** $d = b^2 - 4ac \geq 0$

### Nulpunkter

Løs ligningen $ax^2 + bx + c = 0$ med ABC-formlen:

$$x = \frac{-b \pm \sqrt{b^2 - 4ac}}{2a}$$

**Diskriminant:** $d = b^2 - 4ac$

- $d > 0$: To nulpunkter
- $d = 0$: Ét nulpunkt (toppunktet på $x$-aksen)
- $d < 0$: Ingen nulpunkter

### Skæring med $y$-aksen

Sæt $x = 0$:
$$f(0) = c$$

Punkt: $(0, c)$

### Symmetrilinje

Andengradspolynomier er symmetriske omkring en lodret linje gennem toppunktet: 

$$x = x_t = -\frac{b}{2a}$$

### Eksempel: Komplet Analyse

$$f(x) = -2x^2 + 8x - 6$$

**1. Førstekoefficient:**
$a = -2 < 0$ → Parabel åbner nedad (maksimum)

**2. Toppunkt:**
$$x_t = -\frac{8}{2 \cdot (-2)} = -\frac{8}{-4} = 2$$
$$y_t = f(2) = -2(2)^2 + 8(2) - 6 = -8 + 16 - 6 = 2$$
Toppunkt: $(2, 2)$

**3. Nulpunkter:**
$$d = 8^2 - 4(-2)(-6) = 64 - 48 = 16$$
$$x = \frac{-8 \pm \sqrt{16}}{2(-2)} = \frac{-8 \pm 4}{-4}$$
$$x_1 = \frac{-8 + 4}{-4} = 1, \quad x_2 = \frac{-8 - 4}{-4} = 3$$

**4. $y$-akseskæring:**
$(0, -6)$

**5. Toppunktsform:**
$$f(x) = -2(x - 2)^2 + 2$$

**6. Faktoriseret form:**
$$f(x) = -2(x - 1)(x - 3)$$

---

## Transformation af Funktioner

### Lodret Forskydning
$$g(x) = f(x) + k$$

- $k > 0$: Forskyd opad
- $k < 0$:  Forskyd nedad

**Eksempel:** $g(x) = x^2 + 3$ (forskyd $f(x) = x^2$ 3 enheder op)

### Vandret Forskydning
$$g(x) = f(x - h)$$

- $h > 0$: Forskyd til højre
- $h < 0$: Forskyd til venstre

**Eksempel:** $g(x) = (x - 2)^2$ (forskyd $f(x) = x^2$ 2 enheder til højre)

### Lodret Strækning/Sammentrækning
$$g(x) = k \cdot f(x)$$

- $|k| > 1$: Stræk
- $0 < |k| < 1$: Sammentrisk
- $k < 0$: Spejling om $x$-aksen

**Eksempel:** $g(x) = 3x^2$ (stræk $f(x) = x^2$ lodret med faktor 3)

### Vandret Strækning/Sammentrækning
$$g(x) = f(kx)$$

- $|k| > 1$: Sammentrisk
- $0 < |k| < 1$:  Stræk
- $k < 0$: Spejling om $y$-aksen

**Eksempel:** $g(x) = (2x)^2$ (sammentrisk $f(x) = x^2$ vandret med faktor $\frac{1}{2}$)

---

## Monotoniforhold

### Voksende Funktion
$$f(x_1) < f(x_2) \text{ når } x_1 < x_2$$

**Førstegradsfunktion:** Voksende når $a > 0$

**Andengradsfunktion:**
- Voksende for $x > x_t$ når $a > 0$
- Voksende for $x < x_t$ når $a < 0$

### Aftagende Funktion
$$f(x_1) > f(x_2) \text{ når } x_1 < x_2$$

**Førstegradsfunktion:** Aftagende når $a < 0$

**Andengradsfunktion:**
- Aftagende for $x < x_t$ når $a > 0$
- Aftagende for $x > x_t$ når $a < 0$

---

## Ekstremumspunkter

### For Andengradspolynomier

**Maksimum** (når $a < 0$):
- Toppunktet $(x_t, y_t)$ er det globale maksimum
- $y_t$ er den maksimale værdi

**Minimum** (når $a > 0$):
- Toppunktet $(x_t, y_t)$ er det globale minimum
- $y_t$ er den minimale værdi

---

## Anvendelseseksempler

### Eksempel 1: Kastet Bold

En bold kastes lodret op.  Højden (i meter) efter $t$ sekunder er:
$$h(t) = -5t^2 + 20t + 2$$

**a) Hvornår er bolden højest?**

Toppunkt: 
$$t_t = -\frac{20}{2(-5)} = 2 \text{ sekunder}$$

**b) Hvor højt kommer bolden?**

$$h(2) = -5(2)^2 + 20(2) + 2 = -20 + 40 + 2 = 22 \text{ meter}$$

**c) Hvornår rammer bolden jorden?**

Sæt $h(t) = 0$:
$$-5t^2 + 20t + 2 = 0$$

ABC-formlen giver $t \approx 4.1$ sekunder (positiv løsning)

### Eksempel 2: Indtægtsoptimering

En virksomhed sælger $x$ enheder til pris $(50 - 0.5x)$ kr. 

**Indtægt:**
$$I(x) = x(50 - 0.5x) = 50x - 0.5x^2$$

**Maksimal indtægt:**
$$x_t = -\frac{50}{2(-0.5)} = 50 \text{ enheder}$$

$$I(50) = 50(50) - 0.5(50)^2 = 2500 - 1250 = 1250 \text{ kr}$$

---

## Relaterede Emner
- [[02-Ligninger|Løsning af ligninger]]
- [[04-Flere Funktioner|Andre funktionstyper]]
- [[05-Introduktion Differentialregning|Differentialregning på funktioner]]

---

*Navigation: [[00-index|Tilbage til index]] | [[02-Ligninger|← Forrige]] | [[04-Flere Funktioner|Næste →]]*