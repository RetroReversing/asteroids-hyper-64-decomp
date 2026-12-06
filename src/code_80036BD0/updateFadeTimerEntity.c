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

M2C_UNK updateStepRemainder();                            /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
extern s32 D_80075F60;
extern s32 playerScores;

/* Advances the entity's fade timer, sets its colour channels from the fade level, and when the timer runs out releases the entity and awards 2000 points. */ void updateFadeTimerEntity(void *entity) {
    s32 tick;
    s8 fadeLevel;

    tick = M2C_FIELD(entity, s32 *, 0x34) + 1;
    M2C_FIELD(entity, s32 *, 0x34) = tick;
    M2C_FIELD(entity, s32 *, 0x30) = (s32) (tick >> 2);
    updateStepRemainder();
    fadeLevel = 0x78 - M2C_FIELD(entity, u8 *, 0x37);
    M2C_FIELD(entity, s8 *, 0x73) = fadeLevel;
    M2C_FIELD(entity, s8 *, 0x72) = fadeLevel;
    M2C_FIELD(entity, s8 *, 0x71) = fadeLevel;
    if (M2C_FIELD(entity, u8 *, 0x6F) != 0) {
        releaseEntity(entity);
        D_80075F60 = 0;
        playerScores += 0x7D0;
    }
}

