#include <stdio.h>

int main() 
{
    //FILE *pWf = fopen("test.txt", "w");  // fopen("filename.type", "mode: [w = write, a = append, r = read]")

    //FILE *pAf = fopen("text.txt", "a");  

    //fprintf(pWf, "Spongebob Squarepants"); // write text to file


    //fprintf(pAf, "\nPatrick"); // append text to file


    //fclose(pWf); // close file
    //fclose(pAf); // close file

    if (remove("text.txt") == 0) 
    {
        printf("File deleted!");
    }
    else 
    {
        printf("File not deleted!");
    }



    return 0;
}