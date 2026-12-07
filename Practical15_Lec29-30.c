#include <stdio.h>

int main(void)
{
    int choice, number;
    char ch;

    printf("1. Check vowel or consonant\n");
    printf("2. Check positive, negative or zero\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);
            switch (ch)
            {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                case 'A': case 'E': case 'I': case 'O': case 'U':
                    printf("Vowel\n");
                    break;
                default:
                    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                        printf("Consonant\n");
                    else
                        printf("Not an alphabet\n");
            }
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &number);
            switch ((number > 0) - (number < 0))
            {
                case 1:  printf("Positive\n"); break;
                case -1: printf("Negative\n"); break;
                default: printf("Zero\n");
            }
            break;

        default:
            printf("Invalid choice\n");
    }
    return 0;
}
