#include <stdio.h>
#include <string.h>
#include "product.h"

int main(void) {

    struct Product product = {0};

    product.id = 1;
    strcpy(product.name, "Whiskey");

    product.category = WHISKEY;

    strcpy(product.brand, "Jack Daniels");

    product.alcoholPercentage = 40.0;
    product.price = 106.99;
    product.quantity = 10;

    product.expiryDate.day = 1;
    product.expiryDate.month = 1;
    product.expiryDate.year = 2029;

    printf("Product ID: %d\n", product.id);
    printf("Product Name: %s\n", product.name);
    printf("Product Category: %s\n",
           category_to_string(product.category));
    printf("Product Brand: %s\n", product.brand);
    printf("Product Alcohol Percentage: %.2f%%\n",
           product.alcoholPercentage);
    printf("Product Price: $%.2f\n", product.price);
    printf("Product Quantity: %d\n", product.quantity);
    printf("Product Expiry Date: %02d/%02d/%04d\n",
           product.expiryDate.day,
           product.expiryDate.month,
           product.expiryDate.year);

    return 0;
}