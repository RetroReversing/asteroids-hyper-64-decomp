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
M2C_UNK updateBonusSpark(void *);                      /* extern */
M2C_UNK updateVoiceEnvelope(void *);                      /* extern */
M2C_UNK spawnFragmentEntity(void *);                      /* extern */
M2C_UNK func_80048204(void *, M2C_UNK);             /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */
extern s32 sSoundPage;
extern s32 sActorUpdateTag;

/* Per-frame update: runs the update for the entity's type, then, while the entity is active, handles its sound-page change and runs its follow-up updates. */ void updateEntityByType(void *arg0) {
    u8 entityType;

    entityType = M2C_FIELD(arg0, u8 *, 0x78);
    switch (entityType) {                              /* irregular */
    case 0:
        updateBonusSpark(arg0);
        break;
    case 1:
        updateVoiceEnvelope(arg0);
        break;
    case 2:
        spawnFragmentEntity(arg0);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x79) != sActorUpdateTag) {
            func_80048204(arg0, 0x4E20);
            applyVelocity(arg0);
        }
        M2C_FIELD(arg0, u8 *, 0x79) = 0U;
        if (sSoundPage != 5) {
            wrapActorAngles(arg0);
        }
        applyScaledVelocity(arg0);
    }
}

