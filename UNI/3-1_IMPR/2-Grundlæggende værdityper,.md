
## Heltalstyper,
    
    - **char** → Typisk 1 byte, bruges til tegn eller små tal.,
    
    - **signed char** → 1 byte, kan være negativ.,
    
    - **unsigned char** → 1 byte, kun ikke-negative værdier.,
    
    - **short / short int** → Mindst 16 bit, små heltal.,
    
    - **unsigned short** → Som short, men ikke-negativ.,
    
    - **int** → Standard heltal (typisk 32 bit).,
    
    - **unsigned int** → Som int, men ikke-negativ.,
    
    - **long** → Mindst 32 bit, større heltal.,
    
    - **unsigned long** → Som long, men ikke-negativ.,
    
    - **long long** → Mindst 64 bit, meget store heltal.,
    
    - **unsigned long long** → Som long long, men ikke-negativ.,
    
    ## Komma-tal (flydetyper),
    
    - **float** → Enkeltpræcision (~6 cifre).,
    
    - **double** → Dobbeltpræcision (~15 cifre).,
    
    - **long double** → Udvidet præcision (afhænger af system).,
    
    ## Andre grundtyper,
    
    - **_Bool** → Boolesk type (C99, værdier 0 eller 1).,
    
    - **void** → Ingen værdi (funktion uden returværdi).,
    
    ## Afledte typer,
    
    - **Arrays** → Fast størrelse af elementer (int arr[10];).,
    
    - **Pekere** → Holder en hukommelsesadresse (int *p;).,
    
    - **Funktioner** → Kodeblokke med returtype (int f(int x);).,
    
    - **Strukturer** → Samling af variabler (struct Point { int x; int y; };).,
    
    - **Unioner** → Fælles hukommelse mellem medlemmer (union Data { int i; float f; };).,
    
    - **Enumerationer** → Navngivne heltalskonstanter (enum Color { RED, GREEN };).,
    
    ny
    
2. _[_14:17_]_
    
    # Operatorer i C,
    
    ## Aritmetiske operatorer,
    
    - **+** → Addition.,
    
    - **-** → Subtraktion / negation.,
    
    - ***** → Multiplikation.,
    
    - **/** → Division.,
    
    - **%** → Rest (modulus).,
    
    ## Ink./dek.,
    
    - **++** → Plus 1 (før/efter).,
    
    - **--** → Minus 1 (før/efter).,
    
    ## Relationelle operatorer,
    
    - **==** → Lige med.,
    
    - **!=** → Ikke lige med.,
    
    - **<** → Mindre end.,
    
    - **>** → Større end.,
    
    - **<=** → Mindre end eller lig.,
    
    - **>=** → Større end eller lig.,
    
    ## Logiske operatorer,
    
    - **&&** → Logisk OG.,
    
    - **||** → Logisk ELLER.,
    
    - **!** → Logisk IKKE.,
    
    ## Bitvise operatorer,
    
    - **&** → Bitvis OG.,
    
    - **|** → Bitvis ELLER.,
    
    - **^** → Bitvis XOR (eksklusiv eller).,
    
    - **~** → Bitvis IKKE (flipper bits).,
    
    - **<<** → Venstreskift.,
    
    - **>>** → Højreskift.,
    
    ## Tildeling,
    
    - **=** → Simpel tildeling.,
    
    - **+=, -=, *=, /=, %=** → Kombineret regning + tildeling.,
    
    - **<<=, >>=** → Skift + tildeling.,
    
    - **&=, ^=, |=** → Bitvise kombinationer + tildeling.,
    
    ## Betinget,
    
    - **?:** → Ternær operator (cond ? a : b).,
    
    ## Komma,
    
    - **,** → Evaluer flere udtryk, returner sidste.,
    
    ## Peker-/hukommelsesoperatorer,
    
    - ***** → Dereference (følg peker).,
    
    - **&** → Adresse af.,
    
    - **->** → Struct-medlem via peker.,
    
    - **.** → Struct-medlem direkte.,
    
    - **sizeof** → Størrelse i bytes.,
    
    - **_Alignof** → Justeringskrav (C11).,
    
    ## Type-cast,
    
    - **(type)** → Konverter eksplicit til type.,
    
    ![❤️](https://discord.com/assets/8838f014a5d2ce59.svg)
    
    1
    
    ny
    
3. _[_14:17_]_
    
    # Nøgleord (keywords),
    
    - **auto** → Standard lagerklasse for lokale variabler.,
    
    - **break** → Afbryd løkke eller switch.,
    
    - **case** → En gren i switch.,
    
    - **char** → Tegntype.,
    
    - **const** → Uforanderlig variabel.,
    
    - **continue** → Spring resten af iterationen over.,
    
    - **default** → Standardgren i switch.,
    
    - **do** → do { } while-løkke.,
    
    - **double** → Dobbeltpræcisions-flydende tal.,
    
    - **else** → Alternativ i if.,
    
    - **enum** → Enumeration.,
    
    - **extern** → Deklaration af ekstern variabel/funktion.,
    
    - **float** → Flydende tal (enkeltpræcision).,
    
    - **for** → for-løkke.,
    
    - **goto** → Hop til label (frarådes).,
    
    - **if** → Betinget udførsel.,
    
    - **inline** → Forslag om inline-funktion (C99).,
    
    - **int** → Heltal.,
    
    - **long** → Langt heltal.,
    
    - **register** → Forslag om CPU-register.,
    
    - **restrict** → Optimeringshint for pekere (C99).,
    
    - **return** → Returnér fra funktion.,
    
    - **short** → Kort heltal.,
    
    - **signed** → Angiver type er med fortegn.,
    
    - **sizeof** → Størrelse af type/variabel.,
    
    - **static** → Bevar variabel mellem kald / intern linkage.,
    
    - **struct** → Strukturtype.,
    
    - **switch** → Multi-gren valg.,
    
    - **typedef** → Nyt navn til type.,
    
    - **union** → Unionstype.,
    
    - **unsigned** → Angiver type uden fortegn.,
    
    - **void** → Ingen type.,
    
    - **volatile** → Undgå optimering (værdi kan ændres udefra).,
    
    - **while** → While-løkke.