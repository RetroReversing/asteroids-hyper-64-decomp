#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Returns a pointer to the first occurrence of ch in the zero-terminated string str, or NULL if it is absent. */
u8 *func_8005C610(u8 *str, s32 ch) {
    while (*str != 0) {
        if (*str == ch) {
            return str;
        }
        str++;
    }
    return NULL;
}
