#include <stdio.h>

int is_prime(int number)
{
    int i;
    if (number < 2)
        return 0;
    for (i = 2; i < number; i++)
    {
        if (number % i == 0)
            return 0;
    }
    return 1;
}

int main()
{
    int start, end, number;
    printf("Enter interval: ");
    scanf("%d %d", &start, &end);
    for (number = start; number <= end; number++)
    {
        if (is_prime(number))
            printf("%d ", number);
    }
    printf("2610991114");
    return 0;
}
