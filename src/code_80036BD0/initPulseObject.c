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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
s16 lookupSoundPageOverride();                                /* extern */

/* Resets a pulse object's timers and scale, picks its sound page from the override table, and plays the spawn sound. */ void initPulseObject(void *obj) {
    s16 soundPage;

    M2C_FIELD(obj, s32 *, 0x44) = 0;
    M2C_FIELD(obj, s32 *, 0x40) = 0;
    M2C_FIELD(obj, s32 *, 0x3C) = 0;
    M2C_FIELD(obj, s32 *, 0x38) = 0;
    M2C_FIELD(obj, s32 *, 0x34) = 0;
    soundPage = lookupSoundPageOverride(obj);
    M2C_FIELD(obj, s16 *, 0x6A) = soundPage;
    M2C_FIELD(obj, s32 *, 0x38) = (s32) (soundPage & 0xFFFF);
    M2C_FIELD(obj, s16 *, 0x10) = 0x400;
    M2C_FIELD(obj, s16 *, 0xE) = 0x400;
    M2C_FIELD(obj, s16 *, 0xC) = 0x400;
    M2C_FIELD(obj, s8 *, 0x74) = 2;
    M2C_FIELD(obj, s8 *, 0x78) = 1;
    M2C_FIELD(obj, s8 *, 0x7F) = 1;
    M2C_FIELD(obj, s16 *, 0) = -0x1F40;
    M2C_FIELD(obj, s8 *, 0x75) = 0;
    M2C_FIELD(obj, s16 *, 2) = -0x1770;
    playSoundEffect(0x6D);
}

