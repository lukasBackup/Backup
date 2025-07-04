#include <stdio.h>
//#include <string.h>

// function prototypes
void sort(char array[], int size); 
void printArray(char array[], int size); 
void decentingOrder(char array[], int size);


int main()
{
    //int array[] = {9, 1, 8, 2, 7, 3, 6, 4, 5}; // you can sort in int as well just change int everywhere for the array and change %c to %d
    char array[] = {'J','A','F','H','E','G','D','B','C'}; 

    int size = sizeof(array) / sizeof(array[0]);

    sort(array, size);
    printArray(array, size);
    decentingOrder(array, size);
    printArray(array, size);

    return 0;
}

// bubble sort
void sort(char array[], int size) 
{
    for (int i = 0; i < size - 1; i++) 
    {
        for (int j = 0; j < size - i - 1; j++) // it works without the "-i" but it will make it faster because the code needs to do less comparisons 
        {
            // if the number is greater than the number on the right do swap
            if (array[j] > array[j + 1]) 
            {
                // making a copy of data
                int temp = array[j];
                // replaceing the element with the element on the right
                array[j] = array[j + 1];
                // replaceing the number on the right with the copied number
                array[j + 1] = temp;
            }
        }
    }
}

void decentingOrder(char array[], int size) 
{
    for (int i = 0; i < size - 1; i++) 
    {
        for (int j = 0; j < size - i - 1; j++) // it works without the "-i" but it will make it faster because the code needs to do less comparisons 
        {
            // if the number is greater than the number on the right do swap
            if (array[j] < array[j + 1]) // changing direction of > to <
            {
                // making a copy of data
                int temp = array[j];
                // replaceing the element with the element on the right
                array[j] = array[j + 1];
                // replaceing the number on the right with the copied number
                array[j + 1] = temp;
            }
        }
    }
}

void printArray(char array[], int size) 
{
    for (int i = 0; i < size; i++)
    {
        printf("%c ", array[i]);
    }
    printf("\n");
}