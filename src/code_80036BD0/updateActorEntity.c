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
M2C_UNK initRandomDriftEntity(void *);                      /* extern */
M2C_UNK updatePulsingPickupTarget(void *);                      /* extern */
M2C_UNK updateEntityLifetime(void *);                      /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */
extern s32 sActorUpdateTag;

/* Runs the state-specific update for an actor, then, if it is active, applies velocity when its tag is stale, wraps its angles and integrates its drift. */ void updateActorEntity(void *actor) {
    u8 state;

    state = M2C_FIELD(actor, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        initRandomDriftEntity(actor);
        break;
    case 1:
        updatePulsingPickupTarget(actor);
        break;
    case 2:
        updateEntityLifetime(actor);
        break;
    }
    if (M2C_FIELD(actor, s32 *, 0x80) != 0) {
        if (M2C_FIELD(actor, u8 *, 0x79) != sActorUpdateTag) {
            applyVelocity(actor);
        }
        M2C_FIELD(actor, u8 *, 0x79) = 0U;
        wrapActorAngles(actor);
        applyScaledVelocity(actor);
    }
}

