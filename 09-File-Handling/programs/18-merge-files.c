
#include <stdio.h>

int main(void)
{
    FILE *file1;
    FILE *file2;
    FILE *destination;
    int ch;
    int closeError = 0;

    file1 = fopen("file1.txt", "rb");

    if (file1 == NULL)
    {
        perror("Error opening file1.txt");
        return 1;
    }

    file2 = fopen("file2.txt", "rb");

    if (file2 == NULL)
    {
        perror("Error opening file2.txt");
        fclose(file1);
        return 1;
    }

    destination = fopen("merged.txt", "wb");

    if (destination == NULL)
    {
        perror("Error opening merged.txt");
        fclose(file1);
        fclose(file2);
        return 1;
    }

    while ((ch = fgetc(file1)) != EOF)
    {
        if (fputc(ch, destination) == EOF)
        {
            perror("Error writing first file");
            fclose(file1);
            fclose(file2);
            fclose(destination);
            return 1;
        }
    }

    if (ferror(file1))
    {
        perror("Error reading first file");
        fclose(file1);
        fclose(file2);
        fclose(destination);
        return 1;
    }

    while ((ch = fgetc(file2)) != EOF)
    {
        if (fputc(ch, destination) == EOF)
        {
            perror("Error writing second file");
            fclose(file1);
            fclose(file2);
            fclose(destination);
            return 1;
        }
    }

    if (ferror(file2))
    {
        perror("Error reading second file");
        fclose(file1);
        fclose(file2);
        fclose(destination);
        return 1;
    }

    if (fclose(file1) == EOF)
    {
        perror("Error closing file1.txt");
        closeError = 1;
    }

    if (fclose(file2) == EOF)
    {
        perror("Error closing file2.txt");
        closeError = 1;
    }

    if (fclose(destination) == EOF)
    {
        perror("Error closing merged file");
        return 1;
    }

    if (closeError)
    {
        return 1;
    }

    printf("Files merged successfully.\n");

    return 0;
}
