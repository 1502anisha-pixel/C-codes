#include <stdio.h>

int main(void)
{
    int n, i;
    int a = 1, b = 3, c;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i == 1)
            printf("%d ", a);
        else if (i == 2)
            printf("%d ", b);
        else
        {
            c = a + b;
            printf("%d ", c);
            a = b;
            b = c;
        }
    }

    printf("\n");
    return 0;
}
