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

M2C_UNK updateEnemyRespawn();                            /* extern */
M2C_UNK updateSparkBurst();                            /* extern */
M2C_UNK updateSparkEmitter();                            /* extern */
M2C_UNK updateTimedEnemyLauncher();                            /* extern */
M2C_UNK updateGrowingPhase();                            /* extern */
M2C_UNK updateShrinkingPhase();                            /* extern */
M2C_UNK updateHoldPhase();                            /* extern */
M2C_UNK despawnEntity();                            /* extern */
M2C_UNK splitIntoFragments();                            /* extern */
M2C_UNK splitIntoShards();                            /* extern */

/* Runs the per-frame update for the entity's current lifecycle phase stored at offset 0x78. */ void updateEntityPhase(void *entity) {
    u8 phase;

    phase = M2C_FIELD(entity, u8 *, 0x78);
    switch (phase) {
    case 0:
        updateEnemyRespawn();
        return;
    case 9:
        despawnEntity();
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
        updateGrowingPhase();
        return;
    case 8:
        updateShrinkingPhase();
        return;
    case 6:
        updateHoldPhase();
        /* fallthrough */
    default:
        return;
    }
}

