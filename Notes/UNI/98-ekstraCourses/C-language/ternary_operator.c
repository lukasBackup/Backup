#include <stdio.h>

int findMax(int x, int y)
{

return (x > y) ? x : y;

/* this is the same as the thing above
    if (x > y)
    {
        return x;
    }
    else
    {
        return y;
    }
*/



}

int main()
{

    int max = findMax(5, 4);

    // display max
    printf("%d", max);

    return 0;
}
