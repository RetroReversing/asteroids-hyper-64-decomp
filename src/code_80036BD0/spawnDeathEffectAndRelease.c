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

M2C_UNK stopSoundEffect(M2C_UNK);                     /* extern */
void *allocEntity();                              /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
M2C_UNK doNothingCallbackAZ(M2C_UNK);                     /* extern */

/* Stops the death sound, spawns an effect entity that copies this entity's fields if it has no child yet, then releases this entity. */ void spawnDeathEffectAndRelease(void *entity) {
    void *effect;

    stopSoundEffect(0x1E);
    if (M2C_FIELD(entity, s32 *, 0x3C) == 0) {
        effect = allocEntity();
        if (effect != NULL) {
            M2C_FIELD(effect, s32 *, 0x80) = 0x192;
            M2C_FIELD(effect, u16 *, 0x66) = (u16) M2C_FIELD(entity, u16 *, 0x66);
            M2C_FIELD(effect, u8 *, 0x7C) = (u8) M2C_FIELD(entity, u8 *, 0x7C);
            M2C_FIELD(effect, u8 *, 0x7D) = (u8) M2C_FIELD(entity, u8 *, 0x7D);
            M2C_FIELD(effect, u8 *, 0x7E) = (u8) M2C_FIELD(entity, u8 *, 0x7E);
        }
    }
    doNothingCallbackAZ(3);
    releaseEntity(entity);
}

