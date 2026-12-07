#include <stdio.h>

long long factorial(int n)
{
    long long result = 1;
    int i;
    for (i = 1; i <= n; i++)
        result *= i;
    return result;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n, x, y;

    printf("Enter a non-negative number for factorial and prime check: ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("Enter a number from 0 to 20 for factorial.\n");
    else
        printf("Factorial = %lld\n", factorial(n));

    printf("%d is %sprime.\n", n, isPrime(n) ? "" : "not ");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}
