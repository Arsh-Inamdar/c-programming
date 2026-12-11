#include <stdio.h>

int main(void)
{
    FILE *file;
    int ch;
    long count = 0;

    file = fopen("sample.txt", "r");

    if (file == NULL)
    {
        perror("Error opening sample.txt");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF)
    {
        count++;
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

    printf("Total characters: %ld\n", count);

    return 0;
}
