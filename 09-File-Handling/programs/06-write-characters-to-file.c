#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("characters.txt", "w");
    const char text[] = "C Programming";

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (fputc(text[i], fp) == EOF)
        {
            perror("Error writing character");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    printf("Characters written successfully.\n");
    return 0;
}
