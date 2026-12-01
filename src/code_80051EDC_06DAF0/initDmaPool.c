#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008AE70 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080BD0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099630 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initDmaPool in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct DmaBuf {
    struct DmaBuf *f0;
    struct DmaBuf *f4;
    s32 f8;
    s32 fC;
    s32 f10;
} DmaBuf;
s32 osCartRomInit(void);
s32 __MusIntMemMalloc(s32);
void func_8006DD40(DmaBuf *, s32, s32);
void osCreateMesgQueue(void *, s32, s32);
s32 func_8006D134(void);
extern s32 sDmaCacheUsed;
extern DmaBuf *sDmaCacheFree;
extern DmaBuf *dmaBlocks;
extern s32 sDmaMsgPool;
extern s32 D_800FD930;
extern s32 dmaBufSize;
extern s32 sDmaMsgCount;
extern u8 sDmaMsgQueue[];
extern s32 sRomPiHandle;

/* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */ /* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */ void *initDmaPool(s32 blockCount, s32 bufSize) {
    s32 blockIndex;

    sRomPiHandle = osCartRomInit();
    sDmaMsgPool = __MusIntMemMalloc(blockCount * 48);
    D_800FD930 = __MusIntMemMalloc(blockCount * 8);
    dmaBlocks = (DmaBuf *)__MusIntMemMalloc(blockCount * sizeof(DmaBuf));
    func_8006DD40(dmaBlocks, 0, blockCount * sizeof(DmaBuf));
    for (blockIndex = 0; blockIndex < blockCount - 1; blockIndex++) {
        dmaBlocks[blockIndex].f4 = &dmaBlocks[blockIndex] + 1;
        dmaBlocks[blockIndex + 1].f0 = &dmaBlocks[blockIndex];
        dmaBlocks[blockIndex].f10 = __MusIntMemMalloc(bufSize);
        dmaBlocks[blockIndex].fC = -1;
    }
    dmaBlocks[blockIndex].f10 = __MusIntMemMalloc(bufSize);
    dmaBlocks[blockIndex].fC = -1;
    dmaBufSize = bufSize;
    sDmaMsgCount = 0;
    sDmaCacheUsed = 0;
    sDmaCacheFree = dmaBlocks;
    osCreateMesgQueue(sDmaMsgQueue, D_800FD930, blockCount * 2);
    return func_8006D134;
}

