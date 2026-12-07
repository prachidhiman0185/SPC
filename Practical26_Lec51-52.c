#include <stdio.h>

struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student students[50];
    int n, i;

    printf("Enter number of students (max 50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50)
    {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Enter name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n--- Student Information ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               students[i].rollNumber, students[i].name, students[i].marks);
    }
    return 0;
}
