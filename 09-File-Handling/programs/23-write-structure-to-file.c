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
    struct Student student = {101, "Arsh", 92.50f};

    file = fopen("student.dat", "wb");

    if (file == NULL)
    {
        perror("Error opening binary file");
        return 1;
    }

    if (fwrite(&student, sizeof(struct Student), 1, file) != 1)
    {
        perror("Error writing student record");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing binary file");
        return 1;
    }

    printf("Student structure written successfully.\n");

    return 0;
}
