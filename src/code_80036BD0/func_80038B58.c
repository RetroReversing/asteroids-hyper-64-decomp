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

M2C_UNK func_80038754(void *);                      /* extern */
M2C_UNK updateEnemySpawner(void *);                      /* extern */
M2C_UNK func_80038AE8(void *);                      /* extern */
M2C_UNK func_80038B48(void *);                      /* extern */

void func_80038B58(void *arg0) {
    u8 temp_v0;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_80038754(arg0);
        break;
    case 3:
        updateEnemySpawner(arg0);
        break;
    case 1:
        func_80038AE8(arg0);
        break;
    case 2:
        func_80038B48(arg0);
        break;
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x77);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, u8 *, 0x77) = (u8) (temp_v0 + 0x35);
    }
}
