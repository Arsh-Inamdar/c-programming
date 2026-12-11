#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.txt", "a");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    if (fprintf(fp, "Additional text appended to the file.\n") < 0)
    {
        perror("Error appending data");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    printf("Data appended successfully.\n");
    return 0;
}
