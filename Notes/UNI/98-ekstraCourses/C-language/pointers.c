#include <stdio.h>


void printAge(int *pAge)
{
    printf("You are %d years old", *pAge);   // dereference
}



int main() 
{
    
    int age = 21;

    // "variable-like" reference (pointer)
    int *pAge = NULL;   // good practice to assign NULL if declaring a pointer and not yet assigning value!
    int *pAge = &age;

    // display addresses
    printf("Address of age: %p\n", &age);
    printf("Value of pAge: %p\n", pAge);
    // display sizes
    printf("Size of age: %d bytes\n", sizeof(age));
    printf("Size of pAge: %d bytes\n", sizeof(pAge));
    // display value
    printf("Value of age: %d\n", age);
    printf("Value at stored address: %d\n", *pAge); // dereferencing


    printAge(pAge);


    return 0;
}