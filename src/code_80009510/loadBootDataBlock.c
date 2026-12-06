#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void osCreateMesgQueue(void *, void *, s32);
extern void osPiStartDma(void *, s32, s32, void *, void *, s32, void *);
extern void osRecvMesg(void *, void *, s32);
extern void initStackHeap(void *);
extern void pushHeapMark();
extern void initEntityPool();
extern void allocScreenBuffers(s32);
extern void osViSetSpecialFeatures(u32);
extern u8 *D_8006DE9C;
extern s32 sFrameBuffer0;
extern s32 sFrameBuffer1;
extern u8 D_801000E0[];
extern u8 D_B00846C0[];
extern u8 D_B00847C0[];
typedef struct {
    u8 pad0[0x27148];
    s16 count;
    u8 pad1[0x27168 - 0x2714A];
    s32 buffer;
    u8 pad2[0x27170 - 0x2716C];
} FrameState;
extern FrameState D_80091BA0[];

/* Boot-time setup: DMAs the boot data block from ROM into RAM, runs the init steps that use it, and sets the two frame buffers' state and the VI special features. */ void loadBootDataBlock(void) {
    u8 queue[0x18];
    u8 ioMsg[0x18];
    s32 msgBuf;
    s32 size;
    u8 *romStart;

    osCreateMesgQueue(queue, &msgBuf, 1);
    romStart = D_B00846C0;
    size = D_B00847C0 - romStart;
    D_8006DE9C = D_801000E0;
    osPiStartDma(ioMsg, 0, 0, romStart, D_801000E0, size, queue);
    osRecvMesg(queue, 0, 1);
    initStackHeap(D_801000E0 + (((u32) (size + 3) >> 2) * 4));
    pushHeapMark();
    initEntityPool();
    pushHeapMark();
    allocScreenBuffers(0);
    D_80091BA0[0].count = 2;
    D_80091BA0[1].count = 2;
    D_80091BA0[0].buffer = sFrameBuffer0;
    D_80091BA0[1].buffer = sFrameBuffer1;
    osViSetSpecialFeatures(0x56);
}

