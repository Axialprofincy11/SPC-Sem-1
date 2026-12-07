#include <stdio.h>

int main()
{
    int i, j;
    printf("Triangle:\n");
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    printf("Right-aligned triangle:\n");
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6 - i; j++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    printf("2610991114");
    return 0;
}
