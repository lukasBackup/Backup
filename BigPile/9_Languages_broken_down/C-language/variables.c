#include <stdio.h>

int main() {

    int x; // declaration
    x = 123; // initialization

    int y = 321; // declaration and initialization [combined]

    int age = 22; // integer

    float gpa = 2.05; // floating point number

    char grade = 'C'; // single character

    char name[] = "Bro"; // Store a name in characters (a series) Or an ARRAY OF CHARACTERS

    /* 
    format specifier (%) followed by a secret specifier represented by the datatype we are inserting (SEE it as an placeholder)
    here we are using %d. 
    d stands for decimal
    */ 
    printf("you are %d years old\nHi %s\n", age, name); 
    printf("your averge grade is %c\n", grade);
    printf("your gpa is %f\n", gpa);
    return 0;
}