#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float mark1, mark2, mark3;
    printf("Enter student name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);
    printf("Name: %s\nAge: %d\nMarks: %.2f %.2f %.2f\n", name, age, mark1, mark2, mark3);
    printf("2610991114");
    return 0;
}
