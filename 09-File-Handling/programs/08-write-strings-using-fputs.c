#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("strings.txt", "w");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    if (fputs("Learning C Programming\n", fp) == EOF ||
        fputs("Practicing File Handling\n", fp) == EOF ||
        fputs("Mastering File Operations\n", fp) == EOF)
    {
        perror("Error writing strings");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    printf("Strings written successfully.\n");
    return 0;
}
