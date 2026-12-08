#include <stdio.h>
#include "product.h"
// #include "utils.h"

void category_to_string(Category category, char text[]) {
    char names[][CATEGORY_COUNT][20] = {
        "Whiskey", "Vodka", "Rum", "Tequila", "Wine", "Beer", "Gin", "Liqueur", "Other"};
        strcpy(text, names[category]);

    /*
    switch (category) {
        case WHISKEY:
            return "Whiskey";

        case VODKA:
            return "Vodka";

        case RUM:
            return "Rum";

        case TEQUILA:
            return "Tequila";

        case WINE:
            return "Wine";

        case BEER:
            return "Beer";

        case GIN:
            return "Gin";

        case LIQUEUR:
            return "Liqueur";

        case OTHER:
            return "Other";

        default:
            return "Unknown";
    }
    */
}

void field_name(Field field, char text[]) {
    char names[][FIELD_COUNT][20] = {
        "ID", "Name", "Category", "Price", "Alcohol %", "Volume (ml)", "Quantity", "Company", "Country", "Date", "Month", "Year"};
        strcpy(text, names[field]);

    /*
    switch (field) {
        case F_ID:
            return "ID";

        case F_NAME:
            return "Name";

        case F_CATEGORY:
            return "Category";

        case F_PRICE:
            return "Price";

        case F_ALCOHOL:
            return "Alcohol %";

        case F_VOLUME:
            return "Volume (ml)";

        case F_QUANTITY:
            return "Quantity";

        case F_COMPANY:
            return "Company";

        case F_COUNTRY:
            return "Country";

        case F_DATE:
            return "Date";

        case F_MONTH:
            return "Month";

        case F_YEAR:
            return "Year";

        default:
            return "Unknown";
    }
    */
}

/*
static int is_leap_year(int year) {
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}

int is_valid_date(struct Date date) {
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (date.month < 1 || date.month > 12) {
        return 0;
    }
    if (is_leap_year(date.year)) {
        days[1] = 29;
    }
    return date.day >= 1 && date.day <= days[date.month - 1];
}

enum Category read_category(void) {
    for (int i = 0; i < CATEGORY_COUNT; i++) {
        printf("  %d. %s\n", i + 1, category_to_string((enum Category)i));
    }

    return (enum Category)(readInt("Category: ", 1, CATEGORY_COUNT) - 1);
}

struct Date read_date(void) {
    struct Date date;

    while (1) {
        date.day = readInt("Expiry day: ", 1, 31);
        date.month = readInt("Expiry month: ", 1, 12);
        date.year = readInt("Expiry year: ", 2000, 2100);
        if (is_valid_date(date)) {
            return date;
        }
        printf("That date does not exist. Try again.\n");
    }
}

void input_product(struct Product *product, int id) {
    product->id = id;
    readString("Name: ", product->name, sizeof product->name);
    product->category = read_category();
    readString("Brand: ", product->brand, sizeof product->brand);
    product->alcoholPercentage = readDouble("Alcohol %: ", 0.0, 100.0);
    product->price = readDouble("Price: ", 0.01, 100000.0);
    product->quantity = readInt("Quantity: ", 0, 100000);
    product->expiryDate = read_date();
}

void print_product(const struct Product *product) {
    printf("ID: %d\n", product->id);
    printf("Name: %s\n", product->name);
    printf("Category: %s\n", category_to_string(product->category));
    printf("Brand: %s\n", product->brand);
    printf("Alcohol: %.2f%%\n", product->alcoholPercentage);
    printf("Price: $%.2f\n", product->price);
    printf("Quantity: %d\n", product->quantity);
    printf("Expiry date: %02d/%02d/%04d\n", product->expiryDate.day,
           product->expiryDate.month, product->expiryDate.year);
}
*/