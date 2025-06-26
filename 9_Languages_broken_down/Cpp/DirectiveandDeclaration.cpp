#include <iostream>

/* 
This makes it so we dont have to declare where cout is coming from
This is smart if we are not using some things that can colide
Example if we had a code where we used to different cout it could make the code work not as intended 
*/
//using namespace std;    // using Directive

/* This will reduce the risk of name conflicts and it gets rid of the namespace "std::" for a specifik object "cout" */
using std::cout;        // using Declaration


int main() 
{
    cout << "Hello there!\n";

    return 0;
}