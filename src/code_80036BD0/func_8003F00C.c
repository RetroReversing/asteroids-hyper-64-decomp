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

s32 angleSin(s16);                             /* extern */
s32 angleCos(s16);                             /* extern */
s32 vectorToAngle(s32, s32);                        /* extern */

void func_8003F00C(void *arg0) {
    s16 temp_s0;
    s16 temp_s0_2;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_s1 == NULL) {
        M2C_FIELD(arg0, void **, 0x58) = NULL;
        return;
    }
    if (M2C_FIELD(temp_s1, s32 *, 0x80) == 0) {
        M2C_FIELD(arg0, void **, 0x58) = NULL;
        return;
    }
    temp_s0 = M2C_FIELD(temp_s1, u16 *, 0) + angleSin((s16) (M2C_FIELD(temp_s1, u16 *, 0x1E) + 0x400));
    temp_s0_2 = vectorToAngle(M2C_FIELD(arg0, s16 *, 0) - temp_s0, M2C_FIELD(arg0, s16 *, 2) - (s16) (M2C_FIELD(temp_s1, u16 *, 2) + angleCos((s16) (M2C_FIELD(temp_s1, u16 *, 0x1E) + 0x400)))) + 0x400;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) -((s32) (angleCos(temp_s0_2) << 0x10) >> 0xE);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleSin(temp_s0_2) << 0x10) >> 0xE);
}
