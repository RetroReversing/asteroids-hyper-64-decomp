#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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
s16 lookupSoundPageValue();                                /* extern */
extern s32 D_80075FA0;

void func_8003D870(void *arg0) {
    s16 temp_v0;

    temp_v0 = lookupSoundPageValue(arg0);
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_v0 & 0xFFFF);
    M2C_FIELD(arg0, s8 *, 0x78) = 2;
    M2C_FIELD(arg0, s16 *, 0x10) = 0x1800;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x1800;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x1800;
    playSoundEffect(0x28);
    D_80075FA0 = 1;
}

