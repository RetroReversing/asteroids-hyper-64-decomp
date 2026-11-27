#include "common_local_source_103079215273.h"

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

M2C_UNK releaseEntity(void *);                      /* extern */

void func_80016A84(void *arg0) {
    u16 __repair_narrow_0;
  s32 wide_sum;
    s32 temp_v0;
    u8 temp_v0_2;
    u8 temp_copy;
    u8 temp_b;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0x86) + 1;
    M2C_FIELD(arg0, u8 *, 0x86) = temp_v0;
    __repair_narrow_0 = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) + M2C_FIELD(arg0, u8 *, 0x6E));
    M2C_FIELD(arg0, u16 *, 0x6A) = __repair_narrow_0;
    if ((u32) (temp_v0 & 0xFF) >= 3U) {
        M2C_FIELD(arg0, u8 *, 0x86) = 0U;
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x6E) + 1;
        M2C_FIELD(arg0, u8 *, 0x6E) = temp_v0_2;
        if ((u32) (temp_v0_2 & 0xFF) >= 4U) {
            M2C_FIELD(arg0, u8 *, 0x6E) = 0U;
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x3A);
            releaseEntity(arg0);
        }
        temp_copy = M2C_FIELD(arg0, u8 *, 0x73);
        M2C_FIELD(arg0, u8 *, 0x71) -= 0x32;
        do {
        temp_b = M2C_FIELD(arg0, u8 *, 0x72);
        M2C_FIELD(arg0, u8 *, 0x73) = (u8) (temp_copy - 0x32);
        } while (0);
        M2C_FIELD(arg0, u8 *, 0x72) = (u8) (temp_b - 0x32);
    }
}
