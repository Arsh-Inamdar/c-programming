#include <stdio.h>

#define MAX_STUDENTS 100

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[MAX_STUDENTS];
    int count;

    printf("Enter number of students (1-%d): ", MAX_STUDENTS);

    if (scanf("%d", &count) != 1 ||
        count < 1 || count > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter roll number: ");
        if (scanf("%d", &students[i].rollNumber) != 1) {
            printf("Invalid roll number.\n");
            return 1;
        }

        printf("Enter name (single word): ");
        if (scanf("%49s", students[i].name) != 1) {
            printf("Invalid name.\n");
            return 1;
        }

        printf("Enter marks: ");
        if (scanf("%f", &students[i].marks) != 1) {
            printf("Invalid marks.\n");
            return 1;
        }
    }

    printf("\n===== Student Records =====\n");
    printf("%-12s %-20s %-10s\n", "Roll Number", "Name", "Marks");

    for (int i = 0; i < count; i++) {
        printf("%-12d %-20s %-10.2f\n",
               students[i].rollNumber,
               students[i].name,
               students[i].marks);
    }

    return 0;
}
