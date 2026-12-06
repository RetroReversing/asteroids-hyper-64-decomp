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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
s16 lookupSoundPageValue(void *);                          /* extern */
M2C_UNK respawnOnOpenEdge(void *);                      /* extern */
M2C_UNK setRandomHeadingVelocity(void *);                      /* extern */
s32 nextRandom();                                /* extern */

/* Counts down an entity's delay timer; once it runs out, sets the entity to state 1 with a random heading and launch velocity, then plays the launch sound. */ void launchAfterDelay(void *entity) {
    s32 rand;
    u16 timer;

    timer = M2C_FIELD(entity, u16 *, 0x68);
    if (timer < (u16) M2C_FIELD(entity, u16 *, 0x66)) {
        M2C_FIELD(entity, u16 *, 0x68) = (u16) (timer + 2);
        return;
    }
    M2C_FIELD(entity, s16 *, 0x6A) = lookupSoundPageValue(entity);
    M2C_FIELD(entity, s8 *, 0x78) = 1;
    if (M2C_FIELD(entity, s32 *, 0x5C) == 0) {
        rand = nextRandom();
        M2C_FIELD(entity, s16 *, 2) = (s16) (0x4000 - rand);
        if (rand & 1) {
            M2C_FIELD(entity, s16 *, 0) = -0x4E20;
            M2C_FIELD(entity, s32 *, 0x38) = -0x4E20;
        } else {
            M2C_FIELD(entity, s16 *, 0) = 0x4E20;
            M2C_FIELD(entity, s32 *, 0x38) = 0x4E20;
        }
        M2C_FIELD(entity, s32 *, 0x20) = (s32) ((s32) -M2C_FIELD(entity, s32 *, 0x38) >> 1);
    } else {
        setRandomHeadingVelocity(entity);
        respawnOnOpenEdge(entity);
        M2C_FIELD(entity, s32 *, 0x38) = (s32) M2C_FIELD(entity, s16 *, 0);
    }
    playSoundEffect(0x18);
}

