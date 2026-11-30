#include <stdio.h>

struct Book {
    int id;
    char title[50];
    float price;
};

int main(void) {
    struct Book book = {301, "C Programming", 499.0f};
    struct Book *ptr = &book;

    printf("Book ID: %d\n", ptr->id);
    printf("Book Title: %s\n", ptr->title);
    printf("Book Price: %.2f\n", ptr->price);

    return 0;
}
