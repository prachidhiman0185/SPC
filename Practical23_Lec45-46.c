#include <stdio.h>

int main(void)
{
    int a[100], n, i = 0, j, found;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > 100)
    {
        printf("Enter between 1 and 100 elements.\n");
        return 0;
    }

    printf("Enter %d integers: ", n);
    while (i < n)
    {
        scanf("%d", &a[i]);
        i++;
    }

    printf("Duplicate elements: ");
    i = 0;
    found = 0;
    while (i < n)
    {
        j = 0;
        while (j < i && a[j] != a[i])
            j++;

        if (j == i)
        {
            j = i + 1;
            while (j < n)
            {
                if (a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    found = 1;
                    break;
                }
                j++;
            }
        }
        i++;
    }

    if (!found) printf("None");
    printf("\n");
    return 0;
}
