#include <stdio.h>

struct Distance
{
    int feet;
    float inches;
};

int main(void)
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    sum.feet += (int)(sum.inches / 12);
    sum.inches = sum.inches - (int)(sum.inches / 12) * 12;

    printf("Sum = %d feet %.2f inches\n", sum.feet, sum.inches);
    return 0;
}
