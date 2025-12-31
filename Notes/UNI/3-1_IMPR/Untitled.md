# IMPR – Dybdegående Samlet Overblik

Dette dokument er et **komplet, struktureret og dybdegående overblik** over alt det centrale stof i IMPR (Imperativ Programmering i C), baseret på:

- De nævnte **AAU‑videolektioner**
    
- Klassiske C‑koncepter
    
- Sammenhænge mellem sprogets syntaks, semantik og runtime‑adfærd
    

Dokumentet er skrevet som om det var opdelt i **flere Markdown‑filer**, men samlet her for overblik. Hver hovedsektion kan direkte kopieres til sin egen `.md`‑fil.

---

## 00-introduktion-imperativ-programmering.md

### Hvad er imperativ programmering?

Imperativ programmering handler om:

- **Tilstand (state)**
    
- **Sekventielle kommandoer**
    
- **Ændring af variable over tid**
    

Et C‑program beskriver _hvordan_ computeren skal gøre noget – trin for trin.

Centralt:

- Variable repræsenterer hukommelsespladser
    
- Statements ændrer tilstand
    
- Programflow styres eksplicit
    

```c
x = x + 1;
```

Dette er ikke matematik – det er en **tilstandsændring**.

---

## 01-operatorer-grundlæggende.md

### Aritmetiske operatorer

- `+ - * / %`
    
- Heltalsdivision vs. floating‑point division
    

```c
5 / 2   // 2
5.0 / 2 // 2.5
```

### Assignment vs lighed

- `=` tildeling
    
- `==` sammenligning
    

```c
x = 5;      // assignment
x == 5;     // boolean udtryk
```

### Sammensatte assignments

```c
x += 5;
x <<= 1;
```

---

## 02-logiske-og-betingede-udtryk.md

### Logiske operatorer

- `&&` AND
    
- `||` OR
    
- `!` NOT
    

### Short‑circuit evaluation

```c
if (p != NULL && p->x > 0)
```

Anden del evalueres kun hvis første er sand.

### Ternær operator

```c
int abs = x < 0 ? -x : x;
```

---

## 03-kontrolstrukturer.md

### if / else

- Valgbaseret flow
    

### for‑løkker

```c
for (int i = 0; i < n; i++)
```

### while / do‑while

- Sentinel‑kontrol
    
- Flag‑kontrol
    

### Hop‑kommandoer

- `break`
    
- `continue`
    
- `return`
    

---

## 04-arrays-og-pointere.md

### Arrays

- Kontiguert hukommelse
    
- Fast størrelse
    

```c
int a[10];
```

### Arrays = pointere (næsten)

```c
a[i] == *(a + i)
```

### Flerdimensionelle arrays

```c
int m[ROWS][COLS];
```

- Row‑major layout
    

### Åbne arrays som parametre

```c
void f(int a[][COLS]);
```

---

## 05-pointeraritmetik-og-byteforståelse.md

### Pointeraritmetik

```c
p + 1  // rykker sizeof(*p) bytes
```

### Casting til char*

Muliggør byte‑vis adgang

### Endianness

- Little endian
    
- Big endian
    

---

## 06-funktioner.md

### Formelle vs aktuelle parametre

```c
int f(int x) { return x + 1; }
f(5);
```

### Mange parametre – designproblem

- Overvej structs
    
- Overvej returværdier
    

### Funktionspointere

```c
double (*op)(double, double);
```

Bruges bl.a. i `qsort`

---

## 07-sortering-og-algoritmer.md

### Bubblesort

- O(n²)
    
- Stabil
    
- Simpel
    

### qsort

```c
qsort(arr, n, sizeof(int), cmp);
```

Sammenligningsfunktion:

```c
int cmp(const void *a, const void *b)
```

---

## 08-dynamiske-datastrukturer-lister.md

### Kædede lister

```c
struct node {
  int value;
  struct node *next;
};
```

### Operationer

- Indsæt
    
- Slet
    
- Gennemløb
    

### Varianter

- Dobbeltkædet
    
- Cirkulær
    

---

## 09-dynamiske-datastrukturer-traeer.md

### Træer som rekursive strukturer

```c
struct tree {
  int value;
  struct tree *left, *right;
};
```

### Traversering

- Pre‑order
    
- In‑order
    
- Post‑order
    

### Binære søgetræer

- Sorteret struktur
    
- Balance er afgørende
    

---

## 10-associative-arrays-og-hash.md

### Problemet

Arrays kan ikke indekseres med tekst

### Løsning

- Hash‑funktion
    
- Kollisioner
    

### Teknikker

- Linear probing
    
- Separate chaining
    

---

## 11-bitvise-operatorer-og-talsystemer.md

### Talsystemer

- Binær (2)
    
- Oktal (8)
    
- Decimal (10)
    
- Hex (16)
    

### Bitvise operatorer

- `& | ^ ~ << >>`
    

Eksempel:

```c
flags |= 0x04;
```

---

## 12-enums-og-symbolik.md

### enum

```c
enum day { MON, TUE, WED };
```

### Fordele

- Læselighed
    
- Type‑sikkerhed
    

### enum som bitmasker

Avanceret brug

---

## 13-input-output.md

### printf

- Field width
    
- Precision
    

### scanf

- Returnerer antal succesfulde læsninger
    
- Scan‑sets
    

```c
scanf("%[^-]", code);
```

---

## 14-sammenhaenge-og-helhed.md

Når du mestrer IMPR, mestrer du:

- Hukommelse
    
- Kontrolflow
    
- Datastrukturer
    
- Algoritmisk tænkning
    

Dette er fundamentet for:

- Operativsystemer
    
- Netværk
    
- Embedded
    
- Game engines
    
- Sikkerhed
    

---

## Afslutning

Dette materiale svarer til et **fuldt kompendium**.

👉 Næste skridt kan være:

- Øvelsesopgaver pr. kapitel
    
- Visuelle memory‑diagrammer
    
- Eksamenstræning
    
- Sammenligning med Java / C++
    

Sig bare til 👍