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

M2C_UNK applyVelocity(void);                         /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */

void func_80052B94(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_v0 + 1);
    M2C_FIELD(arg0, u8 *, 0x77) = (u8) (M2C_FIELD(arg0, u8 *, 0x3B) + ((temp_v0 + 1) / 3));
    applyVelocity();
    if ((M2C_FIELD(arg0, s32 *, 0x38) + 0x1D) < (s32) M2C_FIELD(arg0, u8 *, 0x77)) {
        releaseEntity(arg0);
    }
}
