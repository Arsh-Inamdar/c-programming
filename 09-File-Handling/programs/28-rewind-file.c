#include <stdio.h>

int main(void)
{
    FILE *file;
    int ch;

    file = fopen("rewind.txt", "w+");

    if (file == NULL)
    {
        perror("Error opening file");
        return 1;
    }

    fputs("Learning C File Handling", file);

    if (fflush(file) == EOF)
    {
        perror("Error flushing file");
        fclose(file);
        return 1;
    }

    rewind(file);

    printf("Reading file contents after rewind:\n");

    while ((ch = fgetc(file)) != EOF)
    {
        putchar(ch);
    }

    if (ferror(file))
    {
        perror("Error reading file");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file");
        return 1;
    }

    printf("\nFile position reset and reading completed.\n");

    return 0;
}
