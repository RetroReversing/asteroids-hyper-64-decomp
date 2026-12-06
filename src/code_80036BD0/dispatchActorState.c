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

M2C_UNK launchEdgeEnemy();                            /* extern */
M2C_UNK updateEnemyChase();                            /* extern */
M2C_UNK spawnAltReplacementAndRelease();                            /* extern */
M2C_UNK updateActorLaunchPhase();                            /* extern */
M2C_UNK updateActorCountdown();                            /* extern */

/* Runs the update step for the actor's current state (byte at 0x78): 0 launch edge enemy, 1 chase, 2 spawn replacement and release, 3 launch phase, 4 countdown. */ void dispatchActorState(void *actor) {
    u8 state;

    state = M2C_FIELD(actor, u8 *, 0x78);
    switch (state) {
    case 0:
        launchEdgeEnemy();
        return;
    case 2:
        spawnAltReplacementAndRelease();
        return;
    case 1:
        updateEnemyChase();
        return;
    case 3:
        updateActorLaunchPhase();
        return;
    case 4:
        updateActorCountdown();
        /* fallthrough */
    default:
        return;
    }
}

