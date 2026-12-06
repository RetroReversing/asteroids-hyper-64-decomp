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

s32 playSoundEffect();
s32 setEntityFrameRange();
s32 turnActorTowardTarget();
s32 angleCos();
s32 angleSin();
s32 applyVelocity();
s32 wrapActorAngles();
extern s32 gActorTarget;

/* Moves a homing shot: steers toward the current target and updates its velocity; when its owner goes inactive, it stops, plays the explosion sound, and goes to state 2. */ void updateHomingShot(void *arg0) {
    u16 ownerTag;
    void *owner;

    turnActorTowardTarget(arg0, 6, 0x800, gActorTarget);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) -((s32) (angleSin(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 3) >> 0xB);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xE);
    applyVelocity(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x66) != 0) {
        wrapActorAngles(arg0);
    } else if (M2C_FIELD(arg0, s16 *, 0) >= -0x3FFF) {
        M2C_FIELD(arg0, u16 *, 0x66) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        playSoundEffect(0x2B);
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        M2C_FIELD(arg0, u8 *, 0x7B) += 1;
    }
    owner = M2C_FIELD(arg0, void **, 0x48);
    ownerTag = M2C_FIELD(owner, u16 *, 0x6A);
    if ((ownerTag == 0xFFFF) && (M2C_FIELD(M2C_FIELD(owner, void **, 0x48), u16 *, 0x6A) == ownerTag)) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) -((s32) (angleSin(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 6) >> 8);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleCos(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xE);
        M2C_FIELD(arg0, s8 *, 0x78) = 2;
        playSoundEffect(0x12);
        setEntityFrameRange(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s8 *, 0x7A) = 0;
    }
}

