#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8000B6D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Returns the length of a NUL-terminated string including the terminator; an empty string gives 1. */ s32 nameLengthWithNul(u8 *str)
{
    u8 *p;

    p = str + 1;
    if (*str != 0) {
        do {
        } while (*p++ != 0);
    }
    return p - str;
}

