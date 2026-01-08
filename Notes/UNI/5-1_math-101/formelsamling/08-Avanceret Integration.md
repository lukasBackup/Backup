## Integration ved Substitution

### Princip
Integration ved substitution er den **omvendte kæderegel**. 

Hvis $F'(u) = f(u)$, da: 
$$\int f(g(x)) \cdot g'(x) \, dx = F(g(x)) + C$$

### Metode

**Fremgangsmåde:**
1. Vælg substitution $u = g(x)$
2. Beregn $\frac{du}{dx} = g'(x)$ og omskriv til $du = g'(x) \, dx$
3. Udskift $g(x)$ med $u$ og $g'(x) \, dx$ med $du$
4. Integrer med hensyn til $u$
5. Substituer tilbage:  $u = g(x)$

**Huskeregel:** Vælg $u$ som den "indre funktion"

---

## 📝 Ubestemte Integraler med Substitution

### Eksempel 1: Polynomium i potens

$$\int (x^2 + 1)^5 \cdot 2x \, dx$$

**1. Substitution:**
$$u = x^2 + 1$$

**2. Differentier:**
$$\frac{du}{dx} = 2x \Rightarrow du = 2x \, dx$$

**3. Udskift:**
$$\int (x^2 + 1)^5 \cdot 2x \, dx = \int u^5 \, du$$

**4. Integrer:**
$$\int u^5 \, du = \frac{u^6}{6} + C$$

**5. Substituer tilbage:**
$$= \frac{(x^2 + 1)^6}{6} + C$$

### Eksempel 2: Eksponentialfunktion

$$\int x e^{x^2} \, dx$$

**1. Substitution:**
$$u = x^2$$

**2. Differentier:**
$$\frac{du}{dx} = 2x \Rightarrow du = 2x \, dx \Rightarrow x \, dx = \frac{1}{2} du$$

**3. Udskift:**
$$\int x e^{x^2} \, dx = \int e^u \cdot \frac{1}{2} \, du = \frac{1}{2} \int e^u \, du$$

**4. Integrer:**
$$\frac{1}{2} \int e^u \, du = \frac{1}{2} e^u + C$$

**5. Substituer tilbage:**
$$= \frac{1}{2} e^{x^2} + C$$

### Eksempel 3: Rationel funktion

$$\int \frac{2x}{x^2 + 3} \, dx$$

**1. Substitution:**
$$u = x^2 + 3$$

**2. Differentier:**
$$du = 2x \, dx$$

**3. Udskift:**
$$\int \frac{2x}{x^2 + 3} \, dx = \int \frac{1}{u} \, du$$

**4. Integrer:**
$$\int \frac{1}{u} \, du = \ln|u| + C$$

**5. Substituer tilbage:**
$$= \ln|x^2 + 3| + C = \ln(x^2 + 3) + C$$

(Absoluttegn kan fjernes da $x^2 + 3 > 0$ altid)

### Eksempel 4: Trigonometrisk funktion

$$\int \sin(x) \cos(x) \, dx$$

**1. Substitution:**
$$u = \sin(x)$$

**2. Differentier:**
$$du = \cos(x) \, dx$$

**3. Udskift:**
$$\int \sin(x) \cos(x) \, dx = \int u \, du$$

**4. Integrer:**
$$\int u \, du = \frac{u^2}{2} + C$$

**5. Substituer tilbage:**
$$= \frac{\sin^2(x)}{2} + C$$

**Alternativ substitution:** $u = \cos(x)$ giver $-\frac{\cos^2(x)}{2} + C$ (ækvivalent!)

---

## 📐 Bestemte Integraler med Substitution

### Metode 1: Substituer tilbage til $x$

Beregn som ubestemt integral, substituer tilbage, og anvend grænser. 

### Metode 2: Ændr grænserne

Når $u = g(x)$:
- Nedre grænse: $u_a = g(a)$
- Øvre grænse: $u_b = g(b)$

$$\int_a^b f(g(x)) \cdot g'(x) \, dx = \int_{g(a)}^{g(b)} f(u) \, du$$

### Eksempel:  Ændring af grænser

$$\int_0^2 x(x^2 + 1)^3 \, dx$$

**Substitution:**
$$u = x^2 + 1 \Rightarrow du = 2x \, dx \Rightarrow x \, dx = \frac{1}{2} du$$

**Nye grænser:**
- Når $x = 0$: $u = 0^2 + 1 = 1$
- Når $x = 2$: $u = 2^2 + 1 = 5$

**Beregn:**
$$\int_0^2 x(x^2 + 1)^3 \, dx = \int_1^5 u^3 \cdot \frac{1}{2} \, du = \frac{1}{2} \left[\frac{u^4}{4}\right]_1^5$$
$$= \frac{1}{8}(5^4 - 1^4) = \frac{1}{8}(625 - 1) = \frac{624}{8} = 78$$

---

## 📊 Typiske Substitutioner - Guide

| Integrand indeholder | Prøv substitution |
|----------------------|-------------------|
| $(ax + b)^n$ | $u = ax + b$ |
| $\sqrt{ax + b}$ | $u = ax + b$ |
| $e^{ax+b}$ | $u = ax + b$ |
| $\sin(ax+b)$ eller $\cos(ax+b)$ | $u = ax + b$ |
| $f(x^n) \cdot x^{n-1}$ | $u = x^n$ |
| $\frac{f'(x)}{f(x)}$ | $u = f(x)$ |
| $f'(x) \cdot e^{f(x)}$ | $u = f(x)$ |
| $\sin(x)\cos(x)$ | $u = \sin(x)$ eller $u = \cos(x)$ |

---

## ✖️ Delvis Integration (Partiel Integration)

### Formel
$$\int u \, dv = uv - \int v \, du$$

**Alternativ notation:**
$$\int f(x) g'(x) \, dx = f(x)g(x) - \int f'(x) g(x) \, dx$$

**Dette er den omvendte produktregel! **

### Metode

**Fremgangsmåde:**
1. Vælg hvilken del skal være $u$ (og dermed $dv$)
2. Beregn $du$ (differentier $u$)
3. Beregn $v$ (integrer $dv$)
4. Anvend formlen:  $\int u \, dv = uv - \int v \, du$
5. Beregn det nye integral $\int v \, du$

### LIATE-reglen (Vælg $u$)

Vælg $u$ i følgende prioritetsrækkefølge:
1. **L**ogaritmiske funktioner:  $\ln(x)$, $\log(x)$
2. **I**nverse trigonometriske:  $\arcsin(x)$, $\arctan(x)$
3. **A**lgebraiske (polynomier): $x^n$, $x^2 + 1$
4. **T**rigonometriske: $\sin(x)$, $\cos(x)$
5. **E**ksponentielle: $e^x$, $a^x$

---

## 📝 Eksempler på Delvis Integration

### Eksempel 1: Polynomium gange eksponentialfunktion

$$\int x e^x \, dx$$

**1. Vælg (LIATE:  $x$ før $e^x$):**
$$u = x, \quad dv = e^x \, dx$$

**2. Beregn:**
$$du = dx, \quad v = e^x$$

**3. Anvend formel:**
$$\int x e^x \, dx = x e^x - \int e^x \, dx = x e^x - e^x + C = e^x(x - 1) + C$$

### Eksempel 2: Logaritmefunktion

$$\int \ln(x) \, dx$$

**1. Vælg (LIATE: $\ln(x)$ først):**
$$u = \ln(x), \quad dv = 1 \, dx$$

**2. Beregn:**
$$du = \frac{1}{x} \, dx, \quad v = x$$

**3. Anvend formel:**
$$\int \ln(x) \, dx = x \ln(x) - \int x \cdot \frac{1}{x} \, dx = x \ln(x) - \int 1 \, dx$$
$$= x \ln(x) - x + C = x(\ln(x) - 1) + C$$

### Eksempel 3: Polynomium gange sinus

$$\int x \sin(x) \, dx$$

**1. Vælg (LIATE: $x$ før $\sin(x)$):**
$$u = x, \quad dv = \sin(x) \, dx$$

**2. Beregn:**
$$du = dx, \quad v = -\cos(x)$$

**3. Anvend formel:**
$$\int x \sin(x) \, dx = -x \cos(x) - \int (-\cos(x)) \, dx$$
$$= -x \cos(x) + \int \cos(x) \, dx = -x \cos(x) + \sin(x) + C$$

### Eksempel 4: Polynomium af højere grad

$$\int x^2 e^x \, dx$$

**Første delvis integration:**
$$u = x^2, \quad dv = e^x \, dx$$
$$du = 2x \, dx, \quad v = e^x$$

$$\int x^2 e^x \, dx = x^2 e^x - \int 2x e^x \, dx = x^2 e^x - 2\int x e^x \, dx$$

**Anden delvis integration** (på $\int x e^x \, dx$):
$$u = x, \quad dv = e^x \, dx$$
$$du = dx, \quad v = e^x$$

$$\int x e^x \, dx = xe^x - e^x$$

**Saml:**
$$\int x^2 e^x \, dx = x^2 e^x - 2(xe^x - e^x) + C$$
$$= x^2 e^x - 2xe^x + 2e^x + C = e^x(x^2 - 2x + 2) + C$$

---

## 🔄 Gentagen Delvis Integration

### Eksempel: $\int e^x \sin(x) \, dx$

**Første delvis integration:**
$$u = \sin(x), \quad dv = e^x \, dx$$
$$du = \cos(x) \, dx, \quad v = e^x$$

$$\int e^x \sin(x) \, dx = e^x \sin(x) - \int e^x \cos(x) \, dx$$

**Anden delvis integration:**
$$u = \cos(x), \quad dv = e^x \, dx$$
$$du = -\sin(x) \, dx, \quad v = e^x$$

$$\int e^x \cos(x) \, dx = e^x \cos(x) - \int e^x (-\sin(x)) \, dx = e^x \cos(x) + \int e^x \sin(x) \, dx$$

**Sæt ind i første ligning:**
$$\int e^x \sin(x) \, dx = e^x \sin(x) - \left[e^x \cos(x) + \int e^x \sin(x) \, dx\right]$$

**Lad $I = \int e^x \sin(x) \, dx$:**
$$I = e^x \sin(x) - e^x \cos(x) - I$$
$$2I = e^x(\sin(x) - \cos(x))$$
$$I = \frac{e^x(\sin(x) - \cos(x))}{2} + C$$

---

## 📏 Bestemte Integraler med Delvis Integration

### Formel
$$\int_a^b u \, dv = [uv]_a^b - \int_a^b v \, du$$

### Eksempel

$$\int_1^e x \ln(x) \, dx$$

**Delvis integration:**
$$u = \ln(x), \quad dv = x \, dx$$
$$du = \frac{1}{x} \, dx, \quad v = \frac{x^2}{2}$$

$$\int_1^e x \ln(x) \, dx = \left[\frac{x^2}{2} \ln(x)\right]_1^e - \int_1^e \frac{x^2}{2} \cdot \frac{1}{x} \, dx$$
$$= \left[\frac{x^2}{2} \ln(x)\right]_1^e - \int_1^e \frac{x}{2} \, dx$$
$$= \left[\frac{x^2}{2} \ln(x)\right]_1^e - \left[\frac{x^2}{4}\right]_1^e$$

**Evaluér:**
$$= \left(\frac{e^2}{2} \cdot 1 - \frac{1}{2} \cdot 0\right) - \left(\frac{e^2}{4} - \frac{1}{4}\right)$$
$$= \frac{e^2}{2} - \frac{e^2}{4} + \frac{1}{4} = \frac{e^2}{4} + \frac{1}{4} = \frac{e^2 + 1}{4}$$

---

## 🎯 Kombination af Teknikker

### Eksempel:  Substitution + Delvis Integration

$$\int_0^{\pi/2} x \sin(2x) \, dx$$

**Metode 1: Direkte delvis integration**

$$u = x, \quad dv = \sin(2x) \, dx$$
$$du = dx, \quad v = -\frac{1}{2}\cos(2x)$$

$$\int x \sin(2x) \, dx = -\frac{x}{2}\cos(2x) - \int -\frac{1}{2}\cos(2x) \, dx$$
$$= -\frac{x}{2}\cos(2x) + \frac{1}{2} \cdot \frac{1}{2}\sin(2x) + C$$
$$= -\frac{x}{2}\cos(2x) + \frac{1}{4}\sin(2x) + C$$

**Evaluér fra 0 til $\pi/2$:**
$$\left[-\frac{x}{2}\cos(2x) + \frac{1}{4}\sin(2x)\right]_0^{\pi/2}$$
$$= \left(-\frac{\pi/2}{2}\cos(\pi) + \frac{1}{4}\sin(\pi)\right) - \left(0 + 0\right)$$
$$= -\frac{\pi}{4}(-1) + 0 = \frac{\pi}{4}$$

---

## 💡 Strategier og Tips

### Hvornår bruger man hvilken metode?

**Substitution:**
- Integrand har form $f(g(x)) \cdot g'(x)$
- "Indre funktion" og dens afledede er til stede
- Rationel funktion med $f'(x)$ i tæller

**Delvis integration:**
- Produkt af forskellige funktionstyper
- Logaritmefunktioner
- Inverse trigonometriske funktioner
- Polynomium gange $e^x$, $\sin(x)$, eller $\cos(x)$

### Almindelige Fejl

❌ Glemme integrationskonstanten $C$ ved ubestemte integraler
❌ Ikke ændre grænser ved substitution i bestemte integraler
❌ Forkert valg af $u$ og $dv$ ved delvis integration (brug LIATE!)
❌ Glemme minustegn i delvis integration

---

## 🧮 Tjekliste for Svære Integraler

```
1. Er det en standard stamfunktion? → Brug tabel
2. Kan det forenkles algebraisk? → Forenkl først
3. Er der "funktion i funktion"? → Substitution
4. Er det et produkt? → Delvis integration
5. Kan logaritmeregler hjælpe? → Omskriv
6. Trigonometriske identiteter? → Omskriv
7. Kan det opdeles i flere led? → Opdel og integrer
```

---

## 📊 Avancerede Eksempler

### Eksempel 1: Kombination

$$\int \frac{\ln(x)}{x^2} \, dx$$

**Delvis integration:**
$$u = \ln(x), \quad dv = \frac{1}{x^2} \, dx = x^{-2} \, dx$$
$$du = \frac{1}{x} \, dx, \quad v = -\frac{1}{x}$$

$$\int \frac{\ln(x)}{x^2} \, dx = -\frac{\ln(x)}{x} - \int -\frac{1}{x} \cdot \frac{1}{x} \, dx$$
$$= -\frac{\ln(x)}{x} + \int \frac{1}{x^2} \, dx = -\frac{\ln(x)}{x} - \frac{1}{x} + C$$
$$= -\frac{\ln(x) + 1}{x} + C$$

### Eksempel 2: Dobbelt substitution

$$\int \sin(\sqrt{x}) \, dx$$

**Første substitution:**
$$u = \sqrt{x} \Rightarrow x = u^2$$
$$dx = 2u \, du$$

$$\int \sin(\sqrt{x}) \, dx = \int \sin(u) \cdot 2u \, du = 2\int u \sin(u) \, du$$

**Delvis integration:**
$$v = u, \quad dw = \sin(u) \, du$$
$$dv = du, \quad w = -\cos(u)$$

$$2\int u \sin(u) \, du = 2\left[-u\cos(u) + \int \cos(u) \, du\right]$$
$$= 2[-u\cos(u) + \sin(u)] + C$$

**Substituer tilbage:**
$$= 2[-\sqrt{x}\cos(\sqrt{x}) + \sin(\sqrt{x})] + C$$

---

## 🔗 Relaterede Emner
- [[06-Differentationsregler|Kæderegel og produktregel (omvendte processer)]]
- [[07-Integration|Grundlæggende integration]]
- [[09-Vektorregning|Vektorregning]]

---

*Navigation:  [[00-Index|Tilbage til index]] | [[07-Integration|← Forrige]] | [[09-Vektorregning|Næste →]]*