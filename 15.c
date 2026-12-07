#include <stdio.h>

int main()
{
    char letter;
    int number;
    printf("Enter an alphabet: ");
    scanf(" %c", &letter);
    switch (letter)
    {
    case 'a':
    case 'A':
    case 'e':
    case 'E':
    case 'i':
    case 'I':
    case 'o':
    case 'O':
    case 'u':
    case 'U':
        printf("%c is a vowel.\n", letter);
        break;
    default:
        printf("%c is a consonant.\n", letter);
    }
    printf("Enter an integer: ");
    scanf("%d", &number);
    if (number > 0)
        printf("The number is positive.\n");
    else if (number < 0)
        printf("The number is negative.\n");
    else
        printf("The number is zero.\n");
    printf("2610991114");
    return 0;
}
