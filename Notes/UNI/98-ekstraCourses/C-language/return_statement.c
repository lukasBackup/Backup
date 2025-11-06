#include <stdio.h>

double square(double x) // we need to list what where are returning 
{
    //double result = x * x;
    //return result;
    return x * x;

}


int main() 
{

    double x = square(3.14);
    printf("%lf", x);

    return 0; // 0 is the exit status to declare if the program has run successfully
}

