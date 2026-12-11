
#include <stdio.h>

int main(void)
{
    FILE *file;
    int ch;

    /* Write mode: creates or overwrites the file. */
    file = fopen("modes-demo.txt", "w");

    if (file == NULL)
    {
        perror("Error opening file in write mode");
        return 1;
    }

    if (fprintf(file, "This line was written using write mode.\n") < 0)
    {
        perror("Error writing in write mode");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file after write mode");
        return 1;
    }

    /* Append mode: adds data without removing existing contents. */
    file = fopen("modes-demo.txt", "a");

    if (file == NULL)
    {
        perror("Error opening file in append mode");
        return 1;
    }

    if (fprintf(file, "This line was added using append mode.\n") < 0)
    {
        perror("Error writing in append mode");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file after append mode");
        return 1;
    }

    /* Read mode: reads the existing file. */
    file = fopen("modes-demo.txt", "r");

    if (file == NULL)
    {
        perror("Error opening file in read mode");
        return 1;
    }

    printf("File contents:\n");

    while ((ch = fgetc(file)) != EOF)
    {
        if (putchar(ch) == EOF)
        {
            perror("Error displaying file contents");
            fclose(file);
            return 1;
        }
    }

    if (ferror(file))
    {
        perror("Error reading file");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file after read mode");
        return 1;
    }

    /* Update mode: allows both reading and writing. */
    file = fopen("modes-demo.txt", "r+");

    if (file == NULL)
    {
        perror("Error opening file in update mode");
        return 1;
    }

    printf("\nFile opened successfully in r+ update mode.\n");

    if (fclose(file) == EOF)
    {
        perror("Error closing file after update mode");
        return 1;
    }

    return 0;
}
