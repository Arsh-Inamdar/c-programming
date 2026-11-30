#include <stdio.h>

struct Status {
    unsigned int isActive : 1;
    unsigned int permission : 3;
    unsigned int level : 4;
};

int main(void) {
    struct Status status = {1, 5, 10};

    printf("Active: %u\n", status.isActive);
    printf("Permission: %u\n", status.permission);
    printf("Level: %u\n", status.level);

    return 0;
}
