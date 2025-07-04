/* 
IOstream stands of I/O stream,
this works because of something called Preprocessor.
The Preprocessor is whats taking everyhing out of this file so we can use it in our code
*/
#include <iostream> // cout is defined here. that is the reason we can use it

int main()
{
    /* 
    STD stands for standard 
    Its called a namespace
    a namespace is basiclly a grouping of code
    See it like a procention for peoples names not to colide
    its say to people made a function that has the same name
    to make it so a user can use both in their code we use namespaces so it does not colide
    */
    std::cout << "Hello there!\n"; // statement
    /* 
    << is known as an operator 
    What the operator basiclly does is taking the "Hallo there\n" and giving it to the cout object
    */
    return 0;
}