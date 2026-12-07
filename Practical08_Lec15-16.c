#include <stdio.h>

int main(void)
{
    int a, b, c, maximum;
    float number = 12.75f;
    char letter = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    printf("Float to int: %d\n", (int)number);
    printf("Char as integer (ASCII value): %d\n", (int)letter);
    printf("Integer to float: %.2f\n", (float)a);

    return 0;
}
