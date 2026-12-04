#ifndef PRODUCT_H
#define PRODUCT_H

#define MAX_PRODUCTS 100
#define MAX_NAME_LENGTH 50
#define MAX_BRAND_LENGTH 50

enum Category {
        WHISKEY,
        VODKA,
        RUM,
        TEQUILA,
        WINE,
        BEER,
        GIN,
        LIQUEUR,
        OTHER,
        CATEGORY_COUNT
    };
struct Date {
        int day;
        int month;
        int year;
    };
struct Product {
    int id;
    char name[MAX_NAME_LENGTH];
    enum Category category;
    char brand[MAX_BRAND_LENGTH];
    double alcoholPercentage;
    double price;
    int quantity;

    struct Date expiryDate;
};

const char *category_to_string(enum Category category);
int is_expired(struct Date expiryDate);
int is_valid_date(struct Date date);
enum Category read_category(void);
struct Date read_date(void);
void input_product(struct Product *product, int id);
void print_product(const struct Product *product);
void print_product_table(const struct Product *products, int count);


#endif