#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student student1 = {101, "Aarav", 85.5f};
    struct Student student2 = {102, "Diya", 91.0f};
    struct Student student3 = {103, "Rohan", 78.5f};

    struct Student *students[] = {
        &student1,
        &student2,
        &student3
    };

    int count = sizeof(students) / sizeof(students[0]);

    for (int i = 0; i < count; i++) {
        printf("Student %d\n", i + 1);
        printf("Roll Number: %d\n", students[i]->rollNumber);
        printf("Name: %s\n", students[i]->name);
        printf("Marks: %.2f\n\n", students[i]->marks);
    }

    return 0;
}
