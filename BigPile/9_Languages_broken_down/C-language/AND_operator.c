#include <stdio.h>
#include <stdbool.h>

int main() {
    
    float temp = 25;
    bool sunny = true;

    if (temp >= 0 && temp >= 30 && sunny) {     // [sunny == true] is the same as [sunny == 1] and the same as [sunny]
        printf("\nThe weather is good");
    } else {
        printf("\nThe weather is bad");
    }

    return 0;
}