#include <stdio.h>

union Value {
    int number;
    float decimal;
    char text[20];
};

int main(void) {
    union Value value = {.number = 250};

    printf("Initialized number: %d\n", value.number);

    value.decimal = 45.75f;
    printf("Updated decimal: %.2f\n", value.decimal);

    return 0;
}
