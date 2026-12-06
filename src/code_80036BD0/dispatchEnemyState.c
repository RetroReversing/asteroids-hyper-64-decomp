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

M2C_UNK activateEnemy();                            /* extern */
M2C_UNK updateActorCycleFrame();                            /* extern */
M2C_UNK destroyEnemyEntity();                            /* extern */

/* Dispatches an enemy to its update for its current state: 0 activates it, 1 cycles its animation frame, 2 destroys it. */ void dispatchEnemyState(void *enemy) {
    u8 state;

    state = M2C_FIELD(enemy, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        activateEnemy();
        return;
    case 2:
        destroyEnemyEntity();
        return;
    case 1:
        updateActorCycleFrame();
        return;
    }
}

