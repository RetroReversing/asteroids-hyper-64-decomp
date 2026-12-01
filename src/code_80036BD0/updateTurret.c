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
void setEntityFrameRange();
s16 angleSin();
s16 angleCos();
void applyVelocity();
void * allocEntity();
s32 nextRandom();
s32 turnActorTowardTarget();
s32 wrapActorAngles();
extern s32 D_80075F90[];
extern s32 D_80075F98;
extern s32 sRegenPhase0;
extern s32 gActorTarget;

/* Aims and moves the turret, fires a shot every 20 frames along its heading, and enters state 6 once its hit count passes the table limit. */ void updateTurret(void *turret) {
    s16 perpCos;
    s16 perpSin;
    s32 sideOffset;
    void *shot;

    M2C_FIELD(turret, s32 *, 0x34) += 1;
    turnActorTowardTarget(turret, 0x11, 0, gActorTarget);
    M2C_FIELD(turret, s32 *, 0x20) = (s32) ((s32) (angleCos(M2C_FIELD(turret, s16 *, 0x1E)) << 0x10) >> 0xF);
    M2C_FIELD(turret, s32 *, 0x24) = (s32) ((s32) -((s32) (angleSin(M2C_FIELD(turret, s16 *, 0x1E)) << 0x10) >> 3) >> 0xC);
    applyVelocity(turret);
    wrapActorAngles(turret);
    if (M2C_FIELD(turret, s32 *, 0x34) >= 0x14) {
        ((struct { char p[0x34]; s32 timer; } *)turret)->timer = 0;
        if (sRegenPhase0 == 0) {
            shot = allocEntity();
            if (shot != NULL) {
                M2C_FIELD(shot, u16 *, 0) = (u16) M2C_FIELD(turret, u16 *, 0);
                M2C_FIELD(shot, u16 *, 2) = (u16) M2C_FIELD(turret, u16 *, 2);
                M2C_FIELD(shot, u16 *, 0) -= angleCos(M2C_FIELD(turret, s16 *, 0x1E));
                M2C_FIELD(shot, u16 *, 2) += angleSin(M2C_FIELD(turret, s16 *, 0x1E));
                perpCos = angleCos((s16) ((u16) M2C_FIELD(turret, s16 *, 0x1E) + 0x400));
                M2C_FIELD(shot, u16 *, 0) -= ((s32) (perpCos * (0x800 - (nextRandom() >> 3))) >> 0xC);
                perpSin = angleSin((s16) ((u16) M2C_FIELD(turret, s16 *, 0x1E) + 0x400));
                sideOffset = perpSin * (0x800 - (nextRandom() >> 3));
                M2C_FIELD(shot, s32 *, 0x80) = 0x1C2;
                M2C_FIELD(shot, s8 *, 0x78) = 0xB;
                M2C_FIELD(shot, u16 *, 2) += (sideOffset >> 0xC);
                M2C_FIELD(shot, s32 *, 0x20) = (s32) -((s32) (angleCos(M2C_FIELD(turret, s16 *, 0x1E)) << 0x10) >> 0xF);
                M2C_FIELD(shot, s32 *, 0x24) = (s32) ((s32) (angleSin(M2C_FIELD(turret, s16 *, 0x1E)) << 0x10) >> 0xF);
                M2C_FIELD(shot, s8 *, 0x7A) = 2;
                M2C_FIELD(shot, s8 *, 0x74) = 2;
                M2C_FIELD(shot, u8 *, 0x73) = 0xFF;
                M2C_FIELD(shot, u8 *, 0x72) = 0xFF;
                M2C_FIELD(shot, u8 *, 0x71) = 0xFF;
                M2C_FIELD(shot, s16 *, 0x10) = 0x4000;
                M2C_FIELD(shot, s16 *, 0xE) = 0x4000;
                M2C_FIELD(shot, s16 *, 0xC) = 0x4000;
                M2C_FIELD(shot, s16 *, 0x6A) = 0x26;
            }
        }
    }
    if (M2C_FIELD(turret, u8 *, 0x76) != 0) {
        playSoundEffect(0x2B);
        M2C_FIELD(turret, u8 *, 0x76) = 0U;
        M2C_FIELD(turret, u8 *, 0x7B) += 1;
    }
    if ((u32) D_80075F90[D_80075F98] < (u8) M2C_FIELD(turret, u8 *, 0x7B)) {
        playSoundEffect(0x12);
        M2C_FIELD(turret, s8 *, 0x78) = 6;
        setEntityFrameRange(turret, 2);
    }
}

