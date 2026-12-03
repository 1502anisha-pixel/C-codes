#include <stdio.h>

int main(void)
{
    int n, i;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
        printf("%d ", i * i * i + 2);

    printf("\n");
    return 0;
}
