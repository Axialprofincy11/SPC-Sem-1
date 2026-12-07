#include <stdio.h>

int main()
{
    int i, j;
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    printf("2610991114");
    return 0;
}
