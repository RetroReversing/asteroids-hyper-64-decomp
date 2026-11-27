#include "common_local_source_103079215655.h"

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

M2C_UNK launchEdgeHazard();                            /* extern */
M2C_UNK func_8004220C();                            /* extern */
M2C_UNK func_80042308();                            /* extern */
M2C_UNK func_8004239C();                            /* extern */
M2C_UNK func_80042448();                            /* extern */

void func_800424E0(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {
    case 0:
        launchEdgeHazard();
        return;
    case 2:
        func_80042308();
        return;
    case 1:
        func_8004220C();
        return;
    case 3:
        func_8004239C();
        return;
    case 4:
        func_80042448();
        /* fallthrough */
    default:
        return;
    }
}
