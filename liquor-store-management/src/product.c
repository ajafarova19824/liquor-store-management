#include <stdio.h>
#include "product.h"

const char *category_to_string(enum Category category) {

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
}