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
M2C_UNK initPulseEntity(void *);                      /* extern */
M2C_UNK updatePulsingTarget(void *);                      /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */
extern s32 sActorUpdateTag;

/* Runs the pulse entity's init (state 0) or update (state 1), then, when the flag at +0x80 is set, moves it, clears its tag at +0x79, and wraps its angles. */ void updatePulseEntity(void *ent) {
    u8 state;

    state = M2C_FIELD(ent, u8 *, 0x78);
    switch (state) {                              /* irregular */
    case 0:
        initPulseEntity(ent);
        break;
    case 1:
        updatePulsingTarget(ent);
        break;
    }
    if (M2C_FIELD(ent, s32 *, 0x80) != 0) {
        if (M2C_FIELD(ent, u8 *, 0x79) != sActorUpdateTag) {
            applyVelocity(ent);
        }
        M2C_FIELD(ent, u8 *, 0x79) = 0U;
        wrapActorAngles(ent);
        applyScaledVelocity(ent);
    }
}

