Dette er ikke sikkert men vigtigt at spørge hvad spørger man ind til når man snakker sikkerhed, hvad for en form for sikkerhed snakker vi om?
```c
void foo () {
  int x = readNumber ();

  int * x_buffer = ( int *) malloc (32);
  int * y_buffer = ( int *) malloc (32);

  if ( x > 42) { x_buffer [0] = x ; }

  uint64_t t1 = get_cycles () ;
   int z = y_buffer [0];
   uint64_t t2 = get_cycles () ;

   printf ( " Time delta = % lu ; read y = % d \ n " ,
   t2 - t1 , z ) ;
 
```

## Lecture Plan
1. What is security
2. Secure C
3. Web security (1+2)
4. Access Control models 
	1. Blive mere præcise i hvad vi mener
	2. Grundlæggende model for adgangskontrol
5. taint analysis
	1. Statisk analyse
		1. Analysere programmer uden man kører dem
		2. vi kan bevise vise typer af fejl er der
6. Formal Methods (1+2)
7. Fuzzing
	1. Tager tilfældige ting på ens program indtil det knækker
8. Secure information flow
	1. Det eneste veldefineret sikkerheds princip
	2. step by step
	3. man kan bevise noget er sikkert eller ej men ikke specifikke fejl
	4. Konstruktiv
9. Network security
	1. Howkings
10. Privacy
	1. Fylder meget i dag

## Defination af software sikkerhed
> [!defination] Sikkerhed
> The ability of a system to satisfy its goals in the presence of an adversary

![[Pasted image 20260209133224.png]]


Kryptering, Dekryptering
Brugervenligheden ud fra FIT modellen
Hvad er et system? det svært at definere og kan tage lang tid.

Fysisk sikkerhed
3 kopier af data
2 forskellige medier
1 der er offsite

Hvad skal systemmet, hvad er vores system -> Sikkerheden(Hvad kan systemmet, hvad kan bruger på systemet)

Et system er sikkert hvis det konckvent kan opfylde sit mål.


Man skal definere vunabilities
Attackservices, Endpoint sikkerhed, Angrebsoverflade skal være sikker.
Gå ud fra ISO 27001, eller NIST
Man kan ikke teste sikkerhed men kan teste mekanismer.

Give sikkerhedskurser til brugerne sådan de ved hvad sikkerheden indebære (Social engineering)


- What is a system?
	- Et antal komponenter der arbejder sammen for at løse en opgave
	- Et set af faste regler og aftaler. 
	- Et system kan være hvad som helst 

-  What is a system context?
	- Hvad skal det bruges til, hygge projekt (lille bærbar)
	- Enterprice (Server)
	- Brugerene del af systemet
	- Hjælper brugerne til at bruge systemet
	- Det afgøre hvad vi skal kigge på.
		- Et system er noget der har en tilstand og kan ændre tilstand Typisk som konkvens af et input.
		- Input
			- Fil er input hvis man læser det
			- fil navn kan være besværligt
			- spark mod en server kan også være input
			- NOGET DER KAN PÅVIRKE VORES SYSTEM
		- Output
			- Skriver til fil
			- strømen for en kompunent 
			- Led der blinker hver gang der bliver læst noget?
			- blinker når man for pakker fra ens netværkskort
- What goals?
	- System goals
		- none functional requirement
	- Security goals?
		- Beskytte passwords
- Who/what is an adversary?
	- What can an adversary observe?
		- MITM (Man-In-The-Middel)
		- Dem der er i konteksten dem der kan påvirker I/O
	- What can an adversary influence?
		- Man kan gætte eller gå ud fra erfarring,
			- ISO 27001
			- NIST
	- How to describe/define an adversary?
		- Trusels model
	- ... Threat mode


## forklar elementer i sikkerhed
## CIA Modellen (FIT)
![[Pasted image 20260209125732.png]]


