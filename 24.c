#include <stdio.h>

int main()
{
    int a[2][2], b[2][2], product[2][2] = {0}, i, j, k;
    printf("Enter first 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 2; k++)
                product[i][j] += a[i][k] * b[k][j];
    printf("Product matrix:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%d ", product[i][j]);
        printf("\n");
    }
    printf("2610991114");
    return 0;
}
