#include <stdio.h>

int main()
{
    float marks;
    char grade;
    printf("Enter marks: ");
    scanf("%f", &marks);
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';
    printf("Grade: %c\nRemark: ", grade);
    switch (grade)
    {
    case 'A':
        printf("Outstanding\n");
        break;
    case 'B':
        printf("Very good\n");
        break;
    case 'C':
        printf("Good\n");
        break;
    case 'D':
        printf("Pass\n");
        break;
    default:
        printf("Needs improvement\n");
    }
    printf("2610991114");
    return 0;
}
