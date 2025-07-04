#include <stdio.h>

int main()
{
    int age;

    printf("\nEnter your age: ");
    scanf("%d", &age);

    // assignment operator [=]
    // comparison operator [==]

    if (age >= 18)
    {
        printf("You are now signed up!");
    }
    else if (age < 0)
    {
        printf("you have not been born yet!");
    }
    else
    {
        printf("You are to young to sign up!");
    }

    return 0;
}