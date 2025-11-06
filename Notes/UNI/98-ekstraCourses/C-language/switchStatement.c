#include <stdio.h>

int main() {
    // switch is a more efficient alternative to using manu "else if" statements
    //           a switch allows a value to be tested for equality against many cases

    char grade;

    printf("\nEnter a letter grade: ");
    scanf("%c", &grade);


    switch(grade) {
        case 'A':
        case 'a': // this makes it so the switch gets run if A || a is inserted
            printf("Perfect\n");
            break;
        case 'B':
            printf("You did god\n");
            break;
        case 'C':
            printf("You did okay\n");
            break;
        case 'D':
            printf("At least its not an F!\n");
            break;
        case 'F':
            printf("You failed :(\n");
            break;
        default:
            printf("Please insert valid letter grade!");
    }



    return 0;

}