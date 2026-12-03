#include <stdio.h>

int calculateTotal(int a, int b, int c)
{
    return a + b + c;
}

float calculatePercentage(int total)
{
    return total / 3.0f;
}

char calculateGrade(float percentage)
{
    if (percentage >= 90)
        return 'A';
    else if (percentage >= 80)
        return 'B';
    else if (percentage >= 70)
        return 'C';
    else if (percentage >= 60)
        return 'D';
    else
        return 'F';
}

int main(void)
{
    int mark_a, mark_b, mark_c, total;
    float percentage;
    char grade;

    scanf("%d %d %d", &mark_a, &mark_b, &mark_c);

    if (mark_a < 0 || mark_a > 100 ||
        mark_b < 0 || mark_b > 100 ||
        mark_c < 0 || mark_c > 100)
    {
        printf("Invalid marks\n");
        return 0;
    }

    total = calculateTotal(mark_a, mark_b, mark_c);
    percentage = calculatePercentage(total);
    grade = calculateGrade(percentage);

    printf("Total = %d\n", total);
    printf("Percentage = %.2f\n", percentage);

    if (grade == 'F')
        printf("Grade = Fail\n");
    else
        printf("Grade = %c\n", grade);

    return 0;
}
