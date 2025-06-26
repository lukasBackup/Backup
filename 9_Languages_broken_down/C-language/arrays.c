#include <stdio.h>

int main() 
{
    //double prices[] = {5.0, 10.0, 15.0 ,25.0};  // arrays have a fixed size, we cant change the size when we run our program
    double prices[10] = {5.0, 10.0, 15.0 ,25.0}; // setting size, there is only elements but the rest will then be empty

    /*
    double prices[5]; // setting size

    prices[0] = 5.0;
    prices[1] = 10.0;
    prices[2] = 15.0;
    prices[3] = 25.0;
    prices[4] = 20.0;
    */

    // access one element
    printf("$%.2lf", prices[0]);


    // a string is realy just an array of charactors
    char name[] = "Bro";


    return 0;
}