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

void *func_8003D384();
s32 angleSin();
s32 angleCos();
s32 func_80048204();
s32 vectorToAngle();

void func_8003D49C(void *arg0) {
    s16 temp_s0;
    void *temp_a1;
    void *temp_v0;

    temp_v0 = func_8003D384(arg0, 0xC9, 0x1F3, 0x1000);
    if (temp_v0 != NULL) {
        M2C_FIELD(arg0, void **, 0x54) = temp_v0;
    }
    temp_a1 = M2C_FIELD(arg0, void **, 0x54);
    if (temp_a1 == NULL) {
        M2C_FIELD(arg0, void **, 0x54) = NULL;
        return;
    }
    if (M2C_FIELD(temp_a1, s32 *, 0x80) == 0) {
        M2C_FIELD(arg0, void **, 0x54) = NULL;
        return;
    }
    temp_s0 = vectorToAngle(M2C_FIELD(arg0, s16 *, 0) - M2C_FIELD(temp_a1, s16 *, 0), M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(temp_a1, s16 *, 2)) + 0x400;
    M2C_FIELD(arg0, s32 *, 0x20) -= ((s32) (angleCos(temp_s0) << 0x10) >> 0x11);
    M2C_FIELD(arg0, s32 *, 0x24) += ((s32) (angleSin(temp_s0) << 0x10) >> 0x11);
    func_80048204(arg0, 0x10000);
}
