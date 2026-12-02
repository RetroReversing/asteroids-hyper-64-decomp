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

extern f64 D_80009310;

/* Reads a one-byte bend range from the stream, scales it, and stores it in the object's range fields (0x6C and 0x24 = range times the value at 0x70). Returns the stream advanced by one byte. */ void *func_80068554(void *obj, u8 *stream) {
    f32 range;

    range = (f32) ((f64) (f32) *stream * D_80009310);
    M2C_FIELD(obj, f32 *, 0x6C) = range;
    M2C_FIELD(obj, f32 *, 0x24) = (f32) (M2C_FIELD(obj, f32 *, 0x70) * range);
    return stream + 1;
}

