#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "utils.h"

static void readLine(char *line, int size) {
    if (fgets(line, size, stdin) == NULL) {
        exit(1);
    }

    if (strchr(line, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }

    line[strcspn(line, "\n")] = '\0';
}

int readInt(const char *prompt, int min, int max) {
    char line[256], extra;
    int value;

    while (1) {
        printf("%s", prompt);
        readLine(line, sizeof line);

        if (sscanf(line, "%d %c", &value, &extra) == 1 &&
            value >= min && value <= max) {
            return value;
        }
        printf("Invalid input.\n");
    }
}

double readDouble(const char *prompt, double min, double max) {
    char line[256], extra;
    double value;

    while (1) {
        printf("%s", prompt);
        readLine(line, sizeof line);

        if (sscanf(line, "%lf %c", &value, &extra) == 1 &&
            value >= min && value <= max) {
            return value;
        }
        printf("Invalid input.\n");
    }
}

void readString(const char *prompt, char *buffer, size_t size) {
    char line[256];

    while (1) {
        printf("%s", prompt);
        readLine(line, sizeof line);

        if (strlen(line) > 0 && strlen(line) < size &&
            strchr(line, '|') == NULL) {
            strcpy(buffer, line);
            return;
        }
        printf("Invalid input.\n");
    }
}