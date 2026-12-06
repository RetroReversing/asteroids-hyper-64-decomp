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

M2C_UNK spawnDebrisSpark(void *);                      /* extern */
M2C_UNK applyVelocity();                            /* extern */

/* Moves a spark piece, spawns its trail, and when its x position passes the limit, resets its position and scale and moves it to phase 1. */ void updateSparkPiece(void *spark) {
    applyVelocity();
    spawnDebrisSpark(spark);
    if (M2C_FIELD(spark, s16 *, 0) >= 0x55F1) {
        M2C_FIELD(spark, s16 *, 0x10) = 0xCCC;
        M2C_FIELD(spark, s16 *, 0xE) = 0xCCC;
        M2C_FIELD(spark, s16 *, 0xC) = 0xCCC;
        M2C_FIELD(spark, s16 *, 0) = -0x4E20;
        M2C_FIELD(spark, s16 *, 2) = -0x4E20;
        M2C_FIELD(spark, s8 *, 0x78) = 1;
    }
}

