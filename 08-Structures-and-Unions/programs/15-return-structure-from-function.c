#include <stdio.h>

struct Point {
    int x;
    int y;
};

struct Point createPoint(int x, int y) {
    struct Point point = {x, y};
    return point;
}

int main(void) {
    struct Point result = createPoint(10, 20);

    printf("Point Coordinates\n");
    printf("X: %d\n", result.x);
    printf("Y: %d\n", result.y);

    return 0;
}
