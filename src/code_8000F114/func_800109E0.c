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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800F6DF0;
extern M2C_UNK D_800F6E08;
extern M2C_UNK D_800F6E10;
extern M2C_UNK D_800F8FC0;
extern M2C_UNK func_800108F4;

void func_800109E0(void) {
    osCreateMesgQueue(&D_800F6DF0, &D_800F6E08, 1);
    osCreateThread(&D_800F6E10, 8, &func_800108F4 + 3, 0, &D_800F8FC0, 0xF);
    osStartThread(&D_800F6E10);
}
