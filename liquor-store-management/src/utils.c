#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "utils.h"

int readInt(const char *prompt, int min, int max) {
    char buffer[64];
    char *end;
    long value;

    while (1) {
        printf("%s", prompt);

        if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
            value = strtol(buffer, &end, 10);

            if (end != buffer && (*end == '\n' || *end == '\0')
                && value >= min && value <= max) {
                return (int)value;
            }
        }

        printf("Enter a valid number from %d to %d.\n", min, max);
    }
}