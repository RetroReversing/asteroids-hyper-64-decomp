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

M2C_UNK releaseEntity(void *);                      /* extern */

/* Advances the entity's frame counter (0x86) and cycle counter (0x6E) and updates its position at 0x6A; when the cycle wraps, it resets the counters and releases the entity. */ void updatePhaseCounters(void *entity) {
    u16 __repair_narrow_0;
  s32 wide_sum;
    s32 frameCount;
    u8 cycleCount;
    u8 savedAlpha;
    u8 savedBeta;

    frameCount = M2C_FIELD(entity, u8 *, 0x86) + 1;
    M2C_FIELD(entity, u8 *, 0x86) = frameCount;
    __repair_narrow_0 = (u16) (M2C_FIELD(entity, u16 *, 0x3A) + M2C_FIELD(entity, u8 *, 0x6E));
    M2C_FIELD(entity, u16 *, 0x6A) = __repair_narrow_0;
    if ((u32) (frameCount & 0xFF) >= 3U) {
        M2C_FIELD(entity, u8 *, 0x86) = 0U;
        cycleCount = M2C_FIELD(entity, u8 *, 0x6E) + 1;
        M2C_FIELD(entity, u8 *, 0x6E) = cycleCount;
        if ((u32) (cycleCount & 0xFF) >= 4U) {
            M2C_FIELD(entity, u8 *, 0x6E) = 0U;
            M2C_FIELD(entity, u16 *, 0x6A) = (u16) M2C_FIELD(entity, u16 *, 0x3A);
            releaseEntity(entity);
        }
        savedAlpha = M2C_FIELD(entity, u8 *, 0x73);
        M2C_FIELD(entity, u8 *, 0x71) -= 0x32;
        do {
        savedBeta = M2C_FIELD(entity, u8 *, 0x72);
        M2C_FIELD(entity, u8 *, 0x73) = (u8) (savedAlpha - 0x32);
        } while (0);
        M2C_FIELD(entity, u8 *, 0x72) = (u8) (savedBeta - 0x32);
    }
}

