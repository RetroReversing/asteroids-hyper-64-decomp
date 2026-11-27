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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK func_800170B4(M2C_UNK);                     /* extern */
M2C_UNK releaseEntity(s32);                         /* extern */
extern s32 D_80075FA4;

void func_8003D5DC(s32 arg0) {
    s32 temp_v0;

    playSoundEffect(0xF);
    temp_v0 = D_80075FA4 - 1;
    D_80075FA4 = temp_v0;
    if (temp_v0 == 0) {
        func_800170B4(0x38);
    }
    releaseEntity(arg0);
}
