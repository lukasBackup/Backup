#include <stdio.h>

int main() 
{
    for (int i = 1; i <= 20; i++) 
    {
        if (i == 13) 
        {
            //break;      //exit the loop
            continue;   // skip the number and continue the rest of the loop
        }
        printf("%d\n", i);
    }
    return 0;
}