#include <stdio.h>

int factorial(int number)
{
    int result = 1;
    for (int i = 2; i <= number; i++)
        result *= i;
    return result;
}

int is_prime(int number)
{
    int i;
    if (number < 2)
        return 0;
    for (i = 2; i < number; i++)
    {
        if (number % i == 0)
            return 0;
    }
    return 1;
}

void swap_numbers(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main()
{
    int number, first, second;
    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &number);
    printf("Factorial: %d\n", factorial(number));
    if (is_prime(number))
        printf("It is prime.\n");
    else
        printf("It is not prime.\n");
    printf("Enter two integers to swap: ");
    scanf("%d %d", &first, &second);
    swap_numbers(&first, &second);
    printf("After swapping: %d %d\n", first, second);
    printf("2610991114");
    return 0;
}
