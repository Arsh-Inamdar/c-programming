#include <stdio.h>

int main(void)
{
    FILE *file;
    int ch;

    file = fopen("sample.txt", "r");

    if (file == NULL)
    {
        perror("Error opening sample.txt");
        return 1;
    }

    printf("Reading file contents:\n");

    while ((ch = fgetc(file)) != EOF)
    {
        putchar(ch);
    }

    if (ferror(file))
    {
        perror("\nA file reading error occurred");
        fclose(file);
        return 1;
    }

    if (feof(file))
    {
        printf("\nEnd of file reached successfully.\n");
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file");
        return 1;
    }

    return 0;
}
