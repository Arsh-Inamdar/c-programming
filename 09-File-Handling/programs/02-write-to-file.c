#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.txt", "w");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    if (fprintf(fp, "Welcome to C File Handling!\n") < 0)
    {
        perror("Error writing to file");
        fclose(fp);
        return 1;
    }

    if (fclose(fp) == EOF)
    {
        perror("Error closing file");
        return 1;
    }

    printf("Text written to file successfully.\n");
    return 0;
}
