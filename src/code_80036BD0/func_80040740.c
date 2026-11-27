#include "common_local_source_103079215617.h"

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

s32 nextRandom();                                /* extern */
extern s32 sSoundPage;

void func_80040740(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v0 = nextRandom();
    if (temp_v0 & 2) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (0x4000 - temp_v0);
        if ((temp_v0 & 1) || (sSoundPage == 2)) {
            temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_v0_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) -temp_v0_2;
            }
            M2C_FIELD(arg0, s16 *, 2) = -0x3000;
            return;
        }
        M2C_FIELD(arg0, s16 *, 2) = 0x3000;
        return;
    }
    M2C_FIELD(arg0, s16 *, 2) = (s16) (0x4000 - temp_v0);
    if ((temp_v0 & 1) || (sSoundPage == 2)) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(arg0, s16 *, 0) = -0x4000;
        if (temp_v1 < 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) -temp_v1;
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0) = 0x4000;
    }
}
