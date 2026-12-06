#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u16 x; u16 y; u16 w; u16 h; } TimRect;
typedef struct {
    s32 flags;
    TimRect *crect;
    u32 *caddr;
    TimRect *prect;
    u32 *paddr;
    s32 csize;
    s32 psize;
} TimImage;

static __inline__ u32 swap16(u16 v) {
    return ((v & 0xFF) << 8) + ((v & 0xFF00) >> 8);
}
static __inline__ u32 swap32(u32 v) {
    u32 high;

    high = swap16(v) << 16;
    return high + swap16(v >> 16);
}

/* Parses a TIM image header, byte-swapping its little-endian fields, and fills in the CLUT and pixel rects and data addresses. */ void parseTimImage(u32 *timData, TimImage *image) {
    s32 byteSize;
    timData++;
    image->flags = swap32(*timData);
    timData++;
    if (image->flags & 8) {
        byteSize = swap32(*timData);
        image->csize = byteSize / 4;
        image->crect = (TimRect *) (timData + 1);
        image->caddr = timData + 3;
        timData += image->csize;
        image->crect->w = swap16(image->crect->w);
        image->crect->h = swap16(image->crect->h);
        image->flags &= 3;
    } else {
        image->csize = 0;
        image->crect = 0;
        image->caddr = 0;
    }
    byteSize = swap32(*timData);
    image->psize = byteSize / 4;
    image->prect = (TimRect *) (timData + 1);
    image->prect->w = swap16(image->prect->w);
    image->prect->h = swap16(image->prect->h);
    image->paddr = timData + 3;
}

