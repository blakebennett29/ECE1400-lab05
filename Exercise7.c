#include <stdio.h>

int is_prime(int n)
{
    int i;

    if (n < 2)
    {
        return 0;
    }

    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0; // Not prime
        }
    }

    return 1; // Prime
}

int main(void)
{
    int n;

    for (n = 0; n <= 199; n++)
    {
        if (is_prime(n))
        {
            printf("%3d is prime\n", n);
        }
    }

    return 0;
}