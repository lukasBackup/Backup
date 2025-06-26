#include <stdio.h>

int main() 
{
    int rows;
    int columns;
    char symbol;

    printf("\nEnter # of rows: ");
    scanf("%d", &rows); 

    printf("\nEnter # of columns: ");
    scanf("%d", &columns);

    // clear the input buffer
    while ((getchar()) != '\n'); // gets rid of \n

    printf("\nEnter a symbol to use: ");
    scanf("%c", &symbol);
    
    for(int i = 1; i <= rows; i++) // track of rows
    {   
        for(int j = 1; j <= columns; j++) // track of columns
        {
            printf("%c", symbol);
        }
        printf("\n");
    }

    return 0;
}