#include <stdio.h>

int main()
{
    int limit, i, first = 0, second = 1, next, sum = 0;
    printf("First 10 Fibonacci numbers:\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\nEnter N: ");
    scanf("%d", &limit);
    for (i = 2; i <= limit; i += 2)
        sum += i;
    printf("Sum of even numbers: %d\n", sum);
    printf("Break example: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
            break;
        printf("%d ", i);
    }
    printf("\nContinue example: ");
    for (i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
            continue;
        printf("%d ", i);
    }
    printf("\nGoto example: ");
    i = 1;
print_number:
    if (i <= 3)
    {
        printf("%d ", i);
        i++;
        goto print_number;
    }
    printf("\n");
    printf("2610991114");
    return 0;
}
