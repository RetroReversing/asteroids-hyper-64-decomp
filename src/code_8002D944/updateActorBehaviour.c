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

M2C_UNK applyScaledVelocity(void *);                      /* extern */
M2C_UNK updateSparkPiece(void *);                      /* extern */
M2C_UNK moveAndCullActor(void *);                      /* extern */
M2C_UNK updateBouncingBall(void *);                      /* extern */
M2C_UNK updateBurstEffect(void *);                      /* extern */
M2C_UNK updateSweepingFlash(void *);                      /* extern */
M2C_UNK updateTimedEntity(void *);                      /* extern */
M2C_UNK updateEffectRise(void *);                      /* extern */
M2C_UNK updateExplosion(void *);                      /* extern */
M2C_UNK updateSpawnerEntity(void *);                      /* extern */

/* Runs the behaviour for the actor's current state; states below 3 then also run the common update. */ void updateActorBehaviour(void *actor) {
    u8 state;

    state = M2C_FIELD(actor, u8 *, 0x78);
    switch (state) {
    case 0:
        updateSparkPiece(actor);
        break;
    case 1:
        updateBouncingBall(actor);
        break;
    case 2:
        updateSpawnerEntity(actor);
        break;
    case 3:
        updateExplosion(actor);
        break;
    case 4:
        updateBurstEffect(actor);
        break;
    case 5:
        updateTimedEntity(actor);
        break;
    case 6:
        updateSweepingFlash(actor);
        break;
    case 7:
        updateEffectRise(actor);
        break;
    case 8:
        moveAndCullActor(actor);
        break;
    }
    if ((u8) M2C_FIELD(actor, u8 *, 0x78) < 3U) {
        applyScaledVelocity(actor);
    }
}

