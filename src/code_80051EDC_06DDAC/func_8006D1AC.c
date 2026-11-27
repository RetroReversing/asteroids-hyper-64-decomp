#include "common.h"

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

extern u32 D_800FD8E0;
extern DmaBlock *dmaCacheUsed;
extern DmaBlock *dmaCacheFree;
extern OSIoMesg *D_800FD92C;
extern u32 dmaBufSize;
extern s32 D_800FD938;
extern OSMesgQueue dmaMsgQueue;
extern OSPiHandle *D_800FD958;
extern OSPiHandle *D_800FD960;

/* Returns the cache block that holds the ROM range starting at addr. If the
 * range is not cached, takes a free block, queues a DMA for it and returns it.
 * Addresses in the 0xFF000000 range come from the 64DD device. */
DmaBlock *func_8006D1AC(u32 addr, s32 len) {
    OSPiHandle *handle;
    DmaBlock *n;
    DmaBlock *prev;
    DmaBlock *freeBlock;
    OSIoMesg *msg;
    u32 end;

    if ((addr & 0xFF000000) == 0xFF000000) {
        handle = D_800FD960;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (D_800FD8E0 & 1) {
            return 0;
        }
        handle = D_800FD958;
    }
    end = addr + len;
    prev = 0;
    for (n = dmaCacheUsed; n != 0; n = n->next) {
        if (addr < n->addr) {
            break;
        }
        if (n->addr + dmaBufSize >= end) {
            n->state = 2;
            return n;
        }
        prev = n;
    }
    freeBlock = dmaCacheFree;
    if (freeBlock == 0) {
        return dmaCacheUsed;
    }
    dmaCacheFree = freeBlock->next;
    if (prev != 0) {
        freeBlock->next = prev->next;
        if (freeBlock->next != 0) {
            freeBlock->next->prev = freeBlock;
        }
        freeBlock->prev = prev;
        prev->next = freeBlock;
    } else {
        freeBlock->prev = 0;
        freeBlock->next = dmaCacheUsed;
        if (dmaCacheUsed != 0) {
            dmaCacheUsed->prev = freeBlock;
        }
        dmaCacheUsed = freeBlock;
    }
    freeBlock->addr = addr & ~1;
    freeBlock->state = 2;
    msg = &D_800FD92C[D_800FD938++];
    msg->hdr.pri = 0;
    msg->hdr.retQueue = &dmaMsgQueue;
    msg->dramAddr = freeBlock->buf;
    msg->devAddr = freeBlock->addr;
    msg->size = dmaBufSize;
    osEPiStartDma(handle, msg, 0);
    return freeBlock;
}
