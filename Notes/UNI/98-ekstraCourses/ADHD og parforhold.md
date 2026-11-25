---
tags:
  - ADHD
  - ADD
  - Parforhold
  - psykologi
Author: Tine Krista Hedegaard
Date: 24/11-2026
---
# Agenda
```dataviewjs
const file = app.vault.getAbstractFileByPath(dv.current().file.path);
const content = await app.vault.read(file);

// Find markdown headings
const headings = [];
const lines = content.split("\n");

for (const line of lines) {
    const match = line.match(/^(#{1,6})\s+(.+?)\s*#*\s*$/);

    if (match) {
        headings.push({
            level: match[1].length,
            text: match[2].trim()
        });
    }
}

// Don't include the heading that contains the agenda itself
const agendaHeading = "Agenda";
const filtered = headings.filter(h => h.text.toLowerCase() !== agendaHeading.toLowerCase());

// Build nested markdown list
let output = "";

if (filtered.length > 0) {
    const baseLevel = filtered[0].level;

    for (const heading of filtered) {
        const indent = "  ".repeat(Math.max(0, heading.level - baseLevel));

        // Obsidian heading links use #Heading
        output += `${indent}- [[#${heading.text}|${heading.text}]]\n`;
    }
}

dv.paragraph(output);
```
# Program
- Når adhd påvirker parforholdet
- Hvad kan vi have fokus på? stategier og værktøjer

 ***Meget fokus på hvad der kan gå galt!***

# Hvem er Tine
- ADHD foreningen
- Arbejder med ADHD for voksne
- Laver undervisning 
- Individuelt rådgivning

# Når ADHD påvirker forholdet
Det hele kan ske i forhold hvor det ikke er ADHD er indblandet men det er meget hyppigt med ADHD

## Findes ADHD i forholdet
Hvis man ikke ved partneren har ADHD, eller man ikke ved om det.
Man kan tro at det de kæmper med er mere alvorligt end det er!
Altid goft at vide om det

### Bevisthed
Få øje på det man vil ændre.
Første step mod løsning på problemet.

# Misfortolkning 
Tro det er noget andet end ADHD og man kan tænke ens partners adfærd er nok man tolker på dem. 

## Tolkninger
- Nemt bliver distraheret
	- **Kan tolkes** som Manglede kærlighed, Intresse.
	- Mange forbinder kærlighed med opmærksomhed.
- Manglede engeri
	- Løber tør for energi før man er færdig
	- Kan blive tolket som man ikke gider
- Dårlig tidsforståelse 
	- Manglede respekt 
	- ligeglad med følelser, holder ikke hvad man har lovet
- Partneren lægger energi forkerte steder
	- man kan tænke man ikke er vigtig

Hvis man ikke selv har ADHD kan man nemt misforstå det

# Kønnet symtomer 
Forskelligt hvordan ens fokus er.

*STEROTYPISK: - Meget opfattelses bevist*
Kvinder: Hyper på relationer 
Mænd: hyper på jobbet.

***Flere kvinder er træt af mænd med ADHD end mænd er med kvinder.***

Nogle antager at man forstår hinanden bedre fordi man er lidt ens. men det betyder ikke det ikke kan ende i man kommer i dilemmer som disse
# Emotionel dysreguleation
Følelses regulering. (Man skal være ureguleret med føleser for at få diagnose)

- det hyppigt for ADHD folk at ens føleser ikke er lige indtes
	- Kan give probelmmer i parforholdet
## Store følelser
Ens partner har ikke samme størrelse følelser
Man kan godt være enig om følelsen. 
- træls, fedt, dejligt
- Vi dog ikke enige om idensiteten
Den med ADHD får afvide de overdriver. 
Den uden ADHD får afvide man ikke tager ting seriøst

***Begge føler sig forkert...***

### Udsving i følelser
Man kan svinge mellem gode og dårlige dage
Hænger ofte sammen med belastning
Falder ned i sorte huller
Ingen kan rigtigt finde ud af hvordan man hjælper en her.

Nogle kan mærke det andre kan ikke.
Tit når man er knyttet tin hianden kan man mærke det

### konflikter, frustration og vrede
ADHD har et højt tempramant. Men det det mest fordi de følelser er forstore. 
Det har nemmere ved at eskalere og det tit det her man ser. 
Vrede er OKAY men det slider på kærligheden hvis man hele tiden skal ind og fix alt.

## RSD - Rejection Sensitivity Dysphoria
Man kan nemt blive ramt og påvirket følelses messigt.
Det kan være svært hvis man ikke er klar over det eller tænker over.
- Du okay, jeg er okay. men vi enige om følelsen selvom det føles ikke lige hårdt
### Man er meget sensitiv
People pleasing. 
fordi man er meget bange for hvordan folk ser en
Man kan nemt miste sig selv eller blive grænseløs
Man bliver nemt en lækkerbisken for en der vil udnytte en.
- Narsisits (f.eks.)
Et problem med at en partner glemmer sig selv fordi de er for rar.
Gør så ondt man laver adfærd for at undgå kritik.
- people peaser
- perfektionist
- Giver op ved mislykkelse

#### medfødt eller lært
fordi folk har været kritiske over for en. For mange nederlag. for meget negativ feedback. for tit afvide man ikke er god nok. 
Man er mødt for hårdt og så bliver man nemt en "people pleaser"

Kan komme med overtænkning. 

Autister bonger ud for sensitisme. 
***Måske derfor ADHD minder om hinanden?***

kommer fra flokdyr adfærd efter folk afviser en.

## Dårlig tidsfornemmelse
Ting handler om på dagen.
udsættelse
manglende planlægning
tidsoptisme
tiden forsvinder

Bange for at aflyse, ved ikke om man har overskud

Prøver at overkompensere 
eller bruger tid på at lave en fantastisk rutine.
Planlægge efter bedst case senario. 

## Manglede energi
Man er ikke nødsaget at løbe tør for energi for at få diagnose
men tit det folk med ADHD oplever
man kan fysisk gøre opgaverne, men man løber tør for energi før det man skal / vil
Måske lægger man sit energi forkert.

Fordeling af energien. Arbejdet får de gode timer men konen for de tætte timer. Man kan ikke engang planlægge en god tid.

# Mønstre mellem partner
Ikke kun ved ADHD, men kan ske i alle parforhold.
Man er ikke nødvendigvis ramt af det hele. 

## Uballance i ansvars fordeling.
- bliver stemplet af partneren i at man ikke gør noget eller måske gør alt
- ikke altid lige fordeling i forholdet.
- Svært når handicappet ikke er synligt.
- Førre tit til vrede for den som har hele ansvaret.
	- Kan blive det som er billedet for det som er i vejen
	- Føle sig som en slave, Service organ
- Bliver bebredet for ikke at lave sine ting.

## Tomme løfter
Giver løfter uden man har regnet efter om energien er der.
Lover for meget end man egentlig kan holde.
Man har intention om man vil men kan ikke desværre.

Trick: *"Vil du hjælpe mig"*. Frem for at fortælle hvad de skal gøre

Siger måske ja fordi man ikke vil skuffe sin partner.
eller fordi man håber energien kommer
Måske håber man bare lidt personen har glemt det og de ordner det selv desværre
- kan føle sig lidt sårbart man kommer og siger man ikke orker.
- Man lover ikke bevist fordi man ikke vil gøre det!
- Smærtefuldt når man ikke kan alligevel.
- Svært at sige højt man ikke kan

# Dit handicap bliver mit handicap
Godt nogle gange at komme selv. Når der er et handicap ikke altid sammen.

## Mor/far barn dynamik
Kan komme ud i et nyt mor far barn dynamik.
Ender med at behandle sin partner som et barn. Ikke lige værdig reaktion.
Ikke kærligheds relation.

## De svære samtaler
kan være svært at få talt om de dårlige samtaler. Rejection sensitivity.
svært at få partners opmærksomhed, fordi de ikke var forberedt på det.

- Udsætte til hvor man er frisk
- Dårlig kornitiv fleksibilitet. 
	- Skal blive forberedt på det.
## ADHD får skylden
Man tror nemt at hvis partneren kommer i behandling så går alt godt

ADHD er ikke det der skal fixes. 

### Negativ respons
Kan blive til en cyklus hvis man reagere på ens respons og de så reagere and so on

ADHD er kun et problem hvis man gør det til et problem.

## Det kan gøre ondt
Få fælles viden. Få noget at tale ud fra

Selvom man har en partner der forstår en kan partneren stadig forstå en
Især forstå det med energi!


## Hvad kan i have fokus på?
Man skal huske man prøver at løse det her fordi man elsker hinanden. Men hvis det ikke kan lykkes grundet ADHD er det FAIR og sådan sker det bare nogle gange.

- It takes two to a tango
	- Opdaget mønstre. Begge skal være villige til bidrage
	- man skal ikke tage ansvar for den andens ADHD.
		- Måske give slip på ansvar, fylde mindre andet?
	- hvad kan jeg gøre?
- Rummelighed og ligeværd
	- man er lige handicappet.
	- konflikter kan komme hvis man tolker på hinanden. Men det kan ske nemt.
	- Vær nysgerrig på hinanden besøg hinandens øer
- Tag ansvar for sig selv
	- Relation til partner handler også om relation til en selv
	- Begge tager ansvar for sig selv!
	
	- Sig grænser, sig fra
	- Sætte ord på behov
	- vlre ærlig om hvad man magter
- En partner der ikke vil være ved sit ADHD og ikke forholder sig til det.

## Ansvarscirkel
Handler ikke altid om hvem der skal lave hvad. 
men måske har man bare brug for hjælp til ting!
Brug et Venn diagram

 ![InkDrawing](<Ink/Drawing/2026.11.24 - 18.18pm.svg>) [Edit Drawing](https://youtu.be/2arL1jh8ihA?type=inkDrawing&width=658&aspectRatio=1.923&viewBoxX=-316.005&viewBoxY=-121.772&viewBoxW=2632.01&viewBoxH=1368.382)
## Dyrk empatien
Hvis man ikke snakker om det hele og holder empatien for hinanden fordi vi føles os mere trykke.
Måske er vi bare mere forskellige end vi tror
Man skal have et ønske om at forstå den anden, Hvis man ikke orker det så er man et svært sted!
Lav noget sammen måske?

## undgå mistolkning
- Positiv liste!
	- Hvad kan jeg lide ved dig
	- også små ting
	
Antag du ikke kender partnerens motiver.
Måske le af det når man misforstår hinanden
adfærd man bliver ked af
Ugentlig lærende samtale?
- Udfoske et emne sammen

- Skriv et brev til ens partner.
	- Mig og mit ADHD
	- Skal ikke på forhånd tænke at partneren skal læse det

# Expectation management and kompensation
Find ud af hvor man kan bidrage istedet hvis der sker uligehed.
vær ærligt hvad man kan forvente af hinanden
vis du villig til at kompencer
Her kan man bruge [[#Ansvarscirkel|Ansvarscirklen]] altså det her Venn diagram

## Communication is Key
Brug jeres kommunikation til at styke båndet
mød hinanden med venlighed og varme selvom problemet er småt.
- Hold det trygt
- Kommunikation handler oftes om at blive bedre til at lytte
	- Kan være de har massere ord for at kommunikere men partneren har svært ved at lytte

### Den lærende samtale
en strukturet samtale. 
øv sig i at snakke sammen ved at forstå hinanden uden at løse et problem.
spejlende og anerkendende snak

A indleder samtalen om et problem eller andet
B gentager.

Forhold sig agtigt til hvad der bliver sagt med sine egne ord.
Handler om at øve sig i at lytte