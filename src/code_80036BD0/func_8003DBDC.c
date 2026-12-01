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
M2C_UNK stopSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK releaseEntity(s32);                   /* extern */
extern s32 D_80075FA0;
extern u8 D_80075FA8;

void func_8003DBDC(s32 arg0) {
    u8 *__base_D_80075FA8;
    stopSoundEffect(0x28);
    playSoundEffect(0xF);
    D_80075FA0 = 0;
    __base_D_80075FA8 = &D_80075FA8;
    (*__base_D_80075FA8) -= 1;
    releaseEntity(arg0);
}

