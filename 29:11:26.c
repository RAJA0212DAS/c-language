#include <stdio.h>
#include <math.h>

float f(float x)
{
    return (x*x*x - 2*x - 5);
}

int main()
{
    float a, b, c, c_prev;
    int i = 1;

    printf("Enter initial guesses a and b:\n");
    scanf("%f %f", &a, &b);

    if (f(a) * f(b) > 0)
    {
        printf("Invalid initial guesses.\n");
        return 0;
    }

    printf("\nITERATION\t a\t\t b\t\t c\t\t f(c)\n");

    do
    {
        c_prev = c;
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        printf("%d\t\t %.4f\t %.4f\t %.4f\t %.4f\n",
               i, a, b, c, f(c));

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;

        i++;

    } while (fabs(c - c_prev) > 0.0005);

    printf("\nThe approximate root is %.4f\n", c);

    return 0;
}
