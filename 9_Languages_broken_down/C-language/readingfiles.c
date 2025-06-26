#include <stdio.h>

int main() 
{
    FILE *pF = fopen("C:\\tester\\readme.txt", "r");


    
    // buffer
    char buffer[255];

    // file detection
    if (pF == NULL)
    {
        printf("Unable to open file!\n");
    }
    else 
    {
        // read the hole file
        while (fgets(buffer, 255, pF) != NULL) 
        {
            // read single line
            //fgets(buffer, 255, pF);
            
            // display line
            printf("%s",buffer);
        }
    }

    fclose(pF);

    return 0;
}