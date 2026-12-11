#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    FILE *file;
    char target[100];
    char word[100];
    int ch;
    int index = 0;
    int found = 0;

    file = fopen("sample.txt", "r");

    if (file == NULL)
    {
        perror("Error opening sample.txt");
        return 1;
    }

    printf("Enter the word to search: ");

    if (scanf("%99s", target) != 1)
    {
        printf("Invalid input.\n");
        fclose(file);
        return 1;
    }

    while ((ch = fgetc(file)) != EOF)
    {
        if (isalnum((unsigned char)ch) || ch == '_')
        {
            if (index < (int)sizeof(word) - 1)
            {
                word[index++] = (char)ch;
            }
        }
        else if (index > 0)
        {
            word[index] = '\0';

            if (strcmp(word, target) == 0)
            {
                found = 1;
                break;
            }

            index = 0;
        }
    }

    if (!found && index > 0)
    {
        word[index] = '\0';

        if (strcmp(word, target) == 0)
        {
            found = 1;
        }
    }

    if (ferror(file))
    {
        perror("Error reading file");
        fclose(file);
        return 1;
    }

    fclose(file);

    if (found)
    {
        printf("Word \"%s\" found in the file.\n", target);
    }
    else
    {
        printf("Word \"%s\" not found in the file.\n", target);
    }

    return 0;
}
