## Det Ubestemte Integral

### Definition
Det **ubestemte integral** (stamfunktion) af $f(x)$ er en funktion $F(x)$ sådan at:
$$F'(x) = f(x)$$

**Notation:**
$$\int f(x) \, dx = F(x) + C$$

hvor $C$ er en **integrationskonstant**

### Integrationskonstanten

Fordi $(F(x) + C)' = F'(x) = f(x)$ for enhver konstant $C$, er der uendeligt mange stamfunktioner. 

**Eksempel:**
$$\int 2x \, dx = x^2 + C$$

Check: $(x^2 + C)' = 2x$ ✓

---

## 📋 Grundlæggende Integrationsregler

### Potensreglen
$$\int x^n \, dx = \frac{x^{n+1}}{n+1} + C \quad \text{for } n \neq -1$$

**Eksempler:**
- $\int x^3 \, dx = \frac{x^4}{4} + C$
- $\int x \, dx = \frac{x^2}{2} + C$
- $\int 1 \, dx = x + C$
- $\int \frac{1}{x^2} \, dx = \int x^{-2} \, dx = \frac{x^{-1}}{-1} + C = -\frac{1}{x} + C$
- $\int \sqrt{x} \, dx = \int x^{1/2} \, dx = \frac{x^{3/2}}{3/2} + C = \frac{2}{3}x^{3/2} + C$

### Specielt tilfælde:  $n = -1$
$$\int \frac{1}{x} \, dx = \ln|x| + C$$

### Konstantfaktorregel
$$\int k \cdot f(x) \, dx = k \int f(x) \, dx$$

**Eksempel:**
$$\int 5x^2 \, dx = 5 \int x^2 \, dx = 5 \cdot \frac{x^3}{3} + C = \frac{5x^3}{3} + C$$

### Sumregel
$$\int [f(x) + g(x)] \, dx = \int f(x) \, dx + \int g(x) \, dx$$

**Eksempel:**
$$\int (x^2 + 3x - 2) \, dx = \frac{x^3}{3} + \frac{3x^2}{2} - 2x + C$$

---

## 📊 Stamfunktioner til Specielle Funktioner

### Eksponentialfunktioner

$$\int e^x \, dx = e^x + C$$

$$\int a^x \, dx = \frac{a^x}{\ln(a)} + C$$

$$\int e^{ax} \, dx = \frac{1}{a}e^{ax} + C$$

**Eksempel:**
$$\int 3e^{2x} \, dx = 3 \cdot \frac{e^{2x}}{2} + C = \frac{3}{2}e^{2x} + C$$

### Trigonometriske Funktioner

$$\int \sin(x) \, dx = -\cos(x) + C$$

$$\int \cos(x) \, dx = \sin(x) + C$$

$$\int \frac{1}{\cos^2(x)} \, dx = \tan(x) + C$$

$$\int \sin(ax) \, dx = -\frac{1}{a}\cos(ax) + C$$

$$\int \cos(ax) \, dx = \frac{1}{a}\sin(ax) + C$$

**Eksempel:**
$$\int \sin(3x) \, dx = -\frac{1}{3}\cos(3x) + C$$

### Rationale Funktioner

$$\int \frac{1}{ax + b} \, dx = \frac{1}{a}\ln|ax + b| + C$$

**Eksempel:**
$$\int \frac{1}{2x + 3} \, dx = \frac{1}{2}\ln|2x + 3| + C$$

---

## 📐 Det Bestemte Integral

### Definition
Det **bestemte integral** af $f(x)$ fra $a$ til $b$ er:
$$\int_a^b f(x) \, dx = F(b) - F(a)$$

hvor $F(x)$ er en stamfunktion til $f(x)$

**Notation:**
$$\int_a^b f(x) \, dx = [F(x)]_a^b = F(b) - F(a)$$

- $a$: nedre grænse
- $b$: øvre grænse

### Geometrisk Fortolkning

Det bestemte integral repræsenterer **arealet** mellem grafen for $f(x)$ og $x$-aksen fra $x = a$ til $x = b$. 

**Vigtig detalje:**
- Areal **over** $x$-aksen: positivt bidrag
- Areal **under** $x$-aksen:  negativt bidrag

---

## Beregning af Bestemte Integraler

### Fundamentalsætningen for Integralregning

Hvis $F$ er en stamfunktion til $f$, da:
$$\int_a^b f(x) \, dx = F(b) - F(a)$$

**Bemærk:** Integrationskonstanten forsvinder! 

### Eksempel 1: Polynomium

$$\int_1^3 x^2 \, dx$$

**Stamfunktion:** $F(x) = \frac{x^3}{3}$

**Beregn:**
$$\int_1^3 x^2 \, dx = \left[\frac{x^3}{3}\right]_1^3 = \frac{3^3}{3} - \frac{1^3}{3} = \frac{27}{3} - \frac{1}{3} = \frac{26}{3}$$

### Eksempel 2: Eksponentialfunktion

$$\int_0^2 e^x \, dx$$

**Stamfunktion:** $F(x) = e^x$

**Beregn:**
$$\int_0^2 e^x \, dx = [e^x]_0^2 = e^2 - e^0 = e^2 - 1$$

### Eksempel 3: Trigonometrisk funktion

$$\int_0^{\pi} \sin(x) \, dx$$

**Stamfunktion:** $F(x) = -\cos(x)$

**Beregn:**
$$\int_0^{\pi} \sin(x) \, dx = [-\cos(x)]_0^{\pi} = -\cos(\pi) - (-\cos(0)) = -(-1) + 1 = 2$$

### Eksempel 4: Sammensat funktion

$$\int_1^4 2x + 3 \, dx$$

**Stamfunktion:** $F(x) = x^2 + 3x$

**Beregn:**
$$\int_1^4 (2x + 3) \, dx = [x^2 + 3x]_1^4 = (16 + 12) - (1 + 3) = 28 - 4 = 24$$

---

## Arealberegning

### Areal mellem Kurve og $x$-akse

**Hvis $f(x) \geq 0$ på $[a, b]$:**
$$\text{Areal} = \int_a^b f(x) \, dx$$

**Hvis $f(x) \leq 0$ på $[a, b]$:**
$$\text{Areal} = -\int_a^b f(x) \, dx = \int_a^b |f(x)| \, dx$$

**Hvis $f(x)$ skifter fortegn:**
Find nulpunkter og opdel integralet! 

### Eksempel: Areal under Parabel

Find arealet mellem $f(x) = 4 - x^2$ og $x$-aksen.

**1. Find nulpunkter:**
$$4 - x^2 = 0 \Rightarrow x = \pm 2$$

**2. Beregn (funktion er positiv mellem nulpunkter):**
$$\text{Areal} = \int_{-2}^{2} (4 - x^2) \, dx = \left[4x - \frac{x^3}{3}\right]_{-2}^{2}$$
$$= \left(8 - \frac{8}{3}\right) - \left(-8 + \frac{8}{3}\right) = 8 - \frac{8}{3} + 8 - \frac{8}{3} = 16 - \frac{16}{3} = \frac{32}{3}$$

### Areal mellem To Kurver

Hvis $f(x) \geq g(x)$ på $[a, b]$:
$$\text{Areal} = \int_a^b [f(x) - g(x)] \, dx$$

### Eksempel: Areal mellem Linje og Parabel

Find arealet mellem $f(x) = x$ og $g(x) = x^2$ fra $x = 0$ til $x = 1$.

**Beregn:**
$$\text{Areal} = \int_0^1 (x - x^2) \, dx = \left[\frac{x^2}{2} - \frac{x^3}{3}\right]_0^1$$
$$= \frac{1}{2} - \frac{1}{3} = \frac{3 - 2}{6} = \frac{1}{6}$$

---

## Egenskaber ved Bestemte Integraler

### Linearitet
$$\int_a^b [kf(x) + lg(x)] \, dx = k\int_a^b f(x) \, dx + l\int_a^b g(x) \, dx$$

### Intervaladdition
$$\int_a^b f(x) \, dx + \int_b^c f(x) \, dx = \int_a^c f(x) \, dx$$

### Ombytning af Grænser
$$\int_a^b f(x) \, dx = -\int_b^a f(x) \, dx$$

### Samme Grænser
$$\int_a^a f(x) \, dx = 0$$

### Sammenligning
Hvis $f(x) \leq g(x)$ på $[a, b]$, da:
$$\int_a^b f(x) \, dx \leq \int_a^b g(x) \, dx$$

---

## Middelværdisætningen for Integraler

**Gennemsnitsværdi** af $f(x)$ på $[a, b]$: 
$$f_{\text{gns}} = \frac{1}{b-a} \int_a^b f(x) \, dx$$

### Eksempel: Gennemsnitshastighed

En partikels hastighed er $v(t) = 3t^2$ m/s.  Hvad er gennemsnitshastigheden fra $t = 0$ til $t = 4$?

$$v_{\text{gns}} = \frac{1}{4-0} \int_0^4 3t^2 \, dt = \frac{1}{4} \left[t^3\right]_0^4 = \frac{1}{4}(64 - 0) = 16 \text{ m/s}$$

---

## Sammenhæng:  Differentiation ↔ Integration

**Integration er den omvendte proces til differentiation! **

$$\frac{d}{dx}\left(\int f(x) \, dx\right) = f(x)$$

$$\int f'(x) \, dx = f(x) + C$$

### Tabel:  Differentiation vs Integration

| Funktion $f(x)$ | Afledede $f'(x)$ | Stamfunktion $\int f(x) dx$ |
|-----------------|------------------|------------------------------|
| $x^n$ | $nx^{n-1}$ | $\frac{x^{n+1}}{n+1} + C$ |
| $e^x$ | $e^x$ | $e^x + C$ |
| $\sin(x)$ | $\cos(x)$ | $-\cos(x) + C$ |
| $\cos(x)$ | $-\sin(x)$ | $\sin(x) + C$ |
| $\frac{1}{x}$ | $-\frac{1}{x^2}$ | $\ln|x| + C$ |
| $\ln(x)$ | $\frac{1}{x}$ | $x\ln(x) - x + C$ |

---

## Almindelige Stamfunktioner - Hurtig Reference

| $f(x)$                   | $\int f(x) \, dx$         |     |      |
| ------------------------ | ------------------------- | --- | ---- |
| $0$                      | $C$                       |     |      |
| $k$ (konstant)           | $kx + C$                  |     |      |
| $x^n$ $(n \neq -1)$      | $\frac{x^{n+1}}{n+1} + C$ |     |      |
| $\frac{1}{x}$            | $\ln                      | x   | + C$ |
| $e^x$                    | $e^x + C$                 |     |      |
| $e^{ax}$                 | $\frac{1}{a}e^{ax} + C$   |     |      |
| $a^x$                    | $\frac{a^x}{\ln a} + C$   |     |      |
| $\sin(x)$                | $-\cos(x) + C$            |     |      |
| $\cos(x)$                | $\sin(x) + C$             |     |      |
| $\frac{1}{\cos^2(x)}$    | $\tan(x) + C$             |     |      |
| $\frac{1}{\sqrt{1-x^2}}$ | $\arcsin(x) + C$          |     |      |
| $\frac{1}{1+x^2}$        | $\arctan(x) + C$          |     |      |

---

## Anvendelseseksempler

### Eksempel 1: Bevægelse

En partikels hastighed er $v(t) = 2t + 1$ m/s. Find positionen efter 5 sekunder, hvis $s(0) = 3$ m. 

**Position er stamfunktion til hastighed:**
$$s(t) = \int (2t + 1) \, dt = t^2 + t + C$$

**Brug begyndelsesbetingelse:**
$$s(0) = 0 + 0 + C = 3 \Rightarrow C = 3$$

$$s(t) = t^2 + t + 3$$

**Efter 5 sekunder:**
$$s(5) = 25 + 5 + 3 = 33 \text{ m}$$

### Eksempel 2: Tilbagelagt Distance

En bil har hastighed $v(t) = 20 + 5t$ km/h. Hvor langt kører den fra $t = 0$ til $t = 2$ timer?

$$\text{Distance} = \int_0^2 (20 + 5t) \, dt = \left[20t + \frac{5t^2}{2}\right]_0^2$$
$$= 40 + 10 = 50 \text{ km}$$

### Eksempel 3: Produktion

En fabrik producerer med hastighed $P(t) = 100e^{0.1t}$ enheder/time. Hvor meget produceres fra time 0 til time 10?

$$\text{Total produktion} = \int_0^{10} 100e^{0.1t} \, dt = \left[\frac{100e^{0.1t}}{0.1}\right]_0^{10}$$
$$= 1000e^{1} - 1000e^{0} = 1000(e - 1) \approx 1718 \text{ enheder}$$

---

## Relaterede Emner
- [[05-Introduktion Differentialregning|Differentiation (omvendt proces)]]
- [[08-Avanceret Integration|Avancerede integrationsteknikker]]

---

*Navigation: [[00-index|Tilbage til index]] | [[06-Differentationsregler|← Forrige]] | [[08-Avanceret Integration|Næste →]]*