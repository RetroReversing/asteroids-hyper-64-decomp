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

M2C_UNK updateEnemyLaunchTimer(void *);                      /* extern */
M2C_UNK updateEnemyAttackPhase(void *);                      /* extern */
M2C_UNK updateEntitySeekPhase(void *);                      /* extern */
M2C_UNK updateOrbitFollower(void *);                      /* extern */
M2C_UNK spawnChainSparks(void *);                      /* extern */

/* Dispatches the entity's per-state update, then, while it is active, advances its position by 0x800 and stores the previous one. */ void updateEntityState(void *entity) {
    s32 temp_v1_2;
    s32 temp_v1_2_old;
    s32 state;

    state = M2C_FIELD(entity, u8 *, 0x78);
    M2C_FIELD(entity, s32 *, 0x1C) = (s32) M2C_FIELD(entity, s32 *, 0x40);
    switch (state) {
    case 0:
        updateEnemyLaunchTimer(entity);
        break;
    case 3:
        spawnChainSparks(entity);
        break;
    case 1:
        updateEnemyAttackPhase(entity);
        break;
    case 4:
        updateOrbitFollower(entity);
        break;
    case 2:
        updateEntitySeekPhase(entity);
        break;
    }
    if (M2C_FIELD(entity, s32 *, 0x80) != 0) {
M2C_FIELD(entity, s32 *, 0x40) = M2C_FIELD(entity, s32 *, 0x1C);
M2C_FIELD(entity, s32 *, 0x1C) += 0x800;
    }
}

