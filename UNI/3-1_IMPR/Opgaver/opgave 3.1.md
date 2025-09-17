Det er ofte nyttigt at kunne afgøre, om et punkt i et koordinatsystem er placeret inden i eller udenfor en bestemt cirkel.

Skriv et program med tre doubles r, x og y.   r fortolkes som radius af en cirkel omkring punktet (0,0). x og y er koordinaterne (x, y) af et punkt.

Programmet skal afgøre om punktet (x, y) er placeret inden i cirklen, på cirkelperiferien, eller uden for cirklen. Der er altså tre tilfælde. I bedes have tre logiske udtryk, assignet til tre logiske variable, som afspejler de tre forskellige situationer.

Kan I lave én printf med brug af _betingede udtryk_ (?:), der udskriver 'inden i'/'uden for' og 'på' cirklen, baseret på de logiske udtryks værdi?

_Hint_: Det kan være svært at ramme periferien eksakt, fordi vi regner med doubles. Derfor kan I antage at punktet er 'på periferien' hvis det er ganske tæt på periferien. Indfør en symbolsk konstant DELTA, der fortæller hvor meget vi ønsker at kunne afvige fra et "perfect hit".

``` c
  
  
#include <stdio.h>  
#include <math.h>  
  
int main(void) {  
    // define variables  
    double r, x, y;  
  
    double centerDis;  
  
  
  
    // input  
    printf("input x, y and r:\n");  
    scanf("%lf %lf %lf", &y, &x, &r);  
  
    // print værdier  
    printf("Radius = %lf\n X = %lf\n Y = %lf\n", r, x, y);  
  
  
    //centerDis = sqrt(pow(x, 2) + pow(y, 2));  
    centerDis = sqrt((x * x) + (y * y));  
  
    printf((centerDis < r) ? "in Circle" : (centerDis > r) ? "Out of Circle" : "in Perferien");  
      
    // mindre eller større end r  
    return 0;  
}
```