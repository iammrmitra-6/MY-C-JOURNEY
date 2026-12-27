#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

int main() {
    struct Employee e[5];
    int i, search, found = 0;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of Employee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%29s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEnter Employee ID to search: ");
    scanf("%d", &search);

    for (i = 0; i < 5; i++) {
        if (e[i].id == search) {
            printf("\nEmployee Found\n");
            printf("Employee Number: %d\n", i + 1);
            printf("ID: %d\n", e[i].id);
            printf("Name: %s\n", e[i].name);
            printf("Salary: %.2f\n", e[i].salary);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Employee not found\n");
    }

    return 0;
}