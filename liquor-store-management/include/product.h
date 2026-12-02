#ifndef PRODUCT_H
#define PRODUCT_H

enum Category {
        WHISKEY,
        VODKA,
        RUM,
        TEQUILA,
        WINE,
        BEER,
        GIN,
        LIQUEUR,
        OTHER
    };
struct Date {
        int day;
        int month;
        int year;
    };
struct Product {
    int id;
    char name[50];
    enum Category category;
    char brand[50];
    double alcoholPercentage;
    double price;
    int quantity;

    struct Date expiryDate;
};

const char *category_to_string(enum Category category);

#endif // PRODUCT_H