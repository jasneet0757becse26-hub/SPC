
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    do {
        printf("\n\n--- STRING OPERATIONS ---");
        printf("\n1. Length of string");
        printf("\n2. Concatenate strings");
        printf("\n3. Copy string");
        printf("\n4. Compare strings");
        printf("\n5. Reverse string");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;

            case 3:
                strcpy(copy, str1);
                printf("Copied string = %s", copy);
                break;

            case 4:
                if(strcmp(str1, str2) == 0)
                    printf("Both strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                printf("Reverse string = %s", strrev(str1));
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}
