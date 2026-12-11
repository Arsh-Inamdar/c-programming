#include <stdio.h>

struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

void addStudent(void)
{
    FILE *file;
    struct Student student;

    printf("Enter roll number: ");

    if (scanf("%d", &student.rollNumber) != 1)
    {
        printf("Invalid roll number.\n");
        return;
    }

    printf("Enter name (single word): ");

    if (scanf("%49s", student.name) != 1)
    {
        printf("Invalid name.\n");
        return;
    }

    printf("Enter marks: ");

    if (scanf("%f", &student.marks) != 1)
    {
        printf("Invalid marks.\n");
        return;
    }

    file = fopen("student-management.dat", "ab");

    if (file == NULL)
    {
        perror("Error opening student database");
        return;
    }

    if (fwrite(&student, sizeof(struct Student), 1, file) != 1)
    {
        perror("Error saving student record");
        fclose(file);
        return;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing student database");
        return;
    }

    printf("Student record added successfully.\n");
}

void displayStudents(void)
{
    FILE *file;
    struct Student student;
    int found = 0;

    file = fopen("student-management.dat", "rb");

    if (file == NULL)
    {
        perror("Unable to open student database");
        return;
    }

    printf("\nStudent Records:\n");

    while (fread(&student, sizeof(struct Student), 1, file) == 1)
    {
        printf("\nRoll Number: %d\n", student.rollNumber);
        printf("Name: %s\n", student.name);
        printf("Marks: %.2f\n", student.marks);

        found = 1;
    }

    if (ferror(file))
    {
        perror("Error reading student database");
        fclose(file);
        return;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing student database");
        return;
    }

    if (!found)
    {
        printf("No student records available.\n");
    }
}
int main(void)
{
    int choice;

    do
    {
        printf("\n===== STUDENT RECORD MANAGEMENT =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 3);

    return 0;
}
