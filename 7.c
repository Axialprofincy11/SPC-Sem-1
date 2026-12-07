#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    if (b != 0)
    {
        printf("Division: %d\n", a / b);
        printf("Remainder: %d\n", a % b);
    }
    else
        printf("Cannot divide by zero.\n");
    printf("a > b: %d\n", a > b);
    printf("a == b: %d\n", a == b);
    printf("Logical AND: %d\n", a && b);
    printf("Bitwise AND: %d\n", a & b);
    a++;
    b--;
    printf("After increment and decrement: %d %d\n", a, b);
    printf("2610991114");
    return 0;
}
