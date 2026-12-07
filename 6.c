#include <stdio.h>

int main()
{
    int number = 10;
    float decimal = 2.5;
    char letter = 'C';
    printf("int size: %d\n", (int)sizeof(number));
    printf("float size: %d\n", (int)sizeof(decimal));
    printf("char size: %d\n", (int)sizeof(letter));
    printf("int: %d, float: %.1f, char: %c\n", number, decimal, letter);
    printf("2610991114");
    return 0;
}
