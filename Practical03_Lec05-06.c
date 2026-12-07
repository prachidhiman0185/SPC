#include <stdio.h>

#define PI 3.14159
#define MESSAGE "Area of circle"

int main(void)
{
    float radius, area;

    printf("%s\n", MESSAGE);
    printf("Enter radius: ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    printf("Area = %.2f\n", area);

    // This is a single-line comment.
    /* This is a multi-line comment.
       Comments are ignored by the compiler. */

    return 0;
}
