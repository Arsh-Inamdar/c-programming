#include <stdio.h>

int main(void)
{
    FILE *file;
    int ch;
    int previous = '\n';
    long lines = 0;

    file = fopen("sample.txt", "r");

    if (file == NULL)
    {
        perror("Error opening sample.txt");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF)
    {
        if (ch == '\n')
        {
            lines++;
        }

        previous = ch;
    }

    if (ferror(file))
    {
        perror("Error reading file");
        fclose(file);
        return 1;
    }

    /* Count a final line without a newline character. */
    if (previous != '\n')
    {
        lines++;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file");
        return 1;
    }

    printf("Total lines: %ld\n", lines);

    return 0;
}
