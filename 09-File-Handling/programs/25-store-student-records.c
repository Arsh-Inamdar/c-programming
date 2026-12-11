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
    struct Student students[3] =
    {
        {101, "Arsh", 92.50f},
        {102, "Rahul", 85.75f},
        {103, "Aman", 89.00f}
    };

    size_t count = sizeof(students) / sizeof(students[0]);

    file = fopen("students.dat", "wb");

    if (file == NULL)
    {
        perror("Error opening binary file");
        return 1;
    }

    if (fwrite(students, sizeof(struct Student), count, file) != count)
    {
        perror("Error writing student records");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing binary file");
        return 1;
    }

    printf("%lu student records stored successfully.\n",
           (unsigned long)count);

    return 0;
}
