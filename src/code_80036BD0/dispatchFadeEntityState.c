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

M2C_UNK spawnExplosionPieces();                            /* extern */
M2C_UNK updateFadingEntity();                            /* extern */
M2C_UNK updateFadeWithCollision();                            /* extern */
M2C_UNK updateFadeWithStep();                            /* extern */

/* Runs the update for a fading entity's current state (byte at +0x78): 0 spawns explosion pieces, 1 fades, 2 fades with collisions, 3 fades with step. */ void dispatchFadeEntityState(void *entity) {
    u8 state;

    state = M2C_FIELD(entity, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        spawnExplosionPieces();
        return;
    case 1:
        updateFadingEntity();
        return;
    case 2:
        updateFadeWithCollision();
        return;
    case 3:
        updateFadeWithStep();
        return;
    }
}

