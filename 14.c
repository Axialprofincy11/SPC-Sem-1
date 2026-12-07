#include <stdio.h>

int main()
{
    int n;
    int first = 0, second = 1, next;
    printf("How many Fibonacci numbers? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    printf("2610991114");
    return 0;
}
