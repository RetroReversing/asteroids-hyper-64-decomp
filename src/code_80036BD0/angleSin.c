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

f64 approxCos(f64);                        /* extern */
extern f64 kAngleToRadians;
extern f64 kTrigScale;

/* Returns cos(angle) as a fixed-point s16 scaled by 4096, where angle uses 4096 units per turn. */ /* Returns cos(angle) as a fixed-point s16 scaled by 4096, where angle uses 4096 units per turn. Despite its name, it computes cosine. */ /* Returns the cosine of a 4096-units-per-turn angle, scaled by 4096 to a fixed-point s16 (callers use it for direction offsets). */ s16 angleSin(s16 angle) {
    return (s16) (s32) (approxCos((f64) (f32) ((f64) (f32) angle * kAngleToRadians)) * kTrigScale);
}

