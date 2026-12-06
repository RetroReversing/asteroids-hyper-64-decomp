#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in Fwave in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a variable-length 7-bit / 15-bit encoded value from `src` and stores it
 * into the 16-bit field at `dst + 0xA6`. Returns the advanced `src` pointer. */
/* Reads a 1- or 2-byte variable-length value from cursor into record's 16-bit field at +0xA6, and returns the advanced cursor. */ u8 *readVarLengthValue(u8 *record, u8 *cursor) {
    u32 value;
    u32 lowByte;

    value = *cursor++;
    if (value & 0x80) {
        lowByte = *cursor++;
        value = lowByte | ((value & 0x7F) << 8);
    }
    *(s16 *)(record + 174) = value;
    return cursor;
}

