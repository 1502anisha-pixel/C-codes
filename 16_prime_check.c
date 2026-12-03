#include <stdio.h>

int main(void)
{
    int n, i, is_prime = 1;

    scanf("%d", &n);

    if (n < 2)
        is_prime = 0;
    else
    {
        for (i = 2; i <= n / i; i++)
        {
            if (n % i == 0)
            {
                is_prime = 0;
                break;
            }
        }
    }

    if (is_prime)
        printf("Prime\n");
    else
        printf("Not prime\n");

    return 0;
}
