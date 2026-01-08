## Grundlæggende Begreber

### Den Afledede (Differentialkvotienten)

**Definition:**
$$f'(x) = \lim_{h \to 0} \frac{f(x+h) - f(x)}{h}$$

Den afledede beskriver **hældningen** af tangenten til funktionens graf i punktet $x$.

### Alternative Notationer
- $f'(x)$ (Lagrange notation)
- $\frac{df}{dx}$ (Leibniz notation)
- $\frac{d}{dx}f(x)$
- $Df(x)$

### Differentialkvotient vs Differenskvotient

**Differenskvotient** (gennemsnitlig ændring):
$$\frac{\Delta y}{\Delta x} = \frac{f(x+h) - f(x)}{h}$$

**Differentialkvotient** (momentan ændring):
$$\lim_{h \to 0} \frac{f(x+h) - f(x)}{h} = f'(x)$$

---

## 📐 Geometrisk Fortolkning

### Tangentens Hældning

I punktet $(a, f(a))$ har tangenten hældning:
$$m = f'(a)$$

**Tangentens ligning:**
$$y - f(a) = f'(a)(x - a)$$
$$y = f'(a) \cdot x + (f(a) - a \cdot f'(a))$$

### Eksempel: Tangent til Parabel

Find tangenten til $f(x) = x^2$ i punktet $(2, 4)$:

1. Find $f'(x) = 2x$ (se regler nedenfor)
2. Hældning i $x = 2$: $f'(2) = 4$
3. Tangentligning: $y - 4 = 4(x - 2)$
4. $y = 4x - 4$

---

## 📋 Grundlæggende Differentiationsregler

### Potensreglen
$$f(x) = x^n \quad \Rightarrow \quad f'(x) = n \cdot x^{n-1}$$

**Eksempler:**
- $f(x) = x^3 \Rightarrow f'(x) = 3x^2$
- $f(x) = x^{10} \Rightarrow f'(x) = 10x^9$
- $f(x) = x \Rightarrow f'(x) = 1$
- $f(x) = \frac{1}{x} = x^{-1} \Rightarrow f'(x) = -x^{-2} = -\frac{1}{x^2}$
- $f(x) = \sqrt{x} = x^{1/2} \Rightarrow f'(x) = \frac{1}{2}x^{-1/2} = \frac{1}{2\sqrt{x}}$

### Konstantregel
$$f(x) = c \quad \Rightarrow \quad f'(x) = 0$$

**Konstanter forsvinder ved differentiation! **

### Konstantfaktorregel
$$f(x) = c \cdot g(x) \quad \Rightarrow \quad f'(x) = c \cdot g'(x)$$

**Eksempel:**
$$f(x) = 5x^3 \Rightarrow f'(x) = 5 \cdot 3x^2 = 15x^2$$

### Sumregel
$$f(x) = g(x) + h(x) \quad \Rightarrow \quad f'(x) = g'(x) + h'(x)$$

**Man kan differentiere led for led! **

**Eksempel:**
$$f(x) = x^3 + 2x^2 - 5x + 7$$
$$f'(x) = 3x^2 + 4x - 5$$

### Differensregel
$$f(x) = g(x) - h(x) \quad \Rightarrow \quad f'(x) = g'(x) - h'(x)$$

---

## 📊 Differentiation af Specielle Funktioner

### Eksponentialfunktioner

$$f(x) = e^x \quad \Rightarrow \quad f'(x) = e^x$$

**Den eneste funktion der er sin egen afledede!**

$$f(x) = a^x \quad \Rightarrow \quad f'(x) = a^x \ln(a)$$

**Eksempel:**
$$f(x) = 2^x \Rightarrow f'(x) = 2^x \ln(2)$$

### Logaritmefunktioner

$$f(x) = \ln(x) \quad \Rightarrow \quad f'(x) = \frac{1}{x}$$

$$f(x) = \log_a(x) \quad \Rightarrow \quad f'(x) = \frac{1}{x \ln(a)}$$

**Eksempel:**
$$f(x) = \log(x) = \log_{10}(x) \Rightarrow f'(x) = \frac{1}{x \ln(10)}$$

### Trigonometriske Funktioner

$$f(x) = \sin(x) \quad \Rightarrow \quad f'(x) = \cos(x)$$

$$f(x) = \cos(x) \quad \Rightarrow \quad f'(x) = -\sin(x)$$

$$f(x) = \tan(x) \quad \Rightarrow \quad f'(x) = \frac{1}{\cos^2(x)} = 1 + \tan^2(x)$$

**Husk cyklus for sinus og cosinus:**
$$\sin(x) \xrightarrow{d/dx} \cos(x) \xrightarrow{d/dx} -\sin(x) \xrightarrow{d/dx} -\cos(x) \xrightarrow{d/dx} \sin(x)$$

---

## 📈 Monotoniforhold

### Monotoni og Fortegn af $f'(x)$

- $f'(x) > 0$ på interval $I$ $\Rightarrow$ $f$ er **voksende** på $I$
- $f'(x) < 0$ på interval $I$ $\Rightarrow$ $f$ er **aftagende** på $I$
- $f'(x) = 0$ $\Rightarrow$ muligt **stationært punkt**

### Eksempel:  Monotonianalyse

$$f(x) = x^3 - 3x^2$$
$$f'(x) = 3x^2 - 6x = 3x(x - 2)$$

**Fortegnsskema:**

| Interval | $x < 0$ | $x = 0$ | $0 < x < 2$ | $x = 2$ | $x > 2$ |
|----------|---------|---------|-------------|---------|---------|
| $f'(x)$ | $+$ | $0$ | $-$ | $0$ | $+$ |
| $f(x)$ | ↗ | maks | ↘ | min | ↗ |

---

## 🎯 Stationære Punkter

### Definition
$x = a$ er et **stationært punkt** hvis $f'(a) = 0$

### Typer af Stationære Punkter

**Lokalt maksimum:**
- $f'(x)$ skifter fra $+$ til $-$
- $f''(a) < 0$ (anden afledede negativ)

**Lokalt minimum:**
- $f'(x)$ skifter fra $-$ til $+$
- $f''(a) > 0$ (anden afledede positiv)

**Terrassepunkt (vendepunkt med vandret tangent):**
- $f'(x)$ skifter ikke fortegn
- $f''(a) = 0$

### Anden Afledede

**Definition:**
$$f''(x) = (f'(x))'$$

Den anden afledede beskriver **krumning**:
- $f''(x) > 0$ $\Rightarrow$ **konkav** (krummer opad) - "glad"
- $f''(x) < 0$ $\Rightarrow$ **konveks** (krummer nedad) - "sur"

### Vendepunkt
Punkt hvor $f''(x) = 0$ og $f''(x)$ skifter fortegn

**Krumningen skifter retning**

---

## 🔍 Komplet Funktionsundersøgelse

**Standardprocedure:**

1. **Definitionsmængde:** Find $D_f$
2. **Nulpunkter:** Løs $f(x) = 0$
3. **Akseskæringer:** Find $f(0)$ (y-akse)
4. **Første afledede:** Beregn $f'(x)$
5. **Stationære punkter:** Løs $f'(x) = 0$
6. **Monotoni:** Lav fortegnsskema for $f'(x)$
7. **Ekstremum:** Identificer max/min
8. **Anden afledede:** Beregn $f''(x)$
9. **Vendepunkter:** Løs $f''(x) = 0$
10. **Krumning:** Bestem konkav/konveks
11. **Asymptoter:** Undersøg opførsel for $x \to \pm\infty$

### Eksempel: Komplet Undersøgelse

$$f(x) = \frac{1}{3}x^3 - x^2 - 3x + 2$$

**1. Definitionsmængde:** $D_f = \mathbb{R}$

**2. y-akseskæring:** $f(0) = 2$

**3. Første afledede:**
$$f'(x) = x^2 - 2x - 3$$

**4. Stationære punkter:**
$$x^2 - 2x - 3 = 0$$
$$(x-3)(x+1) = 0$$
$$x = -1 \text{ eller } x = 3$$

**5. Funktionsværdier i stationære punkter:**
$$f(-1) = \frac{1}{3}(-1)^3 - (-1)^2 - 3(-1) + 2 = -\frac{1}{3} - 1 + 3 + 2 = \frac{11}{3}$$
$$f(3) = \frac{1}{3}(3)^3 - (3)^2 - 3(3) + 2 = 9 - 9 - 9 + 2 = -7$$

**6. Monotoni - Fortegnsskema for $f'(x)$:**

| $x$ | $x < -1$ | $x = -1$ | $-1 < x < 3$ | $x = 3$ | $x > 3$ |
|-----|----------|----------|--------------|---------|---------|
| $f'$ | $+$ | $0$ | $-$ | $0$ | $+$ |
| $f$ | ↗ | **maks** | ↘ | **min** | ↗ |

**7. Ekstremumspunkter:**
- Lokalt maksimum: $(-1, \frac{11}{3})$
- Lokalt minimum: $(3, -7)$

**8. Anden afledede:**
$$f''(x) = 2x - 2$$

**9. Vendepunkt:**
$$2x - 2 = 0 \Rightarrow x = 1$$
$$f(1) = \frac{1}{3} - 1 - 3 + 2 = -\frac{5}{3}$$

Vendepunkt: $(1, -\frac{5}{3})$

**10. Krumning - Fortegnsskema for $f''(x)$:**

| $x$ | $x < 1$ | $x = 1$ | $x > 1$ |
|-----|---------|---------|---------|
| $f''$ | $-$ | $0$ | $+$ |
| Krumning | ⌢ (konveks) | **vendepunkt** | ⌣ (konkav) |

**11. Opførsel for $x \to \pm\infty$:**
- $x \to \infty$: $f(x) \to \infty$ (domineret af $\frac{1}{3}x^3$)
- $x \to -\infty$: $f(x) \to -\infty$

---

## 💡 Anvendelseseksempler

### Eksempel 1: Optimering - Maximal Areal

Et rektangel har omkreds 100 m. Hvad er det maksimale areal?

**Lad:** $x$ = bredde, $y$ = længde

**Bibetingelse:**
$$2x + 2y = 100 \Rightarrow y = 50 - x$$

**Arealet:**
$$A(x) = x \cdot y = x(50 - x) = 50x - x^2$$

**Differentier:**
$$A'(x) = 50 - 2x$$

**Stationært punkt:**
$$50 - 2x = 0 \Rightarrow x = 25$$

**Kontrol (anden afledede):**
$$A''(x) = -2 < 0$$ ✓ (maksimum)

**Svar:** $x = 25$ m, $y = 25$ m, maksimalt areal = 625 m²

### Eksempel 2: Hastighed og acceleration

Position: $s(t) = t^3 - 6t^2 + 9t$

**Hastighed:**
$$v(t) = s'(t) = 3t^2 - 12t + 9$$

**Acceleration:**
$$a(t) = v'(t) = s''(t) = 6t - 12$$

**Hvornår er hastigheden nul?**
$$3t^2 - 12t + 9 = 0$$
$$t^2 - 4t + 3 = 0$$
$$(t-1)(t-3) = 0$$
$$t = 1 \text{ eller } t = 3$$

---

## Vigtige Huskeregler

### Differentiation "sænker graden"
- Polynomium af grad $n$ → afledede af grad $n-1$
- $x^3 \to x^2 \to x \to 1 \to 0$

### Fortegn af afledede
```
f'(x) > 0  →  f vokser  →  /
f'(x) = 0  →  stationær  →  —
f'(x) < 0  →  f aftager  →  \
```

### Krumning
```
f''(x) > 0  →  konkav  →  ⌣  (glad)
f''(x) < 0  →  konveks  →  ⌢  (sur)
```

---

## Relaterede Emner
- [[03-Introduktion til Funktioner|Funktioner]]
- [[06-Differentationsregler|Avancerede differentiationsregler]]
- [[07-Integration|Integration (omvendt proces)]]

---

*Navigation: [[00-Index|Tilbage til index]] | [[04-Flere Funktioner|← Forrige]] | [[06-Differentationsregler|Næste →]]*