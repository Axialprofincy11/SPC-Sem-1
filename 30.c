#include <stdio.h>
#include <string.h>

int main()
{
    char first[100], second[50];
    int choice, i, j;
    printf("Enter first word: ");
    scanf("%49s", first);
    printf("Enter second word: ");
    scanf("%49s", second);
    do
    {
        printf("\n1. Length\n2. Join\n3. Copy\n4. Compare\n5. Reverse\n0. Exit\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Length: %d\n", (int)strlen(first));
            break;
        case 2:
            strcat(first, second);
            printf("Joined string: %s\n", first);
            break;
        case 3:
            strcpy(first, second);
            printf("Copied: %s\n", first);
            break;
        case 4:
            if (strcmp(first, second) == 0)
                printf("Strings are equal.\n");
            else
                printf("Strings are different.\n");
            break;
        case 5:
            j = strlen(first) - 1;
            for (i = 0; i < j; i++)
            {
                char temp = first[i];
                first[i] = first[j];
                first[j] = temp;
                j--;
            }
            printf("Reversed: %s\n", first);
            break;
        case 0:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (choice != 0);
    printf("2610991114");
    return 0;
}
