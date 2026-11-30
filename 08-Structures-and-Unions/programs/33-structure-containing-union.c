#include <stdio.h>

struct Product {
    int id;
    char name[40];

    union Price {
        float retailPrice;
        float wholesalePrice;
    } price;
};

int main(void) {
    struct Product product = {
        101,
        "Keyboard",
        {.retailPrice = 899.0f}
    };

    printf("Product ID: %d\n", product.id);
    printf("Product Name: %s\n", product.name);
    printf("Retail Price: %.2f\n", product.price.retailPrice);

    product.price.wholesalePrice = 650.0f;
    printf("Wholesale Price: %.2f\n",
           product.price.wholesalePrice);

    return 0;
}
