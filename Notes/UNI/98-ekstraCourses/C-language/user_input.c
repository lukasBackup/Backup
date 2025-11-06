#include <stdio.h>
#include <string.h>


int main() {

    /* 
    make sure you are printing your output in terminal because output tab does not take user input
    to change it in vscode:
    -- ! make sure you have exstension code runner installed ! --

    File -> Preferences -> Settings -> search for "code runner" ->
    go down until you find "code runner: run in terminal" -> check that box

    */
    char name[25]; // bytes
    int age;

    printf("What is your name?: ");
    // scanf("%s", &name);  

    fgets(name, 25, stdin); // if includes whitespaces, includes new line character when enter

    // fgets(variable , size , type)
    // stdin (standard inputs)

    name[strlen(name) - 1] = '\0'; // gets rid of new line character


    printf("\nHow old are you? ");
    scanf("%d", &age);

    printf("Hi %s\nYou are %d years old\n", name, age);

    return 0;
}