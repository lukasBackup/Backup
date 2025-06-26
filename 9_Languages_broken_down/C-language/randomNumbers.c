#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() 
{
    // pseduo random numbers = A set of values or elements that are statistically random
    //                          (Do not use this in cyber security, because it can be cracked)


    // generate a seed
    srand(time(0));     // we use the corrent time as a seed for our random number



    // rand() gives a random number from 0 - 32.767 
    int dice1 = (rand() % 6) + 1;   // by using modulus we can set it to give a random number between our desired number (like if we do % 6 we get a random number between 0 and 5)
    int dice2 = (rand() % 6) + 1;
    int dice3 = (rand() % 6) + 1;

    printf("%d\n", dice1);
    printf("%d\n", dice2);
    printf("%d\n", dice3);

    return 0;
}