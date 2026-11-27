#include "common_local_source_103079215615.h"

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

M2C_UNK func_8003FCC8();                            /* extern */
M2C_UNK updateSparkBurst();                            /* extern */
M2C_UNK updateSparkEmitter();                            /* extern */
M2C_UNK updateTimedEnemyLauncher();                            /* extern */
M2C_UNK func_800401E8();                            /* extern */
M2C_UNK func_80040260();                            /* extern */
M2C_UNK func_800402D0();                            /* extern */
M2C_UNK func_80040334();                            /* extern */
M2C_UNK splitIntoFragments();                            /* extern */
M2C_UNK splitIntoShards();                            /* extern */

void func_800405BC(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x78);
    switch (temp_v1) {
    case 0:
        func_8003FCC8();
        return;
    case 9:
        func_80040334();
        return;
    case 1:
        updateSparkBurst();
        return;
    case 2:
        updateSparkEmitter();
        return;
    case 3:
        updateTimedEnemyLauncher();
        return;
    case 4:
        splitIntoFragments();
        return;
    case 5:
        splitIntoShards();
        return;
    case 7:
        func_800401E8();
        return;
    case 8:
        func_80040260();
        return;
    case 6:
        func_800402D0();
        /* fallthrough */
    default:
        return;
    }
}
