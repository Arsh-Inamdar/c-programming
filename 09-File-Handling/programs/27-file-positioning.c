#include <stdio.h>

int main(void)
{
    FILE *file;
    long position;
    int ch;

    file = fopen("position.txt", "w+");

    if (file == NULL)
    {
        perror("Error opening file");
        return 1;
    }

    fputs("C Programming File Handling", file);

    if (fflush(file) == EOF)
    {
        perror("Error flushing file");
        fclose(file);
        return 1;
    }

    if (fseek(file, 0, SEEK_SET) != 0)
    {
        perror("Error moving file position");
        fclose(file);
        return 1;
    }

    position = ftell(file);
    printf("Position at beginning: %ld\n", position);

    if (fseek(file, 2, SEEK_SET) != 0)
    {
        perror("Error moving file position");
        fclose(file);
        return 1;
    }

    position = ftell(file);
    printf("Position after moving: %ld\n", position);

    ch = fgetc(file);

    if (ch == EOF)
    {
        printf("Unable to read character at current position.\n");
    }
    else
    {
        printf("Character at current position: %c\n", ch);
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file");
        return 1;
    }

    return 0;
}
