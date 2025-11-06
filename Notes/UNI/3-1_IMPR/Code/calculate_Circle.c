#include <stdio.h>

const float PI = 3.141592653589793;

int main(void) {
    double radius = 5.0;

    printf("This program computes the area of a circle.\n\n");

    printf("Area = PI * radius * radius\n");
    printf("     = %.2f * %.2f * %.2f\n", PI, radius, radius);
    printf("     = %.5f\n", PI * radius * radius);

    return 0;
}