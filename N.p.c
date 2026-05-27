#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x*x*x - 5*x + 3;
}

float df(float x)
{
    return 3*x*x - 5;
}

int main()
{
    float x0, x1, e;
    int i = 1;

    printf("Enter initial guess: ");
    scanf("%f", &x0);

    printf("Enter allowable error: ");
    scanf("%f", &e);

    do
    {
        x1 = x0 - f(x0) / df(x0);
        printf("Iteration %d: x = %.6f\n", i, x1);

        if (fabs(x1 - x0) < e)
            break;

        x0 = x1;
        i++;

    } while (1);

    printf("\nRoot = %.6f\n", x1);

    return 0;
}
