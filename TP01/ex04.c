#include <stdio.h>
#include <math.h>

int main(void)
{
    int a = 1;
    int b = -5;
    int c = 6;
    double delta;
    double x1;
    double x2;
    double x;

    delta = (double)b * b - 4.0 * a * c;
    if (delta > 0)
    {
        x1 = (-b - sqrt(delta)) / (2.0 * a);
        x2 = (-b + sqrt(delta)) / (2.0 * a);
        printf("Delta = %.0f\n", delta);
        printf("Il existe 2 solutions\n");
        printf("x1 = %f\n", x1);
        printf("x2 = %f\n", x2);
    }
    else if (delta == 0)
    {
        x = -b / (2.0 * a);
        printf("Delta = %.0f\n", delta);
        printf("Il existe 1 solution\n");
        printf("x = %f\n", x);
    }
    else
    {
        printf("Delta = %.0f\n", delta);
        printf("Il n'existe aucune solution\n");
    }
    return 0;
}