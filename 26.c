#include <stdio.h>

struct Student
{
    char name[30];
    int roll;
    float marks;
};

int main()
{
    struct Student students[2];
    int i;
    for (i = 0; i < 2; i++)
    {
        printf("Enter name, roll number and marks: ");
        scanf("%29s %d %f", students[i].name, &students[i].roll, &students[i].marks);
    }
    for (i = 0; i < 2; i++)
        printf("%s %d %.2f\n", students[i].name, students[i].roll, students[i].marks);
    printf("2610991114");
    return 0;
}
