#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in dmaCacheGet in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue OSMesgQueue;
typedef struct OSPiHandle OSPiHandle;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;
typedef struct {
    OSIoMesgHdr hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    OSPiHandle *piHandle;
} OSIoMesg;
s32 osEPiStartDma(OSPiHandle *, OSIoMesg *, s32);

typedef struct DmaBlock {
    struct DmaBlock *prev;
    struct DmaBlock *next;
    s32 state;
    u32 addr;
    void *buf;
} DmaBlock;

extern u32 sDmaFlags;
extern DmaBlock *sDmaCacheUsed;
extern DmaBlock *sDmaCacheFree;
extern OSIoMesg *sDmaMsgPool;
extern u32 dmaBufSize;
extern s32 sDmaMsgCount;
extern OSMesgQueue sDmaMsgQueue;
extern OSPiHandle *sRomPiHandle;
extern OSPiHandle *s64ddPiHandle;

/* Returns the cache block that holds the ROM range starting at addr. If the
 * range is not cached, takes a free block, queues a DMA for it and returns it.
 * Addresses in the 0xFF000000 range come from the 64DD device. */
/* Returns the cache block holding the ROM range at addr, queuing a DMA into a free block when it is not cached. */ DmaBlock *func_8006D1AC(u32 addr, s32 len) {
    OSPiHandle *handle;
    DmaBlock *node;
    DmaBlock *prev;
    DmaBlock *newBlock;
    OSIoMesg *dmaMsg;
    u32 end;

    if ((addr & 0xFF000000) == 0xFF000000) {
        handle = s64ddPiHandle;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (sDmaFlags & 1) {
            return 0;
        }
        handle = sRomPiHandle;
    }
    end = addr + len;
    prev = 0;
    for (node = sDmaCacheUsed; node != 0; node = node->next) {
        if (addr < node->addr) {
            break;
        }
        if (node->addr + dmaBufSize >= end) {
            node->state = 2;
            return node;
        }
        prev = node;
    }
    newBlock = sDmaCacheFree;
    if (newBlock == 0) {
        return sDmaCacheUsed;
    }
    sDmaCacheFree = newBlock->next;
    if (prev != 0) {
        newBlock->next = prev->next;
        if (newBlock->next != 0) {
            newBlock->next->prev = newBlock;
        }
        newBlock->prev = prev;
        prev->next = newBlock;
    } else {
        newBlock->prev = 0;
        newBlock->next = sDmaCacheUsed;
        if (sDmaCacheUsed != 0) {
            sDmaCacheUsed->prev = newBlock;
        }
        sDmaCacheUsed = newBlock;
    }
    newBlock->addr = addr & ~1;
    newBlock->state = 2;
    dmaMsg = &sDmaMsgPool[sDmaMsgCount++];
    dmaMsg->hdr.pri = 0;
    dmaMsg->hdr.retQueue = &sDmaMsgQueue;
    dmaMsg->dramAddr = newBlock->buf;
    dmaMsg->devAddr = newBlock->addr;
    dmaMsg->size = dmaBufSize;
    osEPiStartDma(handle, dmaMsg, 0);
    return newBlock;
}
