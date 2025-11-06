#include <stdio.h>

enum Day{Sun = 1, Mon = 2, Tue = 3, Wed = 4, Thu = 5, Fri = 6, Sat = 7}; // enums are constants

int main()
{

    enum Day today = Sun;
    //printf("%d", today);    // Enums are NOT STRINGS, but they can be treated as integers

    if (today == Sun || today == Sat) 
    {
        printf("Its the weekend!");
    }
    else 
    {
        printf("I have to work today"); 
    }

    return 0;
}
