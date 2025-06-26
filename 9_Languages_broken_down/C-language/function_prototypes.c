#include <stdio.h>

void hello(char name[], int age); // function prototype 

int main()
{
    char name[] = "Bro";
    int age = 21;

    hello(name);


    return 0;
}


void hello(char name[], int age) 
{
    printf("\nHello %s", name);
    printf("\nYou are %d years old!");
}