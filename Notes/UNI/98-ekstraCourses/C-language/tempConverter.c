#include <stdio.h>
#include <ctype.h> // String functions for this converter


int main() {
    char unit;
    float temp;

    printf("\nIs the temprature in (F) or (C)?: ");
    scanf("%c", &unit);

    // set the unit to uppercase
    unit = toupper(unit);


    if (unit == 'C') {
        // Write temp
        printf("\nEnter the temp in Celsius: ");
        scanf("%f", &temp);
        // calculate temp
        temp = (temp * 9 / 5) + 32;
        printf("\nThe temp in Faranheit is: %.1f\n", temp);

    } else if (unit == 'F') {
        // Write temp
        printf("\nEnter the temp in Faranheit: ");
        scanf("%f", &temp);
        // calculate temp
        temp = ((temp - 32) * 5) / 9;
        printf("\nThe temp in Celsius is: %.1f\n", temp);

    } else {
        printf("\n %c is not a valid temp unit!", unit);
    }

    return 0;
}