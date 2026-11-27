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

void func_800390F8(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x6D);
    if (temp_v1 < (u32) M2C_FIELD(arg0, u32 *, 0x30)) {
        if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
            M2C_FIELD(arg0, u32 *, 0x30) = (u32) temp_v1;
            M2C_FIELD(arg0, u8 *, 0x6F) = (u8) (M2C_FIELD(arg0, u8 *, 0x6F) + 1);
        } else {
            do {
                M2C_FIELD(arg0, u32 *, 0x30) = (u32) (M2C_FIELD(arg0, u32 *, 0x30) - temp_v1);
                M2C_FIELD(arg0, u8 *, 0x6F) = (u8) (M2C_FIELD(arg0, u8 *, 0x6F) + 1);
            } while (temp_v1 < (u32) M2C_FIELD(arg0, u32 *, 0x30));
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x30) == 0xB) {
        if (M2C_FIELD(arg0, u8 *, 0x6C) == 0x2E) {
            M2C_FIELD(arg0, u32 *, 0x30) = 0xCU;
        }
    }
    if ((M2C_FIELD(arg0, u32 *, 0x30) == 0xA) && (M2C_FIELD(arg0, u8 *, 0x6C) == 0x2E)) {
        M2C_FIELD(arg0, u32 *, 0x30) = 9U;
    }
    M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x32) + (M2C_FIELD(arg0, u16 *, 0x3A) + M2C_FIELD(arg0, u8 *, 0x6C)));
}
