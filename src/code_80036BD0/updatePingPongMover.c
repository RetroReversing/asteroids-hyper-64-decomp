#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    union { s32 unk38; struct { u16 hi; u16 unk3A; } s; } u;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x22];
    u16 unk6A;
} Mover;

s32 turnActorTowardTarget();
s32 randomTargetSpread();
void setVelocityFromAltSpeed();
void spawnEnemyShotAlt();
extern s32 gActorTarget;

/* Moves a part up and down between two limits, reversing and resetting its speed when it reaches the top, and easing back when it reaches the bottom. */ void updatePingPongMover(Mover *mover) {
    s32 newSpeed;

    turnActorTowardTarget(mover, 0x11, 0, gActorTarget);
    setVelocityFromAltSpeed(mover);
    mover->unk34 += mover->unk40;
    mover->unk3C -= mover->unk44;
    mover->unk6A = *(u16 *)((u8 *)mover + 0x3A) + (mover->unk34 >> 2);
    if (*(s32 *)((u8 *)mover + 0x38) + 0xA < mover->unk6A) {
        mover->unk34 = 0x2B;
        mover->unk40 = -3;
        mover->unk6A = *(u16 *)((u8 *)mover + 0x3A) + 0xA;
        newSpeed = randomTargetSpread(mover);
        if (newSpeed == 0) {
            mover->unk3C = 0x3000;
        } else {
            mover->unk3C = newSpeed;
        }
        mover->unk44 = mover->unk3C / 44;
        spawnEnemyShotAlt(mover);
    } else if (mover->unk6A < *(s32 *)((u8 *)mover + 0x38)) {
        mover->unk40 = 1;
        mover->unk6A = *(u16 *)((u8 *)mover + 0x3A);
    }
}

