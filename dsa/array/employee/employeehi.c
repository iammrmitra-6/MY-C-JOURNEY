#include <stdio.h>
#define N 5
struct Employee {
    int id;
    char name[50];
    float salary;
};
int main() {
    struct Employee e[N];
    int top = 0;
    for (int i = 0; i < N; i++) {
        printf("Employee %d\n", i + 1);
        printf("  ID: ");
        scanf("%d", &e[i].id);
        printf("  Name: ");
        scanf(" %49[^\n]", e[i].name);
        printf("  Salary: ");
        scanf("%f", &e[i].salary);
    }
 
    for (int i = 1; i < N; i++)
        if (e[i].salary > e[top].salary)
            top = i;
 
    printf("\nEmployee with highest salary:\n");
    printf("ID: %d\nName: %s\nSalary: %.2f\n", e[top].id, e[top].name, e[top].salary);
 
    return 0;
}