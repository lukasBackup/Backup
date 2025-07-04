#include <stdio.h>

void birthday(char y[], int x) 
{
    printf("\n Happy birthday to %s!", y);
    printf("\n You are %d years old!\n", x);
}


int main() 
{
    char name[] = "Bro";
    int age = 22;   
    
    // Everything between the parantheses in a function is known as arguments
    birthday(name, age);

    return 0;
}

