#include <stdio.h>

#define MAX_EMPLOYEES 100

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee employees[MAX_EMPLOYEES];
    int count;

    printf("Enter number of employees (1-%d): ", MAX_EMPLOYEES);

    if (scanf("%d", &count) != 1 ||
        count < 1 || count > MAX_EMPLOYEES) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter employee ID: ");
        if (scanf("%d", &employees[i].id) != 1) {
            printf("Invalid employee ID.\n");
            return 1;
        }

        printf("Enter name (single word): ");
        if (scanf("%49s", employees[i].name) != 1) {
            printf("Invalid name.\n");
            return 1;
        }

        printf("Enter salary: ");
        if (scanf("%f", &employees[i].salary) != 1) {
            printf("Invalid salary.\n");
            return 1;
        }
    }

    printf("\n===== Employee Records =====\n");
    printf("%-12s %-20s %-12s\n", "Employee ID", "Name", "Salary");

    for (int i = 0; i < count; i++) {
        printf("%-12d %-20s %-12.2f\n",
               employees[i].id,
               employees[i].name,
               employees[i].salary);
    }

    return 0;
}
