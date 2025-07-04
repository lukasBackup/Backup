#include <stdio.h>
#include <string.h>

int main()
{
    /*
    char x = 'X';
    char y = 'Y';

    printf("x start = %c\n", x);
    printf("y start = %c\n", y);

    char tmp;

    tmp = x;
    x = y;
    y = tmp;

    printf("x = %c\n", x);
    printf("y = %c\n", y);
    */

    // doing it using strings
    char x[15] = "water";
    char y[15] = "soda";

    printf("x start = %s\n", x);
    printf("y start = %s\n", y);

    char tmp[15];

    strcpy(tmp, x);
    strcpy(x, y);
    strcpy(y, tmp);

    printf("x = %s\n", x);
    printf("y = %s\n", y);


    return 0;
}