#include <stdio.h>

int main(void)
{
    int n, i;
    long long term = 0;

    scanf("%d", &n);

    if (n < 1 || n > 18)
    {
        printf("Use a term count from 1 to 18\n");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        term = term * 10 + 1;
        printf("%lld ", term);
    }

    printf("\n");
    return 0;
}
