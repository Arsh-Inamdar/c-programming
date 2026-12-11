#include <stdio.h>

int main(void)
{
    FILE *source;
    FILE *destination;
    int ch;

    source = fopen("source.txt", "rb");

    if (source == NULL)
    {
        perror("Error opening source.txt");
        return 1;
    }

    destination = fopen("destination.txt", "wb");

    if (destination == NULL)
    {
        perror("Error opening destination.txt");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        if (fputc(ch, destination) == EOF)
        {
            perror("Error writing to destination");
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

    if (fclose(source) == EOF)
    {
        perror("Error closing source file");
        fclose(destination);
        return 1;
    }

    if (fclose(destination) == EOF)
    {
        perror("Error closing destination file");
        return 1;
    }

    printf("File copied successfully.\n");

    return 0;
}
