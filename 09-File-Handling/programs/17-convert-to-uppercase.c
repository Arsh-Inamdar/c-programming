#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *source;
    FILE *destination;
    int ch;

    source = fopen("sample.txt", "r");

    if (source == NULL)
    {
        perror("Error opening sample.txt");
        return 1;
    }

    destination = fopen("uppercase.txt", "w");

    if (destination == NULL)
    {
        perror("Error opening uppercase.txt");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        if (fputc(toupper((unsigned char)ch), destination) == EOF)
        {
            perror("Error writing uppercase data");
            fclose(source);
            fclose(destination);
            return 1;
        }
    }

    if (ferror(source))
    {
        perror("Error reading source file");
        fclose(source);
        fclose(destination);
        return 1;
    }

    fclose(source);

    if (fclose(destination) == EOF)
    {
        perror("Error closing destination file");
        return 1;
    }

    printf("File converted to uppercase successfully.\n");

    return 0;
}
