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

M2C_UNK updateStepRemainder(void *);                      /* extern */
s16 vectorToAngle(s32, s32, s16);                   /* extern */
extern M2C_UNK sSpriteScreenPos;

/* Per-frame enemy update: aims its angle at the sprite's screen position, advances its frame counter and step, and when its 0x6F reset flag is set, returns it to state 7 with the counters cleared. */ void updateEnemyAimAndFrame(void *enemy) {
    s16 posX;
    s32 frameCount;

    posX = M2C_FIELD(enemy, s16 *, 0);
    M2C_FIELD(enemy, s32 *, 0x1C) = (s32) (vectorToAngle(posX - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), M2C_FIELD(enemy, s16 *, 2) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2), posX) + 0x400);
    frameCount = M2C_FIELD(enemy, s32 *, 0x34) + 1;
    M2C_FIELD(enemy, s32 *, 0x34) = frameCount;
    M2C_FIELD(enemy, s32 *, 0x30) = (s32) (frameCount >> 2);
    updateStepRemainder(enemy);
    if (M2C_FIELD(enemy, u8 *, 0x6F) != 0) {
        M2C_FIELD(enemy, u8 *, 0x6F) = 0U;
        M2C_FIELD(enemy, s8 *, 0x78) = 7;
        M2C_FIELD(enemy, s32 *, 0x34) = 0;
        M2C_FIELD(enemy, s8 *, 0x7B) = 0;
        M2C_FIELD(enemy, s32 *, 0x40) = 0;
    }
}

