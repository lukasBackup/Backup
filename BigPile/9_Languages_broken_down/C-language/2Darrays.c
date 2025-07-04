#include <stdio.h>

int main()
{
    /*
    2D arrays = an array, where each element is an entire array
                useful if you need a matrix, grid, or table of data
    */

    // 1D array
    // int numbers[] = {1, 2, 3};

    // 2D array
    /*
    int numbers[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    */
    int numbers[3][3];

    int rows = sizeof(numbers) / sizeof(numbers[0]);
    int columns = sizeof(numbers[0]) / sizeof(numbers[0][0]); 

    printf("rows: %d\n", rows);
    printf("colomns: %d\n", columns);


    // first row
    numbers[0][0] = 1;
    numbers[0][1] = 2;
    numbers[0][2] = 3;
    
    // second row
    numbers[1][0] = 4;
    numbers[1][1] = 5;
    numbers[1][2] = 6;

    // third row
    numbers[2][0] = 7;
    numbers[2][1] = 8;
    numbers[2][2] = 9;


    // displaying elements using nested loop
    for (int i = 0; i < rows; i++) // track of rows
    {
        for (int j = 0; j < columns; j++) // track of columns
        {
            printf("%d ", numbers[i][j]);
        }
        printf("\n");
    }

    return 0;
}