#include <stdio.h>

int calculateGoals(int n, int goals[])
{
    int i, total = 0;

    for (i = 0; i < n; i++)
        total += goals[i];

    return total;
}

int main(void)
{
    int n, goals[100], i, total;

    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid input\n");
        return 0;
    }

    for (i = 0; i < n; i++)
        scanf("%d", &goals[i]);

    total = calculateGoals(n, goals);
    printf("%d\n", total);

    return 0;
}
