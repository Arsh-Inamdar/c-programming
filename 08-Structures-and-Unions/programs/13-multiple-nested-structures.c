#include <stdio.h>

struct Address {
    char city[40];
    int postalCode;
};

struct Department {
    int departmentId;
    char departmentName[40];
};

struct Employee {
    int employeeId;
    char name[50];
    struct Address address;
    struct Department department;
};

int main(void) {
    struct Employee employee = {
        501,
        "Rohan",
        {"Pune", 411041},
        {10, "Engineering"}
    };

    printf("Employee Details\n");
    printf("Employee ID: %d\n", employee.employeeId);
    printf("Name: %s\n", employee.name);

    printf("\nAddress\n");
    printf("City: %s\n", employee.address.city);
    printf("Postal Code: %d\n", employee.address.postalCode);

    printf("\nDepartment\n");
    printf("Department ID: %d\n", employee.department.departmentId);
    printf("Department: %s\n", employee.department.departmentName);

    return 0;
}
