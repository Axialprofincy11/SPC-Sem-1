#include <stdio.h>

int main()
{
    int number, original, remaining, sum = 0;
    int digits = 0;
    int digit, power;
    printf("Enter a number: ");
    scanf("%d", &number);
    original = number;
    remaining = number;
    while (remaining > 0)
    {
        digits++;
        remaining /= 10;
    }
    if (digits == 0)
        digits = 1;
    remaining = number;
    while (remaining > 0)
    {
        digit = remaining % 10;
        power = 1;
        for (int i = 0; i < digits; i++)
            power *= digit;
        sum += power;
        remaining /= 10;
    }
    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);
    printf("2610991114");
    return 0;
}
