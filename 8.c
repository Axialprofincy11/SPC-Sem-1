#include <stdio.h>

int main()
{
    int a, b, c, maximum;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    maximum = a > b ? a : b;
    maximum = maximum > c ? maximum : c;
    printf("Maximum: %d\n", maximum);
    printf("First number as float: %.2f\n", (float)a);
    printf("Second number as character: %c\n", (char)b);
    printf("2610991114");
    return 0;
}
