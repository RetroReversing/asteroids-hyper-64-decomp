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

M2C_UNK initRandomDriftActor(void *);                      /* extern */
M2C_UNK handleActorDestroyed(void *);                      /* extern */
M2C_UNK moveActorByVelocity(void *);                      /* extern */

/* Runs the actor's lifecycle step: mode 0 starts random drift, mode 1 handles destruction, and the flag at 0x80 triggers the follow-up update. */ void updateActorLifecycle(void *actor) {
    u8 mode;

    mode = M2C_FIELD(actor, u8 *, 0x78);
    switch (mode) {                              /* irregular */
    case 0:
        initRandomDriftActor(actor);
        break;
    case 1:
        handleActorDestroyed(actor);
        break;
    }
    if (M2C_FIELD(actor, s32 *, 0x80) != 0) {
        moveActorByVelocity(actor);
    }
}

