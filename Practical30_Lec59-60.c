#include <stdio.h>
#include <string.h>

int main(void)
{
    char first[100], second[100], copy[100], joined[200];
    int choice, i, length;

    printf("Enter first string: ");
    scanf(" %99[^\n]", first);
    printf("Enter second string: ");
    scanf(" %99[^\n]", second);

    printf("\n1. strlen\n2. strcmp\n3. strcpy\n4. strcat\n5. Reverse string\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Length = %zu\n", strlen(first));
            break;
        case 2:
            if (strcmp(first, second) == 0)
                printf("Strings are equal.\n");
            else
                printf("Strings are different.\n");
            break;
        case 3:
            strcpy(copy, first);
            printf("Copied string = %s\n", copy);
            break;
        case 4:
            strcpy(joined, first);
            strcat(joined, second);
            printf("Concatenated string = %s\n", joined);
            break;
        case 5:
            length = (int)strlen(first);
            for (i = 0; i < length / 2; i++)
            {
                char temp = first[i];
                first[i] = first[length - 1 - i];
                first[length - 1 - i] = temp;
            }
            printf("Reversed string = %s\n", first);
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}
