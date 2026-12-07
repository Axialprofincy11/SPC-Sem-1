#include <stdio.h>

struct Distance
{
    int feet;
    int inches;
};

int main()
{
    struct Distance first, second, result;
    printf("Enter the first distance in feet and inches: ");
    scanf("%d %d", &first.feet, &first.inches);
    printf("Enter the second distance in feet and inches: ");
    scanf("%d %d", &second.feet, &second.inches);
    result.feet = first.feet + second.feet;
    result.inches = first.inches + second.inches;
    if (result.inches >= 12)
    {
        result.feet++;
        result.inches -= 12;
    }
    printf("Sum: %d feet and %d inches\n", result.feet, result.inches);
    printf("2610991114");
    return 0;
}
