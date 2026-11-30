#include <stdio.h>

union Data {
    int integer;
    float decimal;
    char character;
};

int main(void) {
    union Data data;

    data.integer = 100;
    printf("Integer: %d\n", data.integer);

    data.decimal = 25.5f;
    printf("Decimal: %.2f\n", data.decimal);

    data.character = 'A';
    printf("Character: %c\n", data.character);

    printf("Union size: %zu bytes\n", sizeof(data));

    return 0;
}
