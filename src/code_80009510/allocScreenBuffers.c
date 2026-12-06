#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 heapAlloc();
extern s32 D_8006DE70;
extern s32 D_8006DE74;
extern s32 D_8006DE88;
extern s32 D_8006DE8C;
extern s32 D_8006DE90;
extern s32 D_8006DE94;
extern s32 D_8006DE98;
extern s16 gScreenWidth;
extern s16 gScreenHeight;
extern s32 D_8006E9C8;
extern s32 sAssetHeap;
extern s32 D_80083AB4;
extern s32 sFrameBuffer0;
extern s32 sFrameBuffer1;
extern s32 D_800DFEA0;

/* Allocates the frame buffers, depth buffer and asset heaps from the bump heap. With fullSet == 0 it also allocates the extra working buffers; otherwise only the one extra buffer for the reduced set. */ void allocScreenBuffers(s32 fullSet) {
    D_800DFEA0 = heapAlloc(gScreenWidth * gScreenHeight * 2, 6);
    sFrameBuffer0 = heapAlloc(gScreenWidth * gScreenHeight * 2, 6);
    sFrameBuffer1 = heapAlloc(gScreenWidth * gScreenHeight * 2, 6);
    sAssetHeap = heapAlloc(0x17700, 6);
    D_80083AB4 = heapAlloc(0x17700, 6);
    D_8006DE74 = heapAlloc(0x200, 6);
    D_8006DE70 = heapAlloc(0x2EE0, 6);
    if (fullSet == 0) {
        D_8006DE88 = heapAlloc((gScreenWidth * gScreenHeight * 2) + 0x800, 6);
        D_8006DE98 = heapAlloc(0x105B8, 6);
        D_8006DE8C = heapAlloc(0x68FB0, 6);
        D_8006DE90 = heapAlloc(0x155CC0, 6);
        D_8006DE94 = heapAlloc(0x400, 6);
        return;
    }
    D_8006E9C8 = heapAlloc(0x2EE00, 6);
}

