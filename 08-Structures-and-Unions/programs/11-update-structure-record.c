#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[] = {
        {101, "Aarav", 85.5f},
        {102, "Diya", 90.0f},
        {103, "Rohan", 78.5f}
    };

    int count = (int)(sizeof(students) / sizeof(students[0]));
    int searchRoll;
    int found = 0;

    printf("Enter roll number to update: ");
    if (scanf("%d", &searchRoll) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        if (students[i].rollNumber == searchRoll) {
            printf("Current marks of %s: %.2f\n",
                   students[i].name, students[i].marks);

            printf("Enter new marks: ");
            if (scanf("%f", &students[i].marks) != 1) {
                printf("Invalid marks.\n");
                return 1;
            }

            found = 1;
            printf("\nRecord updated successfully.\n");
            printf("Roll Number: %d\n", students[i].rollNumber);
            printf("Name: %s\n", students[i].name);
            printf("Updated Marks: %.2f\n", students[i].marks);
            break;
        }
    }

    if (!found) {
        printf("Student with roll number %d not found.\n", searchRoll);
    }

    return 0;
}
