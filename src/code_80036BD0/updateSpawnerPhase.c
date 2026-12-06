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

M2C_UNK updateRespawnCooldown();                            /* extern */
M2C_UNK updateTimedHomingActor();                            /* extern */
M2C_UNK updateSpawnerDive();                            /* extern */
M2C_UNK updateSpawnerSeekPhase();                            /* extern */
M2C_UNK updateTimedDespawn();                            /* extern */
M2C_UNK replaceEntityOnRelease();                            /* extern */

/* Runs the per-frame update for the spawner's current phase stored at offset 0x78. */ void updateSpawnerPhase(void *spawner) {
    u8 phase;

    phase = M2C_FIELD(spawner, u8 *, 0x78);
    switch (phase) {                              /* irregular */
    case 0x0:
        updateRespawnCooldown();
        return;
    case 0x3:
        replaceEntityOnRelease();
        return;
    case 0x1:
        updateSpawnerDive();
        return;
    case 0x63:
        updateTimedDespawn();
        return;
    case 0x64:
        updateTimedHomingActor();
        return;
    case 0x2:
        updateSpawnerSeekPhase();
        return;
    }
}

