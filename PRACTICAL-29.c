
#include <stdio.h>

struct employee {
    int id;
    char name[5][30];
    float salary[5];
};

int main() {
    struct employee e[5];
    int i;

    // Input employee details
    for(i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%s", e[i].name[i]);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary[i]);
    }

    // Display employee details
    printf("\n--- Employee Information ---\n");

    for(i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name[i]);
        printf("Salary: %.2f\n", e[i].salary[i]);
    }

    return 0;
}
