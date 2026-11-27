#include "common_local_source_103079215681.h"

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

M2C_UNK func_80043284(void *);                      /* extern */
M2C_UNK func_800436A4(void *);                      /* extern */
M2C_UNK func_80043728(void *);                      /* extern */
M2C_UNK updateOrbitFollower(void *);                      /* extern */
M2C_UNK spawnChainSparks(void *);                      /* extern */

void func_80043A2C(void *arg0) {
    s32 temp_v1_2;
    s32 temp_v1_2_old;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
    switch (temp_v1) {
    case 0:
        func_80043284(arg0);
        break;
    case 3:
        spawnChainSparks(arg0);
        break;
    case 1:
        func_800436A4(arg0);
        break;
    case 4:
        updateOrbitFollower(arg0);
        break;
    case 2:
        func_80043728(arg0);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0x1C);
M2C_FIELD(arg0, s32 *, 0x1C) += 0x800;
    }
}
