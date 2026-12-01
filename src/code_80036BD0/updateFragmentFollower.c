#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect();
s32 stopSoundEffect();
void applyVelocity();
void releaseEntity();
s32 checkEntityCollisions();
extern s8 sSpawnLock;
extern u16 sSpawnLockTable[];
extern void *gActorTarget;
#define F(p, T, o) (*(T *)((char *)(p) + (o)))
#define P (((struct { void *p; } *)&gActorTarget)->p)

/* Per-frame update for a fragment: ages and fades it, spins it, checks hits, follows its parent's position, and releases it when the parent is gone. */ void updateFragmentFollower(void *fragment) {
    F(fragment, s32, 0x34) += 1;
    F(fragment, s32, 0x3C) += 0x400;
    F(fragment, u8, 0x71) = F(fragment, u8, 0x72) = F(fragment, u8, 0x73) = -0x10 - (F(fragment, s32, 0x3C) >> 12);
    checkEntityCollisions(fragment, 0x12C, 0x1F3);
    if (F(fragment, s16, 0x64) > 0) {
        F(fragment, s16, 0x64) -= 1;
    }
    applyVelocity(fragment);
    if (F(P, u16, 0x6A) != 0xFFFF) {
        F(fragment, u16, 0) = F(P, u16, 0);
        F(fragment, u16, 2) = F(P, u16, 2);
        if (F(P, s32, 0x80) == 0xC8) {
            goto alive;
        }
    }
    sSpawnLock = 0;
    releaseEntity(fragment);
    return;
alive:
    F(fragment, s32, 0x1C) += 0x51;
    if (F(fragment, s32, 0x34) >= 0x101) {
        sSpawnLockTable[F(fragment, u8, 0x6E)] = 0;
        stopSoundEffect(0x42);
        playSoundEffect(0x40);
        releaseEntity(fragment);
        sSpawnLock = 0;
    }
}

