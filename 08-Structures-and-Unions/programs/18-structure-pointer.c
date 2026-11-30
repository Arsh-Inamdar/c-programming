#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee employee = {201, "Rohan", 35000.0f};
    struct Employee *ptr = &employee;

    printf("Employee ID: %d\n", (*ptr).id);
    printf("Employee Name: %s\n", (*ptr).name);
    printf("Employee Salary: %.2f\n", (*ptr).salary);

    return 0;
}
