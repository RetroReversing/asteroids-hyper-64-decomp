#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008C9EC in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct N8C9ECB { u8 pad0[0x1C]; s32 f1C; } N8C9ECB;
typedef struct N8C9ECA { u8 pad0[0x74]; N8C9ECB *f74; u8 pad78[0xC]; s32 f84; } N8C9ECA;

/* Reads a 1- or 2-byte index from the stream (high bit selects the 2-byte form) and stores the matching 6-byte entry address in the slot; returns the advanced stream pointer. */ u8 *readVarIndexEntry(N8C9ECA *slot, u8 *stream) {
    s32 index;

    index = *stream++;
    if (index >= 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *stream++;
    }
    slot->f84 = slot->f74->f1C + index * 6;
    return stream;
}


