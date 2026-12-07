#include <stdio.h>

int main(void)
{
    int marks[100], n, i, total = 0, highest, lowest;
    int a[10][10], b[10][10], sum[10][10], r, c, j;

    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n < 1 || n > 100)
    {
        printf("Enter between 1 and 100 students.\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];
    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, (float)total / n, highest, lowest);

    printf("\nEnter rows and columns for matrix addition (max 10): ");
    scanf("%d %d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10)
    {
        printf("Invalid matrix size.\n");
        return 0;
    }

    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
