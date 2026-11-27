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

void *allocEntity();                              /* extern */
s32 nextRandom();                                /* extern */

void func_800379D4(void *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a1;
    void *temp_v0;

    if ((nextRandom() >= 0x7E0D) && (M2C_FIELD(arg0, void **, 0x48) == NULL)) {
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x80) = 0x3EF;
            M2C_FIELD(temp_v0, void **, 0x4C) = arg0;
            M2C_FIELD(arg0, void **, 0x48) = temp_v0;
        }
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    temp_a0 = temp_v1 >> 2;
    var_a1 = temp_a0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_v1;
    if (temp_a0 < 0) {
        var_a1 = temp_a0 + 0x1F;
    }
    M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x36) + (temp_a0 - ((var_a1 >> 5) << 5)));
}
