#include <stdio.h>

union Data {
    int integer;
    float decimal;
    char character;
};

int main(void) {
    union Data data;

    printf("Union size: %zu bytes\n", sizeof(data));
    printf("Integer member size: %zu bytes\n", sizeof(data.integer));
    printf("Float member size: %zu bytes\n", sizeof(data.decimal));
    printf("Character member size: %zu bytes\n", sizeof(data.character));

    data.integer = 100;
    printf("\nAfter assigning integer: %d\n", data.integer);

    data.decimal = 12.5f;
    printf("After assigning decimal: %.2f\n", data.decimal);

    printf("All members share the same starting address:\n");
    printf("Integer: %p\n", (void *)&data.integer);
    printf("Decimal: %p\n", (void *)&data.decimal);
    printf("Character: %p\n", (void *)&data.character);

    return 0;
}
