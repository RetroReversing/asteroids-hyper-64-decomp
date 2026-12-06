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
M2C_UNK initDebrisMotion(void *);                      /* extern */
M2C_UNK updateDebrisCountdown(void *);                      /* extern */
M2C_UNK func_80048204(void *, M2C_UNK);             /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */
extern s32 sActorUpdateTag;

/* Per-frame update for a debris piece: runs its launch or countdown phase, then moves and wraps its angles while it is active. */ void updateDebrisPiece(void *debris) {
    u8 phase;

    phase = M2C_FIELD(debris, u8 *, 0x78);
    switch (phase) {                              /* irregular */
    case 0:
        initDebrisMotion(debris);
        break;
    case 1:
        updateDebrisCountdown(debris);
        break;
    }
    if (M2C_FIELD(debris, s32 *, 0x80) != 0) {
        if (M2C_FIELD(debris, u8 *, 0x79) != sActorUpdateTag) {
            func_80048204(debris, 0x1388);
            applyVelocity(debris);
        }
        M2C_FIELD(debris, u8 *, 0x79) = 0U;
        wrapActorAngles(debris);
        applyScaledVelocity(debris);
    }
}

