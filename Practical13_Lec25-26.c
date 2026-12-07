#include <stdio.h>

int main(void)
{
    int number, temp, count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);

    temp = number;
    if (temp == 0) count = 1;

    while (temp != 0)
    {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", reverse);
    return 0;
}
