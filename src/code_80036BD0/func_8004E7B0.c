#include "common.h"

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

s16 lookupSoundPageOverride();                                /* extern */

void func_8004E7B0(void *arg0) {
    s16 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    temp_v0 = lookupSoundPageOverride();
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_v0 & 0xFFFF);
    M2C_FIELD(arg0, s8 *, 0x7A) = 2;
    M2C_FIELD(arg0, s8 *, 0x74) = 2;
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(arg0, s8 *, 0x7F) = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = 0x2000;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x2000;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x2000;
}
