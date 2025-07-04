#include <stdio.h>
#include <string.h>


int main()
{
    char cars[][10] = {"Mustang","Corvette","Camaro"};

    //cars[0] = "Tesla"; (this is not possible)

    // insted we will use string.h function strcpy()
    strcpy(cars[0], "Tesla");


    int length = sizeof(cars)/sizeof(cars[0]);

    for (int i = 0; i < length; i++)
    {
        printf("%s\n", cars[i]);
    }


    return 0;
}