

> **Formål**: Dette dokument er et dybdegående, men overskueligt reference- og læringsværk for imperativ programmering i C. Det kombinerer pensum (IMPR) med _hvordan maskinen faktisk arbejder_, typiske fejl, mentale modeller og best practices.

---

## 0. Den Imperative Model (Fundamentet)

Imperativ programmering beskriver **hvordan programtilstanden ændres over tid**.

**Kerneprincipper**:

- **Sekventiel eksekvering** – statements udføres én ad gangen
    
- **Program State** – data i hukommelsen er sandheden
    
- **Assignment (=)** – ændrer state (ikke matematik)
    
- **Kontrolflow** – styrer rækkefølgen (`if`, `for`, `while`, `return`)
    

> C er tæt på maskinen. Der er ingen sikkerhedsnet.

---

## 1. C Memory Model (Essentiel forståelse)

### 1.1 Memory Segments

- **Text segment** – programkode
    
- **Global / Static** – globale og `static` variabler
    
- **Stack** – lokale variable, funktionskald
    
- **Heap** – dynamisk hukommelse (`malloc`)
    

### 1.2 Storage Duration

- Automatic (stack)
    
- Static (global / `static`)
    
- Dynamic (heap)
    

### 1.3 Object Lifetime

- Hvornår objektet oprettes
    
- Hvornår det ødelægges
    

### 1.4 Undefined Behavior (UB)

Eksempler:

- Out-of-bounds array access
    
- Brug af uinitialiserede variable
    
- Double free / use-after-free
    
- Signed integer overflow
    

> UB betyder: _alt kan ske – også at programmet virker_.

---

## 2. Datatyper & Repræsentation

- `char`, `short`, `int`, `long`, `unsigned`
    
- `float`, `double`
    
- Pointere og `void`
    

### Endianness

- Little endian vs big endian
    

---

## 3. Assignment & Expressions

- `=` ændrer state
    
- Assignment er et udtryk og returnerer en værdi
    
- Compound assignments: `+=`, `-=`, `*=`
    

### Prefix vs Postfix

- `++i` (increment først)
    
- `i++` (brug værdi, increment senere)
    

---

## 4. Evaluation Order & Sequence Points

Nogle udtryk har **ikke defineret evalueringsrækkefølge**.

```c
i = i++ + 1; // Undefined Behavior
```

Vigtige begreber:

- Sequence points
    
- Side effects
    

---

## 5. Kontrolstrukturer

### Selektion

- `if`, `else`, `switch`
    

### Iteration

- `for`, `while`, `do-while`
    
- Counter-, sentinel- og flag-controlled loops
    

### Jump statements

- `break`, `continue`, `return`
    

---

## 6. Arrays & Multidimensionelle Arrays

- Arrays er contiguous memory
    
- 2D arrays er arrays af arrays
    
- Row-major order
    

```c
int a[3][4];
```

> `a[i, j]` er forkert – det er komma-operatoren.

---

## 7. Pointere (Det vigtigste emne i C)

- Pointer = adresse
    
- Dereferencing = hukommelsesadgang
    

### Pointer Arithmetic

- Skaleres med `sizeof(type)`
    

### Aliasing

- Flere pointere til samme hukommelse
    
- Kan ødelægge optimeringer
    

### `restrict`

- Lover compiler at der ikke er aliasing
    

---

## 8. Dynamisk Hukommelse

- `malloc`, `calloc`, `realloc`, `free`
    

Regler:

- Én ejer af hukommelsen
    
- Hver `malloc` → præcis én `free`
    

---

## 9. Funktioner & Call Stack

- Pass-by-value (altid)
    
- Pointere giver effekt af pass-by-reference
    

### Stack Frames

- Parametre
    
- Lokale variable
    
- Return address
    

---

## 10. Funktionspointere

```c
double (*op)(double, double);
```

Anvendes til:

- Callbacks
    
- Sortering (`qsort`)
    
- Strategimønstre
    

---

## 11. Standardbibliotek & I/O

### `printf` / `scanf`

- Format specifiers
    
- Returværdier (fejlhåndtering!)
    

### String-funktioner

- `strcmp`, `strcpy`, `strlen`
    

---

## 12. Bit-operationer & Talsystemer

- `&`, `|`, `^`, `~`, `<<`, `>>`
    
- Flags og bitmasker
    

Hex = praktisk repræsentation af bits

---

## 13. Datastrukturer (Imperativ tilgang)

### Kædede lister

- Ownership
    
- Invariants
    

### Træer

- Traversals
    
- BST regler
    

---

## 14. Enums & Symbolik

```c
enum State { IDLE, RUNNING, STOPPED };
```

- Læselighed
    
- Type-sikkerhed (begrænset)
    

---

## 15. Preprocessor

- `#include`
    
- Include guards
    
- `#define`
    

> Macros er tekstsubstitution – ikke funktioner.

---

## 16. Error Handling i C

- Return codes
    
- `errno`
    
- Sentinel values
    
- `assert`
    

---

## 17. Common Pitfalls

- Glemme initialisering
    
- Off-by-one errors
    
- Memory leaks
    
- Over-clever code
    

---

## 18. Idiomatic & Safe C

- Simpel kontrolflow
    
- Små funktioner
    
- Klar ejerskab af data
    
- Læsbarhed > cleverness
    

---

## 19. Imperativ Programmering – Opsummering

Imperativ C handler om:

- Kontrol over hukommelse
    
- Eksplcit state-ændring
    
- Forståelse af maskinen
    

> Hvis du forstår dette dokument, forstår du _hvorfor_ C virker.

---

**IMPR-V3** er tænkt som et opslagsværk du kan vende tilbage til igen og igen – ikke bare til eksamen, men som programmør.