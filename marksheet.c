
#include <stdio.h>
#include <stdlib.h>

struct marksheet
{
    char name[30];
    int roll_no;
    int eng;
    int hindi;
    int maths;
};

int main()
{
    struct marksheet stu[3];
    int i, total;
    float per;

    for(i = 0; i < 3; i++)
    {
        printf("\nEnter details of Student %d\n", i+1);

        printf("Enter name: ");
        scanf(" %29[^\n]", stu[i].name);

        printf("Enter roll number: ");
        scanf("%d", &stu[i].roll_no);

        printf("Enter marks of English: ");
        scanf("%d", &stu[i].eng);

        printf("Enter marks of Hindi: ");
        scanf("%d", &stu[i].hindi);

        printf("Enter marks of Maths: ");
        scanf("%d", &stu[i].maths);
    }

    printf("\n========== STUDENT MARKSHEETS ==========\n");

    for(i = 0; i < 3; i++)
    {
        total = stu[i].eng + stu[i].hindi + stu[i].maths;

        per = total / 300.0 * 100;

        printf("\n-----------------------------------");
        printf("\nName       : %s", stu[i].name);
        printf("\nRoll Number: %d", stu[i].roll_no);
        printf("\nEnglish    : %d", stu[i].eng);
        printf("\nHindi      : %d", stu[i].hindi);
        printf("\nMaths      : %d", stu[i].maths);
        printf("\nTotal      : %d / 300", total);
        printf("\nPercentage : %.2f%%", per);
        printf("\n-----------------------------------\n");
    }

    return 0;
}

