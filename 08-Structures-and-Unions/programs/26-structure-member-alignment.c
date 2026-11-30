#include <stdio.h>
#include <stddef.h>

struct Sample {
    char first;
    int number;
    char second;
};

int main(void) {
    printf("Structure size: %zu bytes\n", sizeof(struct Sample));

    printf("\nMember offsets:\n");
    printf("first: %zu bytes\n", offsetof(struct Sample, first));
    printf("number: %zu bytes\n", offsetof(struct Sample, number));
    printf("second: %zu bytes\n", offsetof(struct Sample, second));

    return 0;
}
