## Inverse Funktioner

### Definition
Funktionen $g$ er **invers** til $f$ hvis: 
$$g(f(x)) = x \quad \text{og} \quad f(g(x)) = x$$

**Notation:** $g = f^{-1}$

### Betingelse for Inverterbarhed

En funktion har en invers **hvis og kun hvis** den er **bijektiv**: 
- **Injektiv** (én-til-én): forskellige $x$-værdier giver forskellige $y$-værdier
- **Surjektiv** (onto): hver værdi i værdimængden nås

**Praktisk test:** Vandret linjetest - ingen vandret linje skærer grafen mere end én gang

### Bestemmelse af Invers Funktion

**Fremgangsmåde:**
1.  Skriv $y = f(x)$
2. Byt om på $x$ og $y$
3. Løs for $y$
4. Resultat: $y = f^{-1}(x)$

**Eksempel:**
$$f(x) = 2x + 3$$

1. $y = 2x + 3$
2. $x = 2y + 3$
3. $2y = x - 3 \Rightarrow y = \frac{x - 3}{2}$
4. $f^{-1}(x) = \frac{x - 3}{2}$

**Kontrol:**
$$f(f^{-1}(x)) = 2 \cdot \frac{x-3}{2} + 3 = x - 3 + 3 = x$$ ✓

### Grafisk Egenskab

Grafen for $f^{-1}$ er **spejling** af grafen for $f$ omkring linjen $y = x$

**Definitionsmængde og værdimængde:**
- $D_{f^{-1}} = V_f$
- $V_{f^{-1}} = D_f$

---

## 📈 Eksponentielle Funktioner

### Definition
$$f(x) = b \cdot a^x$$

hvor: 
- $a > 0$, $a \neq 1$ (basis)
- $b \neq 0$ (skaleringsfaktor)

### Specielt:  Den Naturlige Eksponentialfunktion
$$f(x) = e^x$$

hvor $e \approx 2.71828$ (Eulers tal)

### Egenskaber

**Definitionsmængde:** $D_f = \mathbb{R}$

**Værdimængde:** $V_f = ]0, \infty[$ (hvis $b > 0$)

**$y$-akseskæring:** $(0, b)$ da $f(0) = b \cdot a^0 = b$

**Asymptoter:**
- Vandret asymptote: $y = 0$ (når $a > 1$:  for $x \to -\infty$)

**Monotoni:**
- $a > 1$: Voksende (eksponentiel vækst)
- $0 < a < 1$: Aftagende (eksponentiel henfalд)

### Regneregler
$$a^x \cdot a^y = a^{x+y}$$
$$\frac{a^x}{a^y} = a^{x-y}$$
$$(a^x)^y = a^{xy}$$
$$(ab)^x = a^x \cdot b^x$$

### Eksempler

**Vækst:**
$$f(x) = 2^x$$
- Fordobles for hver enhed $x$ øges

**Henfald:**
$$g(x) = \left(\frac{1}{2}\right)^x = 2^{-x}$$
- Halveres for hver enhed $x$ øges

**Anvendelse:  Renters Rente**
$$K(t) = K_0 \cdot \left(1 + \frac{r}{100}\right)^t$$

hvor: 
- $K_0$: startkapital
- $r$:  rente i procent
- $t$: tid (år)

---

## 📉 Logaritmefunktioner

### Definition
$$y = \log_a(x) \quad \Leftrightarrow \quad a^y = x$$

**Logaritmen** er den inverse funktion til eksponentialfunktionen

### Den Naturlige Logaritme
$$\ln(x) = \log_e(x)$$

Invers til $e^x$:
$$\ln(e^x) = x \quad \text{og} \quad e^{\ln(x)} = x$$

### Ti-talslogaritmen
$$\log(x) = \log_{10}(x)$$

### Egenskaber

**Definitionsmængde:** $D_f = ]0, \infty[$

**Værdimængde:** $V_f = \mathbb{R}$

**$x$-akseskæring:** $(1, 0)$ da $\log_a(1) = 0$

**Asymptoter:**
- Lodret asymptote: $x = 0$

**Monotoni:**
- $a > 1$: Voksende
- $0 < a < 1$: Aftagende

### Logaritmeregneregler

**Regel 1: Produkt**
$$\log_a(x \cdot y) = \log_a(x) + \log_a(y)$$

**Regel 2: Kvotient**
$$\log_a\left(\frac{x}{y}\right) = \log_a(x) - \log_a(y)$$

**Regel 3: Potens**
$$\log_a(x^r) = r \cdot \log_a(x)$$

**Regel 4: Basisskift**
$$\log_a(x) = \frac{\log_b(x)}{\log_b(a)}$$

**Specielt:**
$$\log_a(x) = \frac{\ln(x)}{\ln(a)}$$

### Eksempler

**Eksempel 1: Forenkl**
$$\ln(x^3) - \ln(x) = 3\ln(x) - \ln(x) = 2\ln(x) = \ln(x^2)$$

**Eksempel 2: Løs ligning**
$$2^x = 10$$

Tag logaritme på begge sider:
$$\ln(2^x) = \ln(10)$$
$$x \ln(2) = \ln(10)$$
$$x = \frac{\ln(10)}{\ln(2)} \approx 3.32$$

**Eksempel 3: Halvering**
Find halveringstid for $N(t) = N_0 \cdot e^{-0.1t}$: 

$$\frac{N_0}{2} = N_0 \cdot e^{-0.1t}$$
$$\frac{1}{2} = e^{-0.1t}$$
$$\ln\left(\frac{1}{2}\right) = -0.1t$$
$$t = \frac{\ln(0.5)}{-0.1} \approx 6.93$$

---

## 📐 Trigonometriske Funktioner

### Grundlæggende Definitioner

I en retvinklet trekant med vinkel $v$: 

$$\sin(v) = \frac{\text{modstående katete}}{\text{hypotenuse}}$$

$$\cos(v) = \frac{\text{hosliggende katete}}{\text{hypotenuse}}$$

$$\tan(v) = \frac{\text{modstående katete}}{\text{hosliggende katete}} = \frac{\sin(v)}{\cos(v)}$$

### Enhedscirklen

På enhedscirklen (radius = 1) med vinkel $\theta$ fra positiv $x$-akse: 
- $\cos(\theta)$ = $x$-koordinat
- $\sin(\theta)$ = $y$-koordinat

### Sinusfunktionen

$$f(x) = \sin(x)$$

**Definitionsmængde:** $\mathbb{R}$
**Værdimængde:** $[-1, 1]$
**Periode:** $2\pi$ (eller 360°)
**Nulpunkter:** $x = n\pi$ hvor $n \in \mathbb{Z}$
**Maksimum:** $1$ ved $x = \frac{\pi}{2} + 2n\pi$
**Minimum:** $-1$ ved $x = \frac{3\pi}{2} + 2n\pi$

**Udvidet form:**
$$f(x) = A \sin(B(x - C)) + D$$

- $A$: amplitude
- $\frac{2\pi}{B}$: periode
- $C$: faseforskydning (vandret)
- $D$: midterlinje (lodret forskydning)

### Cosinusfunktionen

$$f(x) = \cos(x)$$

**Definitionsmængde:** $\mathbb{R}$
**Værdimængde:** $[-1, 1]$
**Periode:** $2\pi$
**Nulpunkter:** $x = \frac{\pi}{2} + n\pi$
**Maksimum:** $1$ ved $x = 2n\pi$
**Minimum:** $-1$ ved $x = \pi + 2n\pi$

**Forhold til sinus:**
$$\cos(x) = \sin\left(x + \frac{\pi}{2}\right)$$

### Tangensfunktionen

$$f(x) = \tan(x)$$

**Definitionsmængde:** $\mathbb{R} \setminus \{\frac{\pi}{2} + n\pi\}$
**Værdimængde:** $\mathbb{R}$
**Periode:** $\pi$
**Nulpunkter:** $x = n\pi$
**Asymptoter:** $x = \frac{\pi}{2} + n\pi$

### Vigtige Værdier

| Vinkel | 0 | $\frac{\pi}{6}$ (30°) | $\frac{\pi}{4}$ (45°) | $\frac{\pi}{3}$ (60°) | $\frac{\pi}{2}$ (90°) |
|--------|---|---|---|---|---|
| $\sin$ | 0 | $\frac{1}{2}$ | $\frac{\sqrt{2}}{2}$ | $\frac{\sqrt{3}}{2}$ | 1 |
| $\cos$ | 1 | $\frac{\sqrt{3}}{2}$ | $\frac{\sqrt{2}}{2}$ | $\frac{1}{2}$ | 0 |
| $\tan$ | 0 | $\frac{\sqrt{3}}{3}$ | 1 | $\sqrt{3}$ | - |

### Trigonometriske Identiteter

**Pythagoras' trigonometriske formel:**
$$\sin^2(x) + \cos^2(x) = 1$$

**Dobbeltvinkelformler:**
$$\sin(2x) = 2\sin(x)\cos(x)$$
$$\cos(2x) = \cos^2(x) - \sin^2(x) = 1 - 2\sin^2(x) = 2\cos^2(x) - 1$$

**Additionsformler:**
$$\sin(x + y) = \sin(x)\cos(y) + \cos(x)\sin(y)$$
$$\cos(x + y) = \cos(x)\cos(y) - \sin(x)\sin(y)$$

**Negative vinkler:**
$$\sin(-x) = -\sin(x)$$ (ulige funktion)
$$\cos(-x) = \cos(x)$$ (lige funktion)

### Inverse Trigonometriske Funktioner

**Arcus sinus:** $\arcsin(x)$ eller $\sin^{-1}(x)$
- Definitionsmængde: $[-1, 1]$
- Værdimængde: $[-\frac{\pi}{2}, \frac{\pi}{2}]$

**Arcus cosinus:** $\arccos(x)$ eller $\cos^{-1}(x)$
- Definitionsmængde: $[-1, 1]$
- Værdimængde: $[0, \pi]$

**Arcus tangens:** $\arctan(x)$ eller $\tan^{-1}(x)$
- Definitionsmængde: $\mathbb{R}$
- Værdimængde: $]-\frac{\pi}{2}, \frac{\pi}{2}[$

### Anvendelse:  Svingninger

**Harmonisk svingning:**
$$y(t) = A\sin(\omega t + \phi)$$

- $A$: amplitude (maksimal udsving)
- $\omega$: vinkelfrekvens
- $\phi$: fasevinkel
- Periode: $T = \frac{2\pi}{\omega}$
- Frekvens: $f = \frac{1}{T} = \frac{\omega}{2\pi}$

---

## 💡 Sammenligning af Funktionstyper

| Type | Vækstrate | Eksempel |
|------|-----------|----------|
| Konstant | Ingen vækst | $f(x) = 5$ |
| Lineær | Konstant tilvækst | $f(x) = 2x$ |
| Kvadratisk | Accelererende | $f(x) = x^2$ |
| Eksponentiel | Meget hurtig | $f(x) = 2^x$ |
| Logaritmisk | Aftagende tilvækst | $f(x) = \ln(x)$ |

**For store $x$:**
$$\text{Eksponentiel} > \text{Polynomial} > \text{Logaritmisk}$$

---

## Relaterede Emner
- [[03-Introduktion til Funktioner|Grundlæggende funktioner]]
- [[05-Introduktion Differentialregning|Differentiation af disse funktioner]]

---

*Navigation: [[00-index|Tilbage til index]] | [[03-Introduktion til Funktioner|← Forrige]] | [[05-Introduktion Differentialregning|Næste →]]*