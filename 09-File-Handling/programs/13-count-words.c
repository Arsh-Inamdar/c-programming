#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *file;
    int ch;
    int inside_word = 0;
    long words = 0;

    file = fopen("sample.txt", "r");

    if (file == NULL)
    {
        perror("Error opening sample.txt");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF)
    {
        if (isspace((unsigned char)ch))
        {
            inside_word = 0;
        }
        else if (!inside_word)
        {
            words++;
            inside_word = 1;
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
        perror("Error closing file");
        return 1;
    }

    printf("Total words: %ld\n", words);

    return 0;
}
