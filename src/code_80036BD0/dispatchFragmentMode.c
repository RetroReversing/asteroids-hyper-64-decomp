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

M2C_UNK initSpawnedEntity();                            /* extern */
M2C_UNK updateFragmentFollower();                            /* extern */
M2C_UNK updateFragmentSplit();                            /* extern */
M2C_UNK updateFragmentFade();                            /* extern */
M2C_UNK updateGrowingEffect();                            /* extern */

/* Runs the update for the fragment's current mode: 0 init, 1 follower, 2 split, 3 extra phase, 4 growing effect. */ void dispatchFragmentMode(void *fragment) {
    u8 mode;

    mode = M2C_FIELD(fragment, u8 *, 0x78);
    switch (mode) {
    case 0:
        initSpawnedEntity();
        return;
    case 1:
        updateFragmentFollower();
        return;
    case 2:
        updateFragmentSplit();
        return;
    case 3:
        updateFragmentFade();
        return;
    case 4:
        updateGrowingEffect();
        /* fallthrough */
    default:
        return;
    }
}

