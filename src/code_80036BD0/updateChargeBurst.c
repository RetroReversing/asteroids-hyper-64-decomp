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
void *allocEntity();
extern char playerScores[];

/* Counts charge hits on an actor; at the limit it spawns a burst, awards 400 points to the owner, and sets state 2. */ void updateChargeBurst(void *actor) {
    s32 soundId;
    s32 *scorePtr;
    u32 maxCharge;
    u8 charge;
    void *burst;

    maxCharge = 2;
    if (M2C_FIELD(actor, s32 *, 0x80) == 0x1A0) {
        maxCharge = 8;
    }
    if (M2C_FIELD(actor, u8 *, 0x76) != 0) {
        M2C_FIELD(actor, u8 *, 0x76) = 0U;
        charge = M2C_FIELD(actor, u8 *, 0x85) + 1;
        M2C_FIELD(actor, u8 *, 0x85) = charge;
        if ((u32) (charge & 0xFF) < maxCharge) {
            playSoundEffect(0x11);
            goto block_5;
        }
        goto block_6;
    }
block_5:
    if ((u8) M2C_FIELD(actor, u8 *, 0x85) >= maxCharge) {
block_6:
        soundId = 0xC;
        if (M2C_FIELD(actor, s32 *, 0x80) != 0x1A0) {
            soundId = 0xF;
        }
        playSoundEffect(soundId);
        burst = allocEntity();
        if (burst != NULL) {
            M2C_FIELD(burst, s32 *, 0x80) = 0x418;
            M2C_FIELD(burst, u16 *, 0) = (u16) M2C_FIELD(actor, u16 *, 0);
            M2C_FIELD(burst, u16 *, 2) = (u16) M2C_FIELD(actor, u16 *, 2);
        }
        scorePtr = (M2C_FIELD(actor, u8 *, 0x6E) * 4) + playerScores;
        *scorePtr += 0x190;
        M2C_FIELD(actor, s8 *, 0x78) = 2;
    }
}

