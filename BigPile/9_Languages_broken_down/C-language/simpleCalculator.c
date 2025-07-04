#include <stdio.h>

int main() {

    char operator;
    double num1;
    double num2;
    double result;

    printf("\nEnter an operator (+ - * /): ");
    scanf("%c", &operator);

    printf("Enter 1.number: ");
    scanf("%lf", &num1);

    printf("Enter 2. number: ");
    scanf("%lf", &num2);

    switch (operator)
    {
    case '+':
        result = num1 + num2;
        printf("\n%.2lf + %.2lf = %.2lf", num1, num2, result);
        break;
    case '-':
        result = num1 - num2;
        printf("\n%.2lf - %.2lf = %.2lf", num1, num2, result);
        break;
    case '*':
        result = num1 * num2;
        printf("\n%.2lf * %.2lf = %.2lf", num1, num2, result);
        break;
    case '/':
        result = num1 / num2;
        printf("\n%.2lf / %.2lf = %.2lf", num1, num2, result);
        break;
    
    default:
        printf("\n%c is Not valid operator", operator);
        break;
    }




    return 0;
}