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

M2C_UNK func_800329E0(void *);                      /* extern */
M2C_UNK func_8003504C(void *);                      /* extern */
M2C_UNK func_800350A8(void *);                      /* extern */
M2C_UNK updateBouncingBall(void *);                      /* extern */
M2C_UNK func_800352AC(void *);                      /* extern */
M2C_UNK func_80035520(void *);                      /* extern */
M2C_UNK func_800355BC(void *);                      /* extern */
M2C_UNK func_80035698(void *);                      /* extern */
M2C_UNK updateExplosion(void *);                      /* extern */
M2C_UNK updateSpawnerEntity(void *);                      /* extern */

void func_80035CF4(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {
    case 0:
        func_8003504C(arg0);
        break;
    case 1:
        updateBouncingBall(arg0);
        break;
    case 2:
        updateSpawnerEntity(arg0);
        break;
    case 3:
        updateExplosion(arg0);
        break;
    case 4:
        func_800352AC(arg0);
        break;
    case 5:
        func_800355BC(arg0);
        break;
    case 6:
        func_80035520(arg0);
        break;
    case 7:
        func_80035698(arg0);
        break;
    case 8:
        func_800350A8(arg0);
        break;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x78) < 3U) {
        func_800329E0(arg0);
    }
}
