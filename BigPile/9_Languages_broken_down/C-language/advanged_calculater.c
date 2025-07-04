#include <stdio.h>

// Function prototypes
double addition(double num1, double num2);
double subtraction(double num1, double num2);
double multiply(double num1, double num2);
double division(double num1, double num2);
void equal(double res);

int main() 
{
    double sum = 0;
    char unit;
    double num1, num2;

    printf("Insert first number: ");
    scanf("%lf", &sum);

    do {
        num1 = sum;

        printf("Enter operation (+, -, *, /) or '=' to finish: ");
        scanf(" %c", &unit);  // note the space before %c to catch previous newline

        if (unit == '=') {
            break;
        }

        printf("Insert next number: ");
        scanf("%lf", &num2);

        switch (unit) {
            case '+':
                sum = addition(num1, num2);
                break; 
            case '-':
                sum = subtraction(num1, num2);
                break; 
            case '*':
                sum = multiply(num1, num2);
                break; 
            case '/':
                sum = division(num1, num2);
                break; 
            default:
                printf("Invalid operator. Use (+, -, *, /) or '=' to end.\n");
                break;
        }

        printf("Current result: %lf\n", sum);

    } while (unit != '=');

    equal(sum);
    return 0;
}

double addition(double num1, double num2) 
{
    return num1 + num2;
}

double subtraction(double num1, double num2) 
{
    return num1 - num2;
}

double multiply(double num1, double num2) 
{
    return num1 * num2;
}

double division(double num1, double num2) 
{
    if (num2 == 0) {
        printf("Error: Division by zero!\n");
        return num1; // return the original value unchanged
    }
    return num1 / num2;
}

void equal(double res) 
{
    printf("Final result: %lf\n", res);
}