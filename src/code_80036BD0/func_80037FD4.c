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

s32 lookupSoundPageOverride();                                /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */

void func_80037FD4(void *arg0) {
    s32 temp_a0;
    s32 var_v0;
    s8 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (lookupSoundPageOverride() & 0xFFFF);
    }
    temp_a0 = (s32) M2C_FIELD(arg0, s32 *, 0x34) >> 2;
    var_v0 = temp_a0;
    if (temp_a0 < 0) {
        var_v0 = temp_a0 + 0x1F;
    }
    M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) + (temp_a0 - ((var_v0 >> 5) << 5)));
    temp_v0 = -0x80 - ((M2C_FIELD(arg0, u8 *, 0x6B) - M2C_FIELD(arg0, u8 *, 0x3B)) * 4);
    M2C_FIELD(arg0, s8 *, 0x73) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0x72) = temp_v0;
    M2C_FIELD(arg0, s8 *, 0x71) = temp_v0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 2) >= 0x20) {
        releaseEntity(arg0);
    }
}
