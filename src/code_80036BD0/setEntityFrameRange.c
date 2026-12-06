#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u8 D_80075F64[];

/* Looks up a start/end frame pair in the range table D_80075F64 by index, stores the start at entity+0x6C and the span (end - start) at entity+0x6D, and clears the byte at entity+0x6F. */ void setEntityFrameRange(void *entity, s32 rangeIndex) {
    u8 *table;
    s32 offset;
    u8 startFrame;
    u8 endFrame;

    table = D_80075F64;
    offset = (rangeIndex & 0xFF) * 2;
    startFrame = *(offset + table);
    *(u8 *)((char *)entity + 0x6C) = startFrame;
    offset = offset + 1;
    endFrame = *(offset + table);
    *(s8 *)((char *)entity + 0x6F) = 0;
    *(s8 *)((char *)entity + 0x6D) = (s8)(endFrame - startFrame);
}

