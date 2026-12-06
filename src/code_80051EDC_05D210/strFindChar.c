#include "common.h"

/* Returns a pointer to the first occurrence of ch in the zero-terminated string str, or NULL if it is absent. */
u8 *strFindChar(u8 *str, s32 ch) {
    while (*str != 0) {
        if (*str == ch) {
            return str;
        }
        str++;
    }
    return NULL;
}
