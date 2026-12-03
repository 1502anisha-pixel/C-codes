#include <stdio.h>

int main(void)
{
    int n, original, digit, reverse = 0;

    scanf("%d", &n);
    original = n;

    if (n < 0)
    {
        printf("Not palindrome\n");
        return 0;
    }

    while (n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if (reverse == original)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}
