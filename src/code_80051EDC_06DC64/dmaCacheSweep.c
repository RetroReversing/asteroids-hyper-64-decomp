#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern void **sDmaCacheUsed;
extern void **sDmaCacheFree;
extern s32 sDmaMsgCount;
extern M2C_UNK sDmaMsgQueue;

/* Drains pending DMA messages, drops one reference from each cache entry in use, and moves entries with no references left to the free list. */ void dmaCacheSweep(void) {
    M2C_UNK msg;
    s32 msgsLeft;
    s32 refCount;
    void **prevEntry;
    void **freeHead;
    void **entry;
    void *nextEntry;

    if (sDmaMsgCount != 0) {
        do {
            osRecvMesg(&sDmaMsgQueue, &msg, 0);
            msgsLeft = sDmaMsgCount - 1;
            sDmaMsgCount = msgsLeft;
        } while (msgsLeft != 0);
    }
    entry = sDmaCacheUsed;
    if (entry != NULL) {
        do {
            refCount = M2C_FIELD(entry, s32 *, 8) - 1;
            M2C_FIELD(entry, s32 *, 8) = refCount;
            if (refCount == 0) {
                prevEntry = M2C_FIELD(entry, void ***, 4);
                if (prevEntry != NULL) {
                    *prevEntry = M2C_FIELD(entry, void **, 0);
                }
                nextEntry = M2C_FIELD(entry, void **, 0);
                if (nextEntry != NULL) {
                    M2C_FIELD(nextEntry, void ***, 4) = (void **) M2C_FIELD(entry, void ***, 4);
                } else {
                    sDmaCacheUsed = M2C_FIELD(entry, void ***, 4);
                }
                freeHead = sDmaCacheFree;
                M2C_FIELD(entry, void **, 0) = NULL;
                sDmaCacheFree = entry;
                M2C_FIELD(entry, void ***, 4) = freeHead;
                entry = prevEntry;
            } else {
                entry = M2C_FIELD(entry, void ***, 4);
            }
        } while (entry != NULL);
    }
}

