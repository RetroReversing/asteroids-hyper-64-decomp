#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008C714 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

/* Reads a 1- or 2-byte variable-length value from cursor into obj->fAC (the field at +0xAC), and returns the advanced cursor. */ u8 *readVarLengthParam(ObjW *obj, u8 *cursor) {
    s32 value;

    value = *cursor++;
    if (value >= 0x80) {
        value &= 0x7F; value <<= 8; value |= *cursor++;
    }
    obj->fAC = value;
    return cursor;
}

