#include <stdio.h>

int main(void)
{
    FILE *file;
    int number;
    size_t count = 0;

    file = fopen("numbers.dat", "rb");

    if (file == NULL)
    {
        perror("Error opening binary file");
        return 1;
    }

    printf("Numbers stored in the binary file:\n");

    while (fread(&number, sizeof(int), 1, file) == 1)
    {
        printf("%d ", number);
        count++;
    }

    if (ferror(file))
    {
        perror("Error reading binary file");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing binary file");
        return 1;
    }

    printf("\nTotal integers read: %lu\n", (unsigned long)count);

    return 0;
}
