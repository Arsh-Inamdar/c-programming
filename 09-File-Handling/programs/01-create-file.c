#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("created_file.txt", "w");

    if (fp == NULL)
    {
        perror("Unable to create file");
        return 1;
    }

    printf("File created and opened successfully.\n");

    if (fclose(fp) == EOF)
    {
        perror("Error closing file");
        return 1;
    }

    printf("File closed successfully.\n");
    return 0;
}
