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

s32 func_80027DA8();                                /* extern */
void *allocEntity();                              /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
M2C_UNK func_80052C20(M2C_UNK);                     /* extern */
extern s32 D_80075F60;

void func_800450DC(void *arg0) {
    void *temp_v0;

    if ((M2C_FIELD(arg0, u8 *, 0x6C) == 0) && (D_80075F60 == 0) && (func_80027DA8() > 0)) {
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            M2C_FIELD(temp_v0, u16 *, 0x66) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
            M2C_FIELD(temp_v0, u8 *, 0x7C) = (u8) M2C_FIELD(arg0, u8 *, 0x7C);
            M2C_FIELD(temp_v0, u8 *, 0x7D) = (u8) M2C_FIELD(arg0, u8 *, 0x7D);
            M2C_FIELD(temp_v0, u8 *, 0x7E) = (u8) M2C_FIELD(arg0, u8 *, 0x7E);
            M2C_FIELD(temp_v0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
            M2C_FIELD(temp_v0, u8 *, 0x6C) = (u8) M2C_FIELD(arg0, u8 *, 0x6C);
        }
    }
    func_80052C20(3);
    releaseEntity(arg0);
}
