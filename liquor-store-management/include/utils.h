#ifndef UTILS_H
#define UTILS_H
#include <string.h>

int readInt(const char *prompt, int min, int max);
double readDouble(const char *prompt, double min, double max);
void readString(const char *prompt, char *buffer, size_t Size);
 
#endif // UTILS_H