#include <stdio.h>

int main(void)
{
    int m, n, p, q;
    int a[100][100], b[100][100], c[100][100];
    int i, j;

    scanf("%d %d", &m, &n);

    if (m < 1 || m > 100 || n < 1 || n > 100)
    {
        printf("Invalid matrix size\n");
        return 0;
    }

    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    scanf("%d %d", &p, &q);

    if (p < 1 || p > 100 || q < 1 || q > 100)
    {
        printf("Invalid matrix size\n");
        return 0;
    }

    for (i = 0; i < p; i++)
        for (j = 0; j < q; j++)
            scanf("%d", &b[i][j]);

    if (m != p || n != q)
    {
        printf("Matrix addition is not possible\n");
        return 0;
    }

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
