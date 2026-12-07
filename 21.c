#include <stdio.h>

int number = 10;

int main()
{
    auto int a = 1;
    static int b = 2;
    register int c = 3;
    extern int number;
    printf("Auto: %d\n", a);
    printf("Static: %d\n", b);
    printf("Register: %d\n", c);
    printf("Extern: %d\n", number);
    printf("2610991114");
    return 0;
}
