#include <stdio.h>

int main(void)
{
    int n, original, digit, sum = 0;

    scanf("%d", &n);
    original = n;

    if (n < 0)
    {
        printf("Not Armstrong\n");
        return 0;
    }

    do
    {
        digit = n % 10;
        sum = sum + digit * digit * digit;
        n = n / 10;
    } while (n > 0);

    if (sum == original)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");

    return 0;
}
