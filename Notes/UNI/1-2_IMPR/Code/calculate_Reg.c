#include <stdio.h>

/* I denne opgave skal du skrive et program, der beregner areal og omkreds af en firkant.
   Det meste af programmet er skrevet for dig. Du skal skrive de to assignments,
   der beregner resultaterne og sætter dem ind i de tilsvarende variabler.
*/
int main(void) {  // main indikerer programmets udgangspunkt. Det er på denne linje computeren starter med at udføre programmet.

    double width = 4.2;  // Dette erklærer en variabel med navnet 'width' og typen double. 
                         // Denne variabel kan indeholde et kommatal. Variablen initialiseres til værdien 4.2
    double length = 5.5;  // Endnu en variabel af typen double. 
                          // Denne variabel repræsenterer længden af firkanten, og initialiseres til 5.5
    double area, circumference;  // Dette erklærer to variabler, som ikke initialiseres.
                                 // Det er altså navngivne pladser i computerens hukommelse, som endnu ikke har fået en gyldig værdi.
    
    printf("This program first computes the area of a rectangle.\n\n");

    // TODO: Beregn arealet af firkanten, og assign resultatet til variablen 'area'.
    // area = ...
    area = width * length;

    printf("Area = width * length\n");
    printf("     = %.2f * %.2f\n", width, length);
    printf("     = %.2f\n\n", area);

    printf("Next the program computes the circumference of the rectangle.\n\n");

    // TODO: Beregn omkredsen af firkanten, og assign resultatet til variablen 'circumference'.
    // ...
    circumference = (length + width) * 2;

    printf("Circumference = %.2f\n", circumference);

    return 0;
}