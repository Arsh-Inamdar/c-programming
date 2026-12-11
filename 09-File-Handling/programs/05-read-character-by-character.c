#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.txt", "r");
    int ch;

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    printf("Reading file character by character:\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    if (ferror(fp))
    {
        perror("Error reading file");
        fclose(fp);
        return 1;
    }

    fclose(fp);
    return 0;
}
