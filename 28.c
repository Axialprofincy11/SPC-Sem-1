#include <stdio.h>

struct Complex
{
    double real;
    double imaginary;
};

int main()
{
    struct Complex first, second, sum;
    printf("Enter the real and imaginary parts of the first complex number: ");
    scanf("%lf %lf", &first.real, &first.imaginary);
    printf("Enter the real and imaginary parts of the second complex number: ");
    scanf("%lf %lf", &second.real, &second.imaginary);
    sum.real = first.real + second.real;
    sum.imaginary = first.imaginary + second.imaginary;
    printf("Sum: %.2f %+.2fi\n", sum.real, sum.imaginary);
    printf("2610991114");
    return 0;
}
