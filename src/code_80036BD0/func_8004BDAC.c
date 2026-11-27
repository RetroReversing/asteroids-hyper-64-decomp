#include "common_local_source_103079215838.h"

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

M2C_UNK checkEntityCollisions(void *, s32, s32);            /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */

void func_8004BDAC(void *arg0) {
    s32 temp_v1;
    s8 temp_v0_2;
    u16 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x3C) + 0xF00;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_v1;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x10) + 0x80;
    M2C_FIELD(arg0, u16 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xE) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_v0;
    temp_v0_2 = -0x80 - (temp_v1 >> 0xC);
    M2C_FIELD(arg0, s8 *, 0x73) = (-0x80 - (temp_v1 >> 0xC));
    M2C_FIELD(arg0, s8 *, 0x72) = (-0x80 - (temp_v1 >> 0xC));
    M2C_FIELD(arg0, s8 *, 0x71) = (-0x80 - (temp_v1 >> 0xC));
    checkEntityCollisions(arg0, 0x12C, 0x1F3);
    if (M2C_FIELD(arg0, s32 *, 0x34) >= 0x81) {
        releaseEntity(arg0);
    }
}
