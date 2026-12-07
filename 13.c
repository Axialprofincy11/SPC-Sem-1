#include <stdio.h>

int main()
{
    int number, remaining, reversed = 0;
    int digits = 0;
    printf("Enter an integer: ");
    scanf("%d", &number);
    remaining = number;
    while (remaining != 0)
    {
        digits++;
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    }
    if (number == 0)
        digits = 1;
    printf("Digit count: %d\nReversed number: %d\n", digits, reversed);
    printf("2610991114");
    return 0;
}
