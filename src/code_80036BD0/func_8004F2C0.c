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

M2C_UNK func_80046DA0(void *, M2C_UNK *);           /* extern */
extern M2C_UNK D_80008940;

void func_8004F2C0(void *arg0) {
    u16 temp_s1;
    u16 temp_s2;
    u16 temp_s3;
    u8 temp_v0;

    temp_s1 = M2C_FIELD(arg0, u16 *, 0xC);
    temp_s3 = M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 0x10) = 0xC00U;
    M2C_FIELD(arg0, u16 *, 0xE) = 0xC00U;
    M2C_FIELD(arg0, u16 *, 0xC) = 0xC00U;
    M2C_FIELD(arg0, u8 *, 0x72) = 0x80U;
    temp_s2 = M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg0, u8 *, 0x73) = 0U;
    M2C_FIELD(arg0, u8 *, 0x71) = 0U;
    M2C_FIELD(arg0, s8 *, 0x7B) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
        M2C_FIELD(arg0, u16 *, 0) = 0xB8;
    } else {
        M2C_FIELD(arg0, u16 *, 0) = 0x164;
    }
    M2C_FIELD(arg0, u16 *, 2) = 0x1EU;
    func_80046DA0(arg0, &D_80008940);
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x72);
    M2C_FIELD(arg0, u16 *, 0x10) = temp_s1;
    M2C_FIELD(arg0, u16 *, 0xE) = temp_s1;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_s1;
    M2C_FIELD(arg0, u16 *, 0) = temp_s3;
    M2C_FIELD(arg0, u16 *, 2) = temp_s2;
    M2C_FIELD(arg0, u8 *, 0x73) = temp_v0;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v0;
}
