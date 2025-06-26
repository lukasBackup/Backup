#include <stdio.h>
#include <string.h>

void namePrompt(char name[]);

int main() 
{

    char name[25];

    namePrompt(name);

    while(strlen(name) == 0) 
    {
        printf("\nYou did not enter your name!");
        namePrompt(name);
    }

    printf("\nyour name is %s", name);

    return 0;
}


void namePrompt(char name[]) 
{
    printf("\nWhat is your name?: ");
    fgets(name, 25, stdin);
    name[strlen(name) - 1] = '\0'; 
}