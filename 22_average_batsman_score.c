#include <stdio.h>

float calculateAverage(int total, int n)
{
    return (float) total / n;
}

int main(void)
{
    int n, runs[100], i, total = 0;
    float average;

    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid input\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        scanf("%d", &runs[i]);
        total += runs[i];
    }

    average = calculateAverage(total, n);
    printf("%.2f\n", average);

    return 0;
}
