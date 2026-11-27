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

s32 func_80065410(M2C_UNK);                         /* extern */
M2C_UNK func_80065CB4(s32);                         /* extern */
extern s32 D_8006DF60;
extern M2C_UNK D_800F9230;

void func_80012EB0(s16 arg0) {
    M2C_UNK *__base_D_800F9230;
    void *temp_s0;

    if ((arg0 < 5) && (D_8006DF60 == 0)) {
        __base_D_800F9230 = &D_800F9230;
        temp_s0 = (void *) (((arg0 * 0x10)) + (s32) __base_D_800F9230);
        if (M2C_FIELD(temp_s0, s32 *, 0) != 0) {
            func_80065CB4(M2C_FIELD(temp_s0, s32 *, 4));
            M2C_FIELD(temp_s0, s32 *, 8) = func_80065410(0);
        }
    }
}
