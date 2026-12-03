#include <stdio.h>

int main(void)
{
    int n, count = 0, num = 2, i, is_prime;

    scanf("%d", &n);

    while (count < n)
    {
        is_prime = 1;

        for (i = 2; i <= num / i; i++)
        {
            if (num % i == 0)
            {
                is_prime = 0;
                break;
            }
        }

        if (is_prime)
        {
            printf("%d ", num);
            count++;
        }

        num++;
    }

    printf("\n");
    return 0;
}
