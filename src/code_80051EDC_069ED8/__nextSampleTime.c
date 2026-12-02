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

/* Finds the queued node with the smallest time offset from the queue's current time, stores it in nextNode, and returns its time. */ s32 __nextSampleTime(void *queue, void **nextNode) {
    s32 minDelta;
    void *node;

    *nextNode = NULL;
    node = M2C_FIELD(queue, void **, 0);
    minDelta = 0x7FFFFFFF;
    if (node != NULL) {
        do {
            if ((M2C_FIELD(node, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20)) < minDelta) {
                *nextNode = node;
                minDelta = M2C_FIELD(node, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20);
            }
            node = M2C_FIELD(node, void **, 0);
        } while (node != NULL);
    }
    return M2C_FIELD(*nextNode, s32 *, 0x10);
}

