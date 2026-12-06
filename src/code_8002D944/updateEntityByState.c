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
M2C_UNK initDriftingEntity(void *);                      /* extern */
M2C_UNK updateFlashingItem(void *);                      /* extern */
M2C_UNK updateEntityBrightness(void *);                      /* extern */
M2C_UNK updateColorCycle(void *);                      /* extern */
M2C_UNK updateColorEnvelope(void *);                      /* extern */
M2C_UNK advanceColorPulse(void *);                      /* extern */
M2C_UNK updateKeyframeAnim(void *);                      /* extern */
M2C_UNK updateEffectAnimation(void *);                      /* extern */
M2C_UNK updateVoiceAnimation(void *);                      /* extern */
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */
extern s32 sActorUpdateTag;

/* Per-frame entity update: runs the handler for the entity's state byte, then applies velocity and counts down its 0x64 timer for live entities. */ void updateEntityByState(void *entity) {
    u8 state;

    state = M2C_FIELD(entity, u8 *, 0x78);
    switch (state) {
    case 0:
        initDriftingEntity(entity);
        break;
    case 1:
        updateEntityBrightness(entity);
        break;
    case 2:
        updateVoiceAnimation(entity);
        break;
    case 3:
        updateFlashingItem(entity);
        break;
    case 4:
        advanceColorPulse(entity);
        break;
    case 5:
        updateKeyframeAnim(entity);
        break;
    case 7:
        updateEffectAnimation(entity);
        break;
    case 8:
        updateColorCycle(entity);
        break;
    case 6:
        updateColorEnvelope(entity);
        break;
    }
    if (M2C_FIELD(entity, s32 *, 0x80) != 0) {
        if (M2C_FIELD(entity, u8 *, 0x79) != sActorUpdateTag) {
            applyVelocity(entity);
        }
        M2C_FIELD(entity, u8 *, 0x79) = 0U;
        wrapActorAngles(entity);
        applyScaledVelocity(entity);
        if (M2C_FIELD(entity, s16 *, 0x64) > 0) {
            M2C_FIELD(entity, s16 *, 0x64) = (s16) ((u16) M2C_FIELD(entity, s16 *, 0x64) - 1);
        }
    }
}

