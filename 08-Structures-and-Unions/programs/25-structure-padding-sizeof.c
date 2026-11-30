#include <stdio.h>

struct Example {
    char character;
    int number;
    char letter;
};

int main(void) {
    struct Example example;

    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of structure: %zu bytes\n", sizeof(example));

    printf("\nMember sizes:\n");
    printf("character: %zu bytes\n", sizeof(example.character));
    printf("number: %zu bytes\n", sizeof(example.number));
    printf("letter: %zu bytes\n", sizeof(example.letter));

    return 0;
}
