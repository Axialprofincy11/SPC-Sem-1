#include <stdio.h>

#define PI 3.14
#define AREA_OF_CIRCLE(radius) (PI * (radius) * (radius))

int main()
{
    double radius;
    printf("Enter the radius of a circle: ");
    scanf("%lf", &radius);
    printf("Area: %.2f\n", AREA_OF_CIRCLE(radius));
    printf("2610991114");
    return 0;
}
