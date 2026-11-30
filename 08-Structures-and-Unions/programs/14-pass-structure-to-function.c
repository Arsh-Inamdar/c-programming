#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

void displayStudent(struct Student student) {
    printf("\nStudent Details\n");
    printf("Roll Number: %d\n", student.rollNumber);
    printf("Name: %s\n", student.name);
    printf("Marks: %.2f\n", student.marks);
}

int main(void) {
    struct Student student = {102, "Diya", 92.5f};

    displayStudent(student);

    return 0;
}
