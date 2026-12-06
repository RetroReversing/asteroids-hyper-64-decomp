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
extern s8 gEarthCriticalFlag;
extern s8 gEarthHitsWarningFlag;
extern u16 gEarthHitCount;

/* Ping-pongs a timer between 0x30 and 0xC8 each frame while the level counter is past 0x10; plays a sound on first use and clears the flags when the counter is low. */ void updatePulseTimer(void *self) {
    s32 timer;
    s32 step;

    if ((u16) gEarthHitCount < 0x10U) {
        gEarthCriticalFlag = 0;
        gEarthHitsWarningFlag = 0;
        M2C_FIELD(self, u16 *, 0x66) = 0U;
        return;
    }
    if (M2C_FIELD(self, u16 *, 0x66) == 0) {
        playSoundEffect(0x9A);
        M2C_FIELD(self, u16 *, 0x66) = 1U;
    }
    if (M2C_FIELD(self, s32 *, 0x3C) == 0) {
        M2C_FIELD(self, s32 *, 0x3C) = 1;
        M2C_FIELD(self, s32 *, 0x34) = 0x30;
    }
    timer = M2C_FIELD(self, s32 *, 0x34) + (M2C_FIELD(self, s32 *, 0x3C) * 4);
    M2C_FIELD(self, s32 *, 0x34) = timer;
    if (timer >= 0xC9) {
        M2C_FIELD(self, s32 *, 0x34) = 0xC8;
        step = -1;
        goto block_10;
    }
    if (timer < 0x30) {
        M2C_FIELD(self, s32 *, 0x34) = 0x30;
        step = 1;
block_10:
        M2C_FIELD(self, s32 *, 0x3C) = step;
    }
    gEarthCriticalFlag = 1;
    gEarthHitsWarningFlag = 1;
}

