
#include <stdio.h>

int main(void)
{
    FILE *file1;
    FILE *file2;
    int ch1;
    int ch2;
    int identical = 1;
    int readError;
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

    while (1)
    {
        ch1 = fgetc(file1);
        ch2 = fgetc(file2);

        if (ch1 != ch2)
        {
            identical = 0;
            break;
        }

        if (ch1 == EOF)
        {
            break;
        }
    }

    readError = ferror(file1) || ferror(file2);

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

    if (readError)
    {
        fprintf(stderr, "Error reading comparison files.\n");
        return 1;
    }

    if (closeError)
    {
        return 1;
    }

    if (identical)
    {
        printf("The files are identical.\n");
    }
    else
    {
        printf("The files are different.\n");
    }

    return 0;
}
