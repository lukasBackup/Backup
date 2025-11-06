#include <iostream>

using std::cout;

int main() 
{
    int slices = 5; 

    cout << "You have " << slices << " slices of pizza."<< std::endl;     // endl is an example of an manipulator

    // many C functions are avalible in c++
    printf("%d\n", slices);

    return 0;
}