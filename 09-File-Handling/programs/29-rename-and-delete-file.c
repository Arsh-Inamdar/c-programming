#include <stdio.h>

int main(void)
{
    FILE *file;

    file = fopen("old-name.txt", "w");

    if (file == NULL)
    {
        perror("Error creating file");
        return 1;
    }

    if (fputs("Demonstrating file rename and deletion.\n", file) == EOF)
    {
        perror("Error writing file");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing file");
        return 1;
    }

    if (rename("old-name.txt", "new-name.txt") != 0)
    {
        perror("Error renaming file");
        return 1;
    }

    printf("File renamed successfully.\n");

    if (remove("new-name.txt") != 0)
    {
        perror("Error deleting file");
        return 1;
    }

    printf("File deleted successfully.\n");

    return 0;
}
