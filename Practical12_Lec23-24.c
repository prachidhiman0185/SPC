#include <stdio.h>

int main(void)
{
    int number, original, temp, digits = 0, remainder;
    int sum = 0, power, i;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    original = number;
    temp = number;

    if (temp == 0) digits = 1;
    while (temp > 0)
    {
        digits++;
        temp /= 10;
    }

    temp = number;
    for (; temp > 0; temp /= 10)
    {
        remainder = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
            power *= remainder;
        sum += power;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}
