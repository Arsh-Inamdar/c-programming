#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("student-record.txt", "w");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    int rollNumber = 101;
    char name[] = "Arsh";
    float marks = 92.50f;

    if (fprintf(fp, "Roll Number: %d\nName: %s\nMarks: %.2f\n",
                rollNumber, name, marks) < 0)
    {
        perror("Error writing formatted data");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    printf("Formatted student data written successfully.\n");
    return 0;
}
