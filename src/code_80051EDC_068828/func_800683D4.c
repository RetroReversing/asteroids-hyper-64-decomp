#include "common.h"

/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_80067394(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
unsigned char *func_800683D4(char *arg0, unsigned char *arg1) {
    int v = func_80067394(*arg1++);
    arg0[188] = v;
    v += *arg1;
    arg0[188] = v;
    return arg1 + 1;
}
