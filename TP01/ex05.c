#include <stdio.h>

int main(void)
{
    int number = 4;
    int i = 1;
    int total = 0;

    while (i <= number)
    {
        total = total + i;
        i++;
    }
    printf("%d\n", total);
    return 0;
}