#include <unistd.h>

int main(void)
{
    int number = 3;
    int i = 0;

    while (i < number)
    {
        write(1, "Le chocolat est bon\n", 19)
        i++;
    }
    return 0;
}