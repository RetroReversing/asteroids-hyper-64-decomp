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

s32 turnActorTowardTarget();
s32 applyAltVelocityAndKill();
extern s32 gActorTarget;

/* Spawner seek phase: turns toward the target, moves along its heading, and once the frame count reaches 121 switches the phase to 1. */ /* Spawner seek phase: turns toward the target, moves along its heading, and after 120 frames switches the phase to 1. */ void updateSpawnerSeekPhase(void *spawner) {
    s32 frameCount;

    turnActorTowardTarget(spawner, 0x11, 0x800, gActorTarget);
    applyAltVelocityAndKill(spawner);
    frameCount = M2C_FIELD(spawner, s32 *, 0x34) + 1;
    M2C_FIELD(spawner, s32 *, 0x34) = frameCount;
    if (frameCount >= 0x79) {
        M2C_FIELD(spawner, s32 *, 0x34) = 0;
        M2C_FIELD(spawner, s8 *, 0x78) = 1;
    }
}

