#include <stdio.h>

/* Recursive factorial function */
double factorial(int n)
{
    if (n == 0 || n == 1)
    {
        return 1.0;
    }
    return n * factorial(n - 1);
}

int main(void)
{
    int n = 6;
    int h;
    double p;

    for (h = 0; h <= n; h++)
    {
        p = factorial(n) / (64.0 * factorial(h) * factorial(n - h));
        printf("h = %d, P(h) = %.3f\n", h, p);
    }

    return 0;
}