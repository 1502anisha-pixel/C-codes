#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const int count = 5;
    int *numbers = malloc(count * sizeof *numbers);

    if (numbers == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", count);
    int* for (int i = 0; i < count; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            fprintf(stderr, "Invalid input.\n");
            free(numbers);
            return 1;
        }
    }

    int highest = numbers[0];
    for (int i = 1; i < count; i++) {
        if (numbers[i] > highest) {
            highest = numbers[i];
        }
    }

    printf("The highest number is %d.\n", highest);
    free(numbers);
    return 0;
}
