#include <stdio.h>
#include "product.h"

int main(void) {
    struct Product product = {0};

    input_product(&product, 1);
    printf("\n");
    print_product(&product);
    return 0;
}