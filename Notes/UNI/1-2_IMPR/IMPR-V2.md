
Dette dokument gennemgår alt det vigtigste læringsstof fra IMPR-kurset i C, opdelt i emner med dybdegående forklaringer og vigtige termer. Fokus er kun på læring og forståelse.

---

## 1. Anvendelse af `qsort`

- `qsort` bruges til at sortere arrays i C.
    
- Parametre: pointer til array, antal elementer, størrelse af element, pointer til sammenligningsfunktion.
    
- Sammenligningsfunktionen:
    
    - Skal returnere negativt, nul eller positivt.
        
    - Modtager to `const void*` som argumenter.
        
    - Eksempel:
        
        ```c
        int cmp(const void* a, const void* b) {
            return (*(int*)a - *(int*)b);
        }
        ```
        
- Kan bruges med alle datatyper gennem typecasting.
    

## 2. Arrays af flere dimensioner

- Et 2D-array er et array af arrays.
    
- Initialisering:
    
    ```c
    int arr[3][4];
    ```
    
- Subscript notation: `arr[i][j]`.
    
- Forkert: `arr[i,j]` (bruger komma-operator, ikke 2D-index).
    
- Række/søjle-model og fysisk lagring i hukommelsen (row-major order).
    
- Kan passeres til funktioner som pointere; første dimension kan være "åben".
    

## 3. Assignment operatorer

- `=` bruges til at tildele værdi.
    
- Kontra == (sammenligning).
    
- Compound assignments: `+=`, `-=`, `*=`, `/=`.
    
- Increment og decrement: `++`, `--` (prefix og postfix).
    
- Assignment-udtryk returnerer værdien.
    

## 4. Associative Arrays

- Bruges til at knytte nøgler til værdier.
    
- Hash-funktion `h` bruges til at beregne indeks.
    
- Håndtering af kollisioner: lineær probing, separate chaining.
    
- Indsættelse og søgning baseret på nøgler.
    

## 5. Betingede udtryk (ternary operator)

- Format: `condition ? expr1 : expr2`
    
- Kan erstatte `if-else` i simple situationer.
    
- Prioritet og associering er vigtig.
    
- Kan bruges som deludtryk.
    

## 6. Binære og unære operatorer

- Binære: kræver to operandere (`+`, `-`).
    
- Unære: kræver én operand (`-x`, `!x`).
    
- Prefix/postfix: `++i` vs `i++`.
    
- Operator overloading (C++ specifik) – ikke relevant i C.
    

## 7. Talsystemer

- Binært, oktalt, decimalt, hexadecimalt.
    
- Konvertering mellem systemer: base2, base10, base16.
    
- Hexadecimale tal er praktiske: grupper af 4 bit.
    
- 16-bit mønstre, bitmasker.
    

## 8. Bitvise operatorer

- `>>`, `<<`, `&`, `|`, `^`, `~`.
    
- Kan kombineres med assignment: `>>=`, `<<=`.
    
- Bruges til flags, bitmanipulation.
    

## 9. Bubblesort

- Simpel sorteringsalgoritme.
    
- Sammenligner nabo-elementer og bytter dem.
    
- Effektivitet: O(n^2).
    
- Kan omskrives som funktion `do_bubble`.
    

## 10. Aritmetiske operatorer

- Addition `+`, subtraktion `-`, multiplikation `*`, division `/`, modulo `%`.
    
- Heltalsdivision vs. floating point.
    
- Prefix unary `+` og `-`.
    
- Prioriteter afgør rækkefølge.
    

## 11. Logiske operatorer

- `!` (not), `&&` (and), `||` (or).
    
- Sandhedstabeller:
    
    - `!true` = false
        
    - `true && false` = false
        
    - `true || false` = true
        
- Short-circuit evaluation.
    

## 12. Dynamiske datastrukturer: kædede lister

- Lineære lister med `struct list_node`.
    
- Indsættelse, sletning, traversal.
    
- Dobbeltkædede lister: forlæns og baglæns traversal.
    
- Cirkulære lister.
    
- Håndtering af head pointer og deallokering.
    

## 13. Dynamiske datastrukturer: træer

- Binære træer (`struct tree_node`).
    
- Terminologi: root, leaf, parent, child, subtree.
    
- Traversal: pre-order, in-order, post-order.
    
- Binære søgetræer (BST), indsættelse, søgning, sletning.
    
- Balancerede vs. skæve træer.
    

## 14. Iterative kontrolstrukturer

- `for`, `while`, `do-while`.
    
- Counter-controlled, sentinel-controlled, input validation, flag-controlled loops.
    
- Logiske udtryk styrer iteration.
    

## 15. Enumerationtyper

- `enum` bruges til at definere symbolske konstanter.
    
- Kan bruges i `switch` og andre beslutningsstrukturer.
    
- Kan typecastes.
    

## 16. For-løkker

- Traditionel form: `for(initialization; condition; increment)`.
    
- Kan håndtere flere variable.
    
- Ækvivalent med `while`.
    

## 17. Arrays og pointere

- Arrays kan betragtes som pointere til første element.
    
- Pointeraritmetik tilgår elementer.
    
- Byte-level adgang via `char*`.
    
- Little endian vs. big endian.
    

## 18. Formateret input/output: `printf` og `scanf`

- Placeholders: `%d`, `%f`, `%s`.
    
- Minimal field width, precision.
    
- `sprintf` til konvertering til string.
    
- `scanf` og scansets, returværdi.
    

## 19. Funktioner med parametre

- Input-parametre: giver data til funktionen.
    
- Output-parametre: pointere til variabler.
    
- Globale vs. lokale variable.
    
- Multiple parametre og return flow.
    

## 20. Funktionspointere

- Pointere til funktioner tillader at passere funktioner som parametre.
    
- Eksempel: `double (*func)(double, double)`.
    
- Anvendes til fleksible algoritmer.
    

## 21. Hop-kommandoer

- `break`, `continue` i loops.
    
- `break` i switch.
    
- `return` i funktioner.
    
- Nested loops håndtering.
    

## 22. Imperativ programmering

- Fokus på sekvens, selektion, iteration.
    
- Assignment som grundlæggende byggesten.
    
- Abstraktion via funktioner.
    

## 23. Include guards

- Forhindrer dobbelt inkludering af headerfiler.
    
- Struktur:
    
    ```c
    #ifndef HEADER_H
    #define HEADER_H
    // kode
    #endif
    ```
    

## 24. Komma-operatoren

- Sekventielle udtryk: `expr1, expr2`.
    
- Kan bruges i for-løkker.
    
- Ikke det samme som komma i parameterliste.
    

## 25. Konvertering mellem tal og tekst

- `atoi`, `atol`, `atof`.
    
- `strtol`, `strtod` for mere kontrol.
    
- `sprintf` til tal til tekst.
    
- `sscanf` som alternativ til konvertering.
    

## 26. Short-circuit evaluation

- `&&` og `||` stopper evaluering når resultat kan bestemmes.
    
- Bruges til effektivitet og sikkerhed.
    

## 27. Leksikografisk ordning

- Sammenligning af tekststrenge efter alfabetisk rækkefølge.
    
- ASCII-værdi afgør rækkefølge.
    
- `strcmp` funktion.
    

## 28. Opsummering arrays

- Arrays kan initialiseres, traverseres, kopieres element-for-element.
    
- Incomplete arrays som parametre.
    
- Returnering kræver statisk lokal array for sikkerhed.
    
- Pointeraritmetik til manipulation.
    

## 29. Datatyper

- Heltal: `int`, `short`, `long`, `unsigned`.
    
- Floating point: `float`, `double`.
    
- Char, void, pointere.
    
- Type valg afhænger af præcision og størrelse.
    

---
