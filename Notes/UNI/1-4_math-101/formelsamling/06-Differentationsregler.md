## ✖️ Produktreglen

### Regel
Hvis $f(x) = u(x) \cdot v(x)$, da: 
$$f'(x) = u'(x) \cdot v(x) + u(x) \cdot v'(x)$$

**Huskesætning:** "Første ganget med afledede af anden PLUS anden ganget med afledede af første"

### Notation
$$(u \cdot v)' = u' \cdot v + u \cdot v'$$

### Eksempel 1: Polynomium gange eksponentialfunktion

$$f(x) = x^2 \cdot e^x$$

**Identificer:**
- $u(x) = x^2 \Rightarrow u'(x) = 2x$
- $v(x) = e^x \Rightarrow v'(x) = e^x$

**Anvend produktreglen:**
$$f'(x) = 2x \cdot e^x + x^2 \cdot e^x = e^x(2x + x^2) = xe^x(2 + x)$$

### Eksempel 2: Trigonometrisk funktion gange polynomium

$$f(x) = x \sin(x)$$

**Identificer:**
- $u(x) = x \Rightarrow u'(x) = 1$
- $v(x) = \sin(x) \Rightarrow v'(x) = \cos(x)$

**Anvend produktreglen:**
$$f'(x) = 1 \cdot \sin(x) + x \cdot \cos(x) = \sin(x) + x\cos(x)$$

### Eksempel 3: Produkt af tre funktioner

$$f(x) = u(x) \cdot v(x) \cdot w(x)$$

**Strategi:** Behandl først to som produkt, anvend derefter reglen igen

$$f'(x) = (u \cdot v)' \cdot w + (u \cdot v) \cdot w'$$
$$f'(x) = (u'v + uv') \cdot w + uv \cdot w'$$
$$f'(x) = u'vw + uv'w + uvw'$$

**Eksempel:**
$$f(x) = x^2 \sin(x) e^x$$
$$f'(x) = 2x \sin(x) e^x + x^2 \cos(x) e^x + x^2 \sin(x) e^x$$
$$f'(x) = e^x(2x\sin(x) + x^2\cos(x) + x^2\sin(x))$$

---

## ➗ Kvotientreglen

### Regel
Hvis $f(x) = \frac{u(x)}{v(x)}$, da:
$$f'(x) = \frac{u'(x) \cdot v(x) - u(x) \cdot v'(x)}{(v(x))^2}$$

**Huskesætning:** "Nævner gange afledede af tæller MINUS tæller gange afledede af nævner - alt sammen divideret med nævner i anden"

**Kort:** "LO dHI minus HI dLO over LO LO" (Low·dHigh - High·dLow over Low²)

### Notation
$$\left(\frac{u}{v}\right)' = \frac{u' \cdot v - u \cdot v'}{v^2}$$

### Eksempel 1: Rationel funktion

$$f(x) = \frac{x^2}{x+1}$$

**Identificer:**
- $u(x) = x^2 \Rightarrow u'(x) = 2x$
- $v(x) = x+1 \Rightarrow v'(x) = 1$

**Anvend kvotientreglen:**
$$f'(x) = \frac{2x(x+1) - x^2 \cdot 1}{(x+1)^2} = \frac{2x^2 + 2x - x^2}{(x+1)^2} = \frac{x^2 + 2x}{(x+1)^2}$$

### Eksempel 2: Eksponentialfunktion i nævner

$$f(x) = \frac{x}{e^x}$$

**Identificer:**
- $u(x) = x \Rightarrow u'(x) = 1$
- $v(x) = e^x \Rightarrow v'(x) = e^x$

**Anvend kvotientreglen:**
$$f'(x) = \frac{1 \cdot e^x - x \cdot e^x}{(e^x)^2} = \frac{e^x(1-x)}{e^{2x}} = \frac{1-x}{e^x}$$

### Eksempel 3: Trigonometrisk kvotient

$$f(x) = \frac{\sin(x)}{\cos(x)} = \tan(x)$$

**Identificer:**
- $u(x) = \sin(x) \Rightarrow u'(x) = \cos(x)$
- $v(x) = \cos(x) \Rightarrow v'(x) = -\sin(x)$

**Anvend kvotientreglen:**
$$f'(x) = \frac{\cos(x) \cdot \cos(x) - \sin(x) \cdot (-\sin(x))}{\cos^2(x)}$$
$$f'(x) = \frac{\cos^2(x) + \sin^2(x)}{\cos^2(x)} = \frac{1}{\cos^2(x)}$$

Dette bekræfter:  $(\tan(x))' = \frac{1}{\cos^2(x)}$ ✓

---

## 🔗 Kædereglen

### Regel
Hvis $f(x) = g(h(x))$ (sammensat funktion), da:
$$f'(x) = g'(h(x)) \cdot h'(x)$$

**Alternative notation:**
Hvis $y = g(u)$ og $u = h(x)$:
$$\frac{dy}{dx} = \frac{dy}{du} \cdot \frac{du}{dx}$$

**Huskesætning:** "Ydre afledet af indre GANGE afledede af indre"

### Identificering af Sammensatte Funktioner

**Eksempel:** $f(x) = (x^2 + 1)^5$

- Ydre funktion: $g(u) = u^5$
- Indre funktion:  $h(x) = x^2 + 1$
- Sammensætning: $f(x) = g(h(x)) = (h(x))^5$

### Eksempel 1: Polynomium i potens

$$f(x) = (x^2 + 3x)^4$$

**Identificer:**
- Ydre:  $g(u) = u^4 \Rightarrow g'(u) = 4u^3$
- Indre: $h(x) = x^2 + 3x \Rightarrow h'(x) = 2x + 3$

**Anvend kædereglen:**
$$f'(x) = 4(x^2 + 3x)^3 \cdot (2x + 3)$$

### Eksempel 2: Eksponentialfunktion med indre funktion

$$f(x) = e^{x^2}$$

**Identificer:**
- Ydre: $g(u) = e^u \Rightarrow g'(u) = e^u$
- Indre: $h(x) = x^2 \Rightarrow h'(x) = 2x$

**Anvend kædereglen:**
$$f'(x) = e^{x^2} \cdot 2x = 2xe^{x^2}$$

### Eksempel 3: Logaritme med indre funktion

$$f(x) = \ln(x^2 + 1)$$

**Identificer:**
- Ydre: $g(u) = \ln(u) \Rightarrow g'(u) = \frac{1}{u}$
- Indre: $h(x) = x^2 + 1 \Rightarrow h'(x) = 2x$

**Anvend kædereglen:**
$$f'(x) = \frac{1}{x^2 + 1} \cdot 2x = \frac{2x}{x^2 + 1}$$

### Eksempel 4: Trigonometrisk funktion med indre funktion

$$f(x) = \sin(3x)$$

**Identificer:**
- Ydre:  $g(u) = \sin(u) \Rightarrow g'(u) = \cos(u)$
- Indre: $h(x) = 3x \Rightarrow h'(x) = 3$

**Anvend kædereglen:**
$$f'(x) = \cos(3x) \cdot 3 = 3\cos(3x)$$

### Eksempel 5: Dobbelt kæderegel

$$f(x) = e^{\sin(x^2)}$$

**Strategi:** Arbejd udefra og ind

**Første lag:**
- $f(x) = e^{u}$ hvor $u = \sin(x^2)$
- $f'(x) = e^{u} \cdot u' = e^{\sin(x^2)} \cdot (\sin(x^2))'$

**Andet lag:**
- $u = \sin(v)$ hvor $v = x^2$
- $u' = \cos(v) \cdot v' = \cos(x^2) \cdot 2x$

**Samlet:**
$$f'(x) = e^{\sin(x^2)} \cdot \cos(x^2) \cdot 2x = 2x \cos(x^2) e^{\sin(x^2)}$$

---

## 🎯 Kombination af Regler

### Eksempel 1: Produktregel + Kæderegel

$$f(x) = x \cdot e^{x^2}$$

**Produktregel:**
- $u = x \Rightarrow u' = 1$
- $v = e^{x^2} \Rightarrow v' = e^{x^2} \cdot 2x$ (kæderegel!)

$$f'(x) = 1 \cdot e^{x^2} + x \cdot e^{x^2} \cdot 2x = e^{x^2}(1 + 2x^2)$$

### Eksempel 2: Kvotientregel + Kæderegel

$$f(x) = \frac{e^{2x}}{x^2 + 1}$$

**Kvotientregel:**
- $u = e^{2x} \Rightarrow u' = 2e^{2x}$ (kæderegel!)
- $v = x^2 + 1 \Rightarrow v' = 2x$

$$f'(x) = \frac{2e^{2x}(x^2+1) - e^{2x} \cdot 2x}{(x^2+1)^2}$$
$$f'(x) = \frac{2e^{2x}(x^2 + 1 - x)}{(x^2+1)^2} = \frac{2e^{2x}(x^2 - x + 1)}{(x^2+1)^2}$$

### Eksempel 3: Alle tre regler

$$f(x) = \frac{x \sin(x^2)}{e^x}$$

**Kvotientregel:**
- Tæller: $u = x \sin(x^2)$
- Nævner: $v = e^x \Rightarrow v' = e^x$

**Differentier tæller (produktregel + kæderegel):**
$$u' = 1 \cdot \sin(x^2) + x \cdot \cos(x^2) \cdot 2x = \sin(x^2) + 2x^2\cos(x^2)$$

**Saml det hele:**
$$f'(x) = \frac{[\sin(x^2) + 2x^2\cos(x^2)] \cdot e^x - x\sin(x^2) \cdot e^x}{e^{2x}}$$
$$f'(x) = \frac{e^x[\sin(x^2) + 2x^2\cos(x^2) - x\sin(x^2)]}{e^{2x}}$$
$$f'(x) = \frac{\sin(x^2)(1-x) + 2x^2\cos(x^2)}{e^x}$$

---

## 📋 Hurtig Reference:  Sammensatte Funktioner

| Funktion | Afledede |
|----------|----------|
| $(ax + b)^n$ | $n(ax+b)^{n-1} \cdot a$ |
| $e^{ax}$ | $ae^{ax}$ |
| $a^{f(x)}$ | $a^{f(x)} \ln(a) \cdot f'(x)$ |
| $\ln(f(x))$ | $\frac{f'(x)}{f(x)}$ |
| $\sin(ax)$ | $a\cos(ax)$ |
| $\cos(ax)$ | $-a\sin(ax)$ |
| $\tan(ax)$ | $\frac{a}{\cos^2(ax)}$ |
| $\sqrt{f(x)}$ | $\frac{f'(x)}{2\sqrt{f(x)}}$ |

---

## 🧮 Logaritmisk Differentiation

For funktioner af typen $f(x) = u(x)^{v(x)}$:

**Metode:**
1. Tag logaritme: $\ln(f(x)) = v(x) \ln(u(x))$
2. Differentier begge sider (implicit differentiation)
3. Isolér $f'(x)$

### Eksempel: $f(x) = x^x$

**1. Tag logaritme:**
$$\ln(f(x)) = \ln(x^x) = x \ln(x)$$

**2. Differentier:**
$$\frac{f'(x)}{f(x)} = 1 \cdot \ln(x) + x \cdot \frac{1}{x} = \ln(x) + 1$$

**3. Isolér:**
$$f'(x) = f(x)[\ln(x) + 1] = x^x(\ln(x) + 1)$$

---

## 💡 Strategier og Tips

### Identificering af Regler - Beslutningsdiagram

```
Er funktionen et produkt? 
├─ Ja → Produktregel (eventuelt med kæderegel på faktorer)
└─ Nej → Er funktionen en kvotient?
    ├─ Ja → Kvotientregel (eventuelt med kæderegel på tæller/nævner)
    └─ Nej → Er funktionen sammensat (funktion i funktion)?
        ├─ Ja → Kæderegel
        └─ Nej → Basisregler (potens, sum, konstant)
```

### Almindelige Fejl

❌ $(fg)' = f'g'$ - **FORKERT**
✅ $(fg)' = f'g + fg'$ - **KORREKT** (produktregel)

❌ $\left(\frac{f}{g}\right)' = \frac{f'}{g'}$ - **FORKERT**
✅ $\left(\frac{f}{g}\right)' = \frac{f'g - fg'}{g^2}$ - **KORREKT** (kvotientregel)

❌ $(f(g(x)))' = f'(g'(x))$ - **FORKERT**
✅ $(f(g(x)))' = f'(g(x)) \cdot g'(x)$ - **KORREKT** (kæderegel)

### Praksis Tips

**Produktregel:** Når du ser to adskilte funktioner ganget sammen
**Kvotientregel:** Når du ser brøkstreg
**Kæderegel:** Når du ser "funktion inde i funktion" - parenteser, eksponent, argument

---

## 🔬 Avancerede Eksempler

### Eksempel 1: Kompleks sammensætning

$$f(x) = \ln\left(\frac{\sqrt{x^2+1}}{e^x}\right)$$

**Forenkling først (logaritmeregneregler):**
$$f(x) = \ln(\sqrt{x^2+1}) - \ln(e^x) = \frac{1}{2}\ln(x^2+1) - x$$

**Differentiation:**
$$f'(x) = \frac{1}{2} \cdot \frac{2x}{x^2+1} - 1 = \frac{x}{x^2+1} - 1 = \frac{x - x^2 - 1}{x^2+1} = \frac{-x^2 + x - 1}{x^2+1}$$

### Eksempel 2: Implicit differentiation

Givet ligning:  $x^2 + y^2 = 25$

Find $\frac{dy}{dx}$: 

**Differentier begge sider med hensyn til $x$:**
$$2x + 2y \frac{dy}{dx} = 0$$

**Isolér:**
$$\frac{dy}{dx} = -\frac{x}{y}$$

---

## 🔗 Relaterede Emner
- [[05_Introduktion_Differentialregning|Grundlæggende differentiation]]
- [[07_Integration|Integration (omvendt proces)]]
- [[08_Avanceret_Integration|Integration ved substitution (relateret til kæderegel)]]

---

*Navigation: [[00_Index|Tilbage til index]] | [[05_Introduktion_Differentialregning|← Forrige]] | [[07_Integration|Næste →]]*