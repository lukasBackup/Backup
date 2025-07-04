#include <stdio.h>

int main() 
{
    double prices[] = {5.0, 10.0, 15.0 ,25.0, 20.0, 21.0};  // each double uses 8 bytes

    //int length = sizeof(prices) / 8; // sizeof() gives the value in bytes
    int length = sizeof(prices) / sizeof(prices[0]); // to make it more dynamic (like lets say someone changed the datatype)

    for (int i = 0; i < length; i++)
    {
        printf("\n$%.2lf", prices[i]);
    }

    return 0;
}