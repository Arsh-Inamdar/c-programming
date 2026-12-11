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

    file = fopen("student.dat", "rb");

    if (file == NULL)
    {
        perror("Error opening binary file");
        return 1;
    }

    if (fread(&student, sizeof(struct Student), 1, file) != 1)
    {
        if (ferror(file))
        {
            perror("Error reading student record");
        }
        else
        {
            printf("No student record found.\n");
        }

        fclose(file);
        return 1;
    }

    printf("Student Record:\n");
    printf("Roll Number: %d\n", student.rollNumber);
    printf("Name: %s\n", student.name);
    printf("Marks: %.2f\n", student.marks);

    if (fclose(file) == EOF)
    {
        perror("Error closing binary file");
        return 1;
    }

    return 0;
}
