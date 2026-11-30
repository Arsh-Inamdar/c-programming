#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    float salary;
} Employee;

int main(void) {
    Employee employee = {201, "Rohan", 42000.0f};
    Employee *ptr = &employee;

    printf("Employee ID: %d\n", ptr->id);
    printf("Employee Name: %s\n", ptr->name);
    printf("Employee Salary: %.2f\n", ptr->salary);

    return 0;
}
