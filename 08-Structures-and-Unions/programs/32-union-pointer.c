#include <stdio.h>

union Value {
    int number;
    float decimal;
};

int main(void) {
    union Value value;
    union Value *ptr = &value;

    ptr->number = 500;
    printf("Integer value: %d\n", ptr->number);

    ptr->decimal = 75.5f;
    printf("Decimal value: %.2f\n", ptr->decimal);

    return 0;
}
