#include <stdio.h>

int main() {

    const double PI = 3.14159;
    double radius;
    double circumference;
    double area;

    printf("\nEnter the radius of a circle: ");
    scanf("%lf", &radius);

    circumference = 2 * PI * radius; //C = 2 * pi * r
    area = PI * radius * radius; // A = pi * r^2


    printf("circumference: %lf\n", circumference);
    printf("circle area: %lf", area);

    return 0; 
}