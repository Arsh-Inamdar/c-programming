#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("student-data.txt", "r");
    int rollNumber;
    char name[50];
    float marks;

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    printf("Student Records:\n");

    while (fscanf(fp, "%d %49s %f",
                  &rollNumber, name, &marks) == 3)
    {
        printf("Roll Number: %d\n", rollNumber);
        printf("Name: %s\n", name);
        printf("Marks: %.2f\n\n", marks);
    }

    if (ferror(fp))
    {
        perror("Error reading file");
        fclose(fp);
        return 1;
    }

    fclose(fp);
    return 0;
}
