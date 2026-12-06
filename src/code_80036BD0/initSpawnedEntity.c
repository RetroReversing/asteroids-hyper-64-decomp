#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect();
void releaseEntity();
s16 lookupActorIndex();
extern u8 sSpawnLock;
extern char sSpawnLockTable[];

/* Initializes a newly spawned entity: clears its links, sets its actor index and default state, and claims the spawn lock; a live entity already holding the lock is released instead. */ void initSpawnedEntity(void *entity) {
    s16 actorIndex;

    if (sSpawnLock != 0) {
        releaseEntity(entity);
        return;
    }
    M2C_FIELD(entity, s32 *, 0x44) = 0;
    M2C_FIELD(entity, s32 *, 0x40) = 0;
    M2C_FIELD(entity, s32 *, 0x3C) = 0;
    M2C_FIELD(entity, s32 *, 0x38) = 0;
    M2C_FIELD(entity, s32 *, 0x34) = 0;
    actorIndex = lookupActorIndex(entity);
    M2C_FIELD(entity, s16 *, 0x6A) = actorIndex;
    M2C_FIELD(entity, s32 *, 0x38) = (s32) (actorIndex & 0xFFFF);
    M2C_FIELD(entity, s8 *, 0x7A) = 2;
    M2C_FIELD(entity, s8 *, 0x74) = 2;
    M2C_FIELD(entity, s8 *, 0x78) = 2;
    M2C_FIELD(entity, s8 *, 0x7F) = 1;
    M2C_FIELD(entity, s8 *, 0x75) = 1;
    M2C_FIELD(entity, s8 *, 0x73) = 8;
    M2C_FIELD(entity, s8 *, 0x72) = 8;
    M2C_FIELD(entity, s8 *, 0x71) = 8;
    M2C_FIELD(entity, s16 *, 0x10) = 0x5000;
    M2C_FIELD(entity, s16 *, 0xE) = 0x5000;
    M2C_FIELD(entity, s16 *, 0xC) = 0x5000;
    sSpawnLock = ((u16 *)sSpawnLockTable)[M2C_FIELD(entity, u8 *, 0x6E)] = 1;
    playSoundEffect(0x42);
}

