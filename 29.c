#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float sales[3];
};

int main()
{
    struct Employee employees[5];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        printf("Enter employee ID and name: ");
        scanf("%d %29s", &employees[i].id, employees[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("Enter sales for month %d: ", j + 1);
            scanf("%f", &employees[i].sales[j]);
        }
    }
    for (i = 0; i < 5; i++)
        printf("%d %s %.2f %.2f %.2f\n", employees[i].id, employees[i].name,
               employees[i].sales[0], employees[i].sales[1], employees[i].sales[2]);
    printf("2610991114");
    return 0;
}
