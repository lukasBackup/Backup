#include <stdio.h>
#include <stdbool.h>                                    // to work with booleans

int main() {
    char a = 'C';                                       // single character                                     %c
    char b[] = "bro";                                   // array of characters                                  %s

    float c = 3.141592;                                 // 4 bytes (32 bits of precision) 6 - 7 digits          %f
    double d = 3.141592653589793;                       // 8 bytes (64 bits of percision) 15 - 16 digits        %lf

    bool e = true;                                      // 1 byte (true or false)                               %d

    char f = 100;                                       // 1 byte (-128 to +127)                                %d or %c
    unsigned char g = 255;                              // 1 byte (0 to +255)                                   %d or %c

    short int h = 32767;                                // 2 bytes (-32.768 to +32.767)                         %d
    unsigned short int i = 65535;                       // 2 bytes (0 to +65.535)                               %d 

    int j = 2147483647;                                 // 4 bytes (-2.147.483.648 to +2.147.483.648)           %d
    unsigned int k = 4294967295;                        // 4 bytes (0 to +4.294.967.295)                        %u

    long long int l = 9223372036854775807;              // 8 bytes (-9 quintillion to +9 quintilling)
    unsigned long long int m = 18446744073709551615U;   // 8 bytes (0 to +18 quintilling)



    // displaying
    printf("%f \n", c);             // float
    printf("%0.15lf \n", d);        // double (add more digits 0.amount) double are more acurate than float

    printf("%d \n", e);             // boolean (1 == true) (0 == false)

    printf("%c \n", f);             // char, if i use %d i will get the decimal but if i use %c i will get the character (ascii)
}