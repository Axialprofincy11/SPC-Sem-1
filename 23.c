#include <stdio.h>

int main()
{
    int values[5], i, j, duplicate, seen;
    printf("Enter 5 integers: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &values[i]);
    printf("Duplicate values: ");
    for (i = 0; i < 5; i++)
    {
        duplicate = 0;
        seen = 0;
        for (j = 0; j < i; j++)
            if (values[j] == values[i])
                seen = 1;
        for (j = i + 1; j < 5; j++)
            if (values[j] == values[i])
                duplicate = 1;
        if (duplicate && !seen)
            printf(" %d", values[i]);
    }
    printf("\n");
    printf("2610991114");
    return 0;
}
