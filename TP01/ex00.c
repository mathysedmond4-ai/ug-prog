#include <stdio.h>

int main(void) {
    int a;
    int b;
    int total;

    total = 0;
    b = 0;
    while (b < 2) {
        a = 0;
        while (a < 3) {
            total = total + 1;
            a = a + 1;
        }
        b = b + 1;
    }
    printf("%d", total);
    return 0;
}