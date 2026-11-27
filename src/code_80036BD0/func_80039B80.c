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

M2C_UNK func_800390C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_800390F8();                            /* extern */

void func_80039B80(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_v0 >> 2);
    func_800390F8();
    if (M2C_FIELD(arg0, u8 *, 0x6F) != 0) {
        func_800390C0(arg0, 0);
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        M2C_FIELD(arg0, u8 *, 0x6F) = 0U;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s8 *, 0x7B) = 0;
        M2C_FIELD(arg0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) + M2C_FIELD(arg0, u8 *, 0x6C));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s16 *, 0x6A) = 0x24;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x48), s16 *, 0x6A) = 0x24;
    }
}
