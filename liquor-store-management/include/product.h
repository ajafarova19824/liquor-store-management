#ifndef PRODUCT_H
#define PRODUCT_H

#define TEXT_SIZE 40
#define MAX_PRODUCTS 100
#define MAX_BRAND_LENGTH 50
typedef enum {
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
} Category;
typedef enum {
    F_ID,
    F_NAME,
    F_CATEGORY,
    F_PRICE,
    F_ALCOHOL,
    F_VOLUME,
    F_QUANTITY,
    F_COMPANY,
    F_COUNTRY,
    F_DATE,
    F_MONTH,
    F_YEAR,
    FIELD_COUNT
} Field;
typedef struct {
    char company[TEXT_SIZE];
    char country[TEXT_SIZE];
} Supplier;

typedef struct {
    int day;
    int month;
    int year;
} Date;
typedef struct {
    int id;
    char name[TEXT_SIZE];
    Category category;
    double price;
    double alcohol;
    int volume;
    int quantity;
    Supplier supplier;
    Date arrival;
} Product;

void category_to_string(Category category, char text[]);
void field_name(Field field, char text[]);

/*
int is_expired(struct Date expiryDate);
int is_valid_date(struct Date date);
Category read_category(void);
Date read_date(void);
void input_product(struct Product *product, int id);
void print_product(const struct Product *product);
*/

// void print_product_table(const struct Product *products, int count);

#endif