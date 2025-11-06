#include <stdio.h>
#include <string.h>

int main() 
{
    char string1[] = "Bro";
    char string2[] = "BroCode";

    //strlwr(string1);                                  // converts a string to lowercase
    //strupr(string1);                                  // converts a string to uppercase

    //strcat(string1, string2);                         // appends string2 to end of string1
    //strncat(string1, string2, 1);                     // appends n characters from string2 to string 1

    //strcpy(string1, string2);                         // copies string2 to string1 making string1 become string2
    //strncpy(string1, string2, 2);                     // copies n characters of string2 to string1 

    //strset(string1, '?');                             // sets all characters of a string to a given character
    //strnset(string1, 'x',1);                          // sets first n characters of a string to a given character

    //strrev(string1);                                  // reverses a string

    //int result = strlen(string1);                     // returns string length as an int
    
    //int result = strcmp(string1, string2);            // string compare all characters
    //int result = strncmp(string1, string2, 3);        // string compare n characters

    //int result = strcmpi(string1, string2);           // string compare all ignoring cases
    int result = strnicmp(string1, string2, 1);       // string compare n characters ignoring cases
    

    
    //printf("%s", string1);
    //printf("%d", result);

    if (result == 0) 
    {
        printf("These strings are the same!");
    } 
    else 
    {
        printf("These strings are not the same!");
    }

    return 0;
}