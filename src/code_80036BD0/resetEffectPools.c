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

M2C_UNK stopAllSounds();                            /* extern */
M2C_UNK memSet(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 sTrackingShotCount;
extern s8 sOrbitSpriteCount;
extern M2C_UNK *sEntityPool;
extern M2C_UNK sSpriteSlotUsed;
extern M2C_UNK sParticlePool;
extern s32 gActiveEffectCount;
extern s32 D_8007FA3C;

/* Clears the entity and particle pools and the effect counters when a new sound page starts. */ void resetEffectPools(void) {
    sOrbitSpriteCount = 0;
    sTrackingShotCount = 0;
    gActiveEffectCount = 0;
    D_8007FA3C = 0;
    M2C_FIELD(&sSpriteSlotUsed, s8 *, 0) = 0;
    M2C_FIELD(&sSpriteSlotUsed, s8 *, 1) = 0;
    memSet(sEntityPool, 0, 0x3520);
    memSet(&sParticlePool, 0, 0x36B0);
    stopAllSounds();
}

