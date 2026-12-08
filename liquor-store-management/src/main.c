#include <stdio.h>
#include "product.h"

int main(void) {

    char category[TEXT_SIZE];
    category_to_string(WHISKEY, category);
    printf("TEST OUTPUT\n");
    printf("Category: %s\n", category);

    /*
    struct Product product = {0};

    input_product(&product, 1);
    printf("\n");
    print_product(&product);
    */

    return 0;
}