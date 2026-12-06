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

M2C_UNK initSegmentedActor();                            /* extern */
M2C_UNK advanceEntityAnimation();                            /* extern */
M2C_UNK updateHomingShot();                            /* extern */
M2C_UNK updateWaitForBounce();                            /* extern */
M2C_UNK updateBouncingPart();                            /* extern */
M2C_UNK updateEnemyMotion();                            /* extern */
M2C_UNK updateEnemyAimAndFrame();                            /* extern */
M2C_UNK updateTurret();                            /* extern */
M2C_UNK updateSeekingActor();                            /* extern */
M2C_UNK updateEntityAnimation();                            /* extern */
M2C_UNK updateTwinGunPod();                            /* extern */
M2C_UNK updateChainedActor();                            /* extern */
M2C_UNK updateFadeTimerEntity();                            /* extern */
M2C_UNK updateShipUnlockEntity();                            /* extern */
M2C_UNK updateFadingDebris();                            /* extern */
M2C_UNK updateFadeMoveEntity();                            /* extern */

/* Runs one update step for the object's current state (byte at 0x78) and does nothing for unknown states. */ void updateEnemyByState(void *obj) {
    u8 state;

    state = M2C_FIELD(obj, u8 *, 0x78);
    switch (state) {
    case 0:
        initSegmentedActor();
        return;
    case 1:
        updateHomingShot();
        return;
    case 2:
        updateWaitForBounce();
        return;
    case 3:
        updateBouncingPart();
        return;
    case 4:
        updateEnemyMotion();
        return;
    case 5:
        updateTurret();
        return;
    case 6:
        updateEnemyAimAndFrame();
        return;
    case 7:
        updateSeekingActor();
        return;
    case 8:
        updateEntityAnimation();
        return;
    case 9:
        advanceEntityAnimation();
        return;
    case 10:
        updateTwinGunPod();
        return;
    case 12:
        updateFadingDebris();
        return;
    case 13:
        updateChainedActor();
        return;
    case 15:
        updateShipUnlockEntity();
        return;
    case 14:
        updateFadeTimerEntity();
        return;
    case 11:
        updateFadeMoveEntity();
        /* fallthrough */
    default:
        return;
    }
}

