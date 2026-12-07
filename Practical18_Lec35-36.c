#include <stdio.h>

int main(void)
{
    int i, n, sum = 0;

    printf("First 10 Fibonacci numbers:\n");
    {
        int a = 0, b = 1, next;
        for (i = 1; i <= 10; i++)
        {
            printf("%d ", a);
            next = a + b;
            a = b;
            b = next;
        }
    }

    printf("\n\nEnter N to find sum of even numbers up to N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers = %d\n", sum);

    printf("\nLoop using continue and break:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3) continue;
        if (i == 8) break;
        printf("%d ", i);
    }

    printf("\nLoop using goto:\n");
    i = 1;
start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    printf("\n");
    return 0;
}
