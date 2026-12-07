#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    int performanceScores[3];  // Array within a structure
};

int main(void)
{
    struct Employee employees[5];  // Array of structures
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &employees[i].id);
        printf("Enter name: ");
        scanf(" %49[^\n]", employees[i].name);
        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
        printf("Enter 3 performance scores: ");
        for (j = 0; j < 3; j++)
            scanf("%d", &employees[i].performanceScores[j]);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++)
    {
        printf("ID: %d | Name: %s | Salary: %.2f | Scores: ",
               employees[i].id, employees[i].name, employees[i].salary);
        for (j = 0; j < 3; j++)
            printf("%d ", employees[i].performanceScores[j]);
        printf("\n");
    }
    return 0;
}
