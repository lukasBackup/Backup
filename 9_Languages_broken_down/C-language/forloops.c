#include <stdio.h>

int main() 
{

    // what a forloop needs
    // for(counter/index ; condision ; increment/decrement) {... logic}

    /*
    for(int index = 1; index <= 10; index+=2) 
    {
        printf("%d\n", index);
    } 
    */

    for(int index = 10; index >= 1; index--) 
    {
        printf("%d\n", index);
    }

    return 0;
}