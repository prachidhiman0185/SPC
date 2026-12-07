#include <stdio.h>

struct Complex
{
    float real;
    float imaginary;
};

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary parts of first complex number: ");
    scanf("%f %f", &c1.real, &c1.imaginary);
    printf("Enter real and imaginary parts of second complex number: ");
    scanf("%f %f", &c2.real, &c2.imaginary);

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("Sum = %.2f %+.2fi\n", sum.real, sum.imaginary);
    return 0;
}
