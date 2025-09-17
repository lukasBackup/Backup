Denne opgaver giver dig træning i at anvende [operator prioritering](https://homes.cs.aau.dk/~normark/impr-c/intro-slide-operator-tabel.html) i logiske udtryk. Det er ikke nødvendigt at beregne værdierne af udtrykkene. Lad blot computeren foretage de faktiske beregninger.

Se på følgende C program:
```c
#include <stdio.h>

int main(void){

  int a = 1, b = 2, c = 3;
  double x = 1.0;

  int res1, res2, res3, res4;

  res1 = a > b && c < x;
  res2 = a < ! b || ! ! a;
  res3 = a + b < ! c + c;
  res4 = a - x || b * c && b / a;

  printf("res1 = %d, res2 = %d, res3 = %d,  res4 = %d \n", 
	 res1, res2, res3, res4);

  return 0;
}
```



Sæt parenteres i de fire sammensatte, logiske udtryk, hvis værdier assignes til variablene res1, ..., res4. Ved at sætte parenteser bliver det klart, hvorledes de sammensatte udtryk beregnes. Vær sikker på at du anvender operator prioriteringerne i C, for at sætte parenteserne korrekt.

Check at overstående program, og dit modificerede program, er ækvivalente (giver det samme output når værdierne af res1, ..., res4 udskrives).

``` c
#include <stdio.h>  
  
int main(void){  
  
    int a = 1, b = 2, c = 3;  
    double x = 1.0;  
  
    int res1, res2, res3, res4;  
  
    res1 = ((a > b) && (c < x));  
    res2 = ((a < (!b)) || (!!a));  
    res3 = (((a + b)) < (!(c + c)));  
    res4 = (((a - x)) || ((b * c) && (b / a)));  
  
    printf("res1 = %d, res2 = %d, res3 = %d,  res4 = %d \n",  
       res1, res2, res3, res4);  
  
    return 0;  
}
```