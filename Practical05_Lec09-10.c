#include <stdio.h>

int globalNumber = 100;  // Global variable

int main(void)
{
    int studentAge = 18;
    float averageMarks = 85.5f;
    char grade = 'A';
    const float PI = 3.14159f;

    printf("Age: %d\n", studentAge);
    printf("Average marks: %.2f\n", averageMarks);
    printf("Grade: %c\n", grade);
    printf("Constant PI: %.5f\n", PI);
    printf("Global number: %d\n", globalNumber);

    {
        int localNumber = 25;  // Local variable
        printf("Block local number: %d\n", localNumber);
    }

    return 0;
}
