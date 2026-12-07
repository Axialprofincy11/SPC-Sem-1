#include <math.h>
#include <stdio.h>

int main()
{
    float u, a, t, b, c, p;
    printf("Enter u, a, t, b, c and p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);
    printf("V = %.2f\n", u + a * t);
    printf("S = %.2f\n", u * t + 0.5 * a * t * t);
    printf("T = %.2f\n", 2 * a + sqrt(b) + 9 * c);
    printf("H = %.2f\n", sqrt(b * b + p * p));
    printf("2610991114");
    return 0;
}
