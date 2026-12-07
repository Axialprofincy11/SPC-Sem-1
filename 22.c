#include <stdio.h>

int main()
{
    int marks[5], total = 0, highest, lowest;
    int a[2][2], b[2][2], i, j;
    for (i = 0; i < 5; i++)
    {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    highest = marks[0];
    lowest = marks[0];
    for (i = 1; i < 5; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    printf("Total: %d\nAverage: %.2f\nHighest: %d\nLowest: %d\n", total, total / 5.0, highest, lowest);
    printf("Enter first 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    printf("2610991114");
    return 0;
}
