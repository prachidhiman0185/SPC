#include <stdio.h>

int main(void)
{
    int a = 10, b = 3;
    short int smallNumber = 20;
    long int largeNumber = 100000L;
    unsigned int positiveNumber = 50U;
    float decimalNumber = 5.5f;
    double preciseNumber = 12.345;
    char letter = 'A';

    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of short int: %zu bytes\n", sizeof(smallNumber));
    printf("Size of long int: %zu bytes\n", sizeof(largeNumber));
    printf("Size of unsigned int: %zu bytes\n", sizeof(positiveNumber));
    printf("Size of float: %zu bytes\n", sizeof(decimalNumber));
    printf("Size of double: %zu bytes\n", sizeof(preciseNumber));
    printf("Size of char: %zu byte\n", sizeof(letter));

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    return 0;
}
