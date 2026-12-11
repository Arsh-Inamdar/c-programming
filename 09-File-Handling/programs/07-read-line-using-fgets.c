#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.txt", "r");
    char line[200];

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    printf("Reading lines from file:\n");

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("%s", line);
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
