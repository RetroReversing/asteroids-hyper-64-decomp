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

M2C_UNK moveBytes(s32, s32, M2C_UNK);           /* extern */
extern s32 gAudioEventHead;
extern s32 gAudioEventTail;
extern s32 gAudioEventCapacity;
extern s32 gAudioEventQueue;

/* Copies one 8-byte audio event into the ring buffer at the tail and advances the tail; returns 0 without queuing if the buffer is full, 1 on success. */ s32 enqueueAudioEvent(s32 eventData) {
    s32 nextTail;

    nextTail = (s32) (gAudioEventTail + 1) % (s32) gAudioEventCapacity;
    if (nextTail == gAudioEventHead) {
        return 0;
    }
    moveBytes(gAudioEventQueue + (gAudioEventTail * 8), eventData, 8);
    gAudioEventTail = nextTail;
    return 1;
}

