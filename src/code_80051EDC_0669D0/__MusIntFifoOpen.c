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

s32 musIntMemMalloc(s32);                             /* extern */
extern s32 gAudioEventHead;
extern s32 gAudioEventTail;
extern s32 gAudioEventCapacity;
extern s32 gAudioEventQueue;

/* Allocates the music event FIFO, clamping the requested entry count to 64..1024 (8 bytes each), and resets the head and tail. */ void __MusIntFifoOpen(s32 requestedEntries) {
    s32 entries;

    entries = requestedEntries;
    if (entries < 0x40) {
        entries = 0x40;
    } else if (entries >= 0x401) {
        entries = 0x400;
    }
    gAudioEventQueue = musIntMemMalloc(entries * 8);
    gAudioEventCapacity = entries;
    gAudioEventTail = 0;
    gAudioEventHead = 0;
}

