// my_atoi.c

#include "my_atoi.h"

#include <stddef.h>

int my_atoi(const char* s) {
    if (s == NULL) return 0;
    const char* ptr = s;
    
    while (*ptr == ' ' || *ptr == '\t' || *ptr == '\n' || *ptr == '\r' || *ptr == '\v' || *ptr == '\f') ptr++;
    
    int sign = 1;
    if (*ptr == '-') {
        sign = -1;
        ptr++;
    } else if (*ptr == '+') {
        sign = 1;
        ptr++;
    }
    
    int result = 0;
    while (*ptr >= '0' && *ptr <= '9') {
        result = result * 10 + (*ptr - '0');
        ptr++;
    }
    
    return (sign > 0) ? result : -result;
}
