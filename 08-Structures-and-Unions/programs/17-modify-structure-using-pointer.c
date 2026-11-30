#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void updatePrice(struct Product *product, float newPrice) {
    product->price = newPrice;
}

int main(void) {
    struct Product product = {1, "Keyboard", 750.0f};

    printf("Original Price: %.2f\n", product.price);

    updatePrice(&product, 899.0f);

    printf("Updated Price: %.2f\n", product.price);

    return 0;
}
