#include <stdio.h>

int main(void)
{
    FILE *file;
    int numbers[] = {10, 20, 30, 40, 50};
    size_t count = sizeof(numbers) / sizeof(numbers[0]);

    file = fopen("numbers.dat", "wb");

    if (file == NULL)
    {
        perror("Error opening binary file");
        return 1;
    }

    if (fwrite(numbers, sizeof(int), count, file) != count)
    {
        perror("Error writing binary data");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("Error closing binary file");
        return 1;
    }

    printf("Integer data written to binary file successfully.\n");

    return 0;
}
