#include <stdio.h>

struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

int main(void)
{
    FILE *file;
    struct Student student;
    int searchRoll;
    int found = 0;

    file = fopen("students.dat", "rb");

    if (file == NULL)
    {
        perror("Error opening student records");
        return 1;
    }

    printf("Enter roll number to search: ");

    if (scanf("%d", &searchRoll) != 1)
    {
        printf("Invalid roll number.\n");
        fclose(file);
        return 1;
    }

    while (fread(&student, sizeof(struct Student), 1, file) == 1)
    {
        if (student.rollNumber == searchRoll)
        {
            printf("\nStudent found:\n");
            printf("Roll Number: %d\n", student.rollNumber);
            printf("Name: %s\n", student.name);
            printf("Marks: %.2f\n", student.marks);

            found = 1;
            break;
        }
    }

    if (ferror(file))
    {
        perror("Error reading student records");
        fclose(file);
        return 1;
    }

    if (!found)
    {
        printf("Student with roll number %d not found.\n", searchRoll);
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing student records");
        return 1;
    }

    return 0;
}
