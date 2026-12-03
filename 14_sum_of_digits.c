#include <stdio.h>

int main(void)
{
    int n, digit, sum = 0;

    scanf("%d", &n);

    if (n < 0)
        n = -n;

    while (n > 0)
    {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    printf("Sum of digits = %d\n", sum);

    return 0;
}
