#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void releaseEntity(void *); /* matched callee */
/* Per-frame update for a timed entity: advances its counters and fade value, and releases it once its time window has passed. */ void updateTimedEntity(void *ent) {
    s32 baseTime;
    s32 timeNow;
    s32 fadeValue;
    u16 nextPos;
    u16 timeScaled;

    M2C_FIELD(ent, s32 *, 0x34) = (s32) (M2C_FIELD(ent, s32 *, 0x34) + 1);
    M2C_FIELD(ent, s32 *, 0x3C) = (s32) (M2C_FIELD(ent, s32 *, 0x3C) + M2C_FIELD(ent, s32 *, 0x40));
    nextPos = M2C_FIELD(ent, u16 *, 0x10) + M2C_FIELD(ent, u16 *, 0x46);
    M2C_FIELD(ent, u16 *, 0x10) = nextPos;
    M2C_FIELD(ent, u16 *, 0xE) = nextPos;
    M2C_FIELD(ent, u16 *, 0xC) = nextPos;
    baseTime = M2C_FIELD(ent, s32 *, 0x38);
    timeScaled = M2C_FIELD(ent, u16 *, 0x3A) + ((s32) M2C_FIELD(ent, s32 *, 0x34) >> 2);
    M2C_FIELD(ent, u16 *, 0x6A) = timeScaled;
    timeNow = timeScaled & 0xFFFF;
    if (timeNow < (baseTime + 6)) {
        M2C_FIELD(ent, s32 *, 0x44) = 0x55;
        fadeValue = 0x8000;
        goto block_5;
    }
    if (timeNow < (baseTime + 8)) {
        M2C_FIELD(ent, s32 *, 0x40) = 0;
        M2C_FIELD(ent, s32 *, 0x44) = 0;
    } else {
        M2C_FIELD(ent, s32 *, 0x44) = -0x3C;
        fadeValue = -0x1E1E;
block_5:
        M2C_FIELD(ent, s32 *, 0x40) = fadeValue;
    }
    if ((M2C_FIELD(ent, s32 *, 0x38) + 0x18) < (s32) M2C_FIELD(ent, u16 *, 0x6A)) {
        releaseEntity(ent);
        return;
    }
    M2C_FIELD(ent, u16 *, 0x6A) = (u16) M2C_FIELD(ent, u16 *, 0x3A);
}
