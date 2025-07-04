#include <stdio.h>
#include <math.h> // doing math 


int main() {
    // calculte hyp c=sqrt(a^2+b^2) (90deg triangle)

    double a;
    double b;
    double c;

    printf("Enter side A: ");
    scanf("%lf", &a);
    
    printf("Enter side B: ");
    scanf("%lf", &b);

    c = sqrt(pow(a,2)+pow(b,2));

    printf("the hypotenuse is: %lf",c);

    return 0;
}