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
M2C_UNK func_800390C0(void *, M2C_UNK);             /* extern */
M2C_UNK applyVelocity();                            /* extern */
M2C_UNK func_8004FD00(void *);                      /* extern */
extern M2C_UNK D_80075F88;
extern s32 D_80075F98;

void func_8003962C(void *arg0) {
    M2C_UNK *__base_D_80075F88;
    s32 temp_v1;
    s32 temp_copy;

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x3C));
    applyVelocity();
    func_8004FD00(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 3));
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        playSoundEffect(0x2B);
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        M2C_FIELD(arg0, u8 *, 0x7B) = (u8) (M2C_FIELD(arg0, u8 *, 0x7B) + 1);
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_v1 >= 0x191) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0x190;
        __base_D_80075F88 = &D_80075F88;
        if ((u32) (__base_D_80075F88)[D_80075F98] < (u8) M2C_FIELD(arg0, u8 *, 0x7B)) {
            M2C_FIELD(arg0, s32 *, 0x3C) = -1;
        }
    } else if ((temp_v1 < 0x78) && (M2C_FIELD(arg0, s32 *, 0x3C) < 0)) {
        playSoundEffect(0x12);
        temp_copy = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s8 *, 0x78) = 4;
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_copy;
        func_800390C0(arg0, 1);
    }
}
