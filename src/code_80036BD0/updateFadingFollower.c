#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern struct { void *p; } gActorTarget;
void releaseEntity();
#define F(p, T, o) (*(T *)((char *)(p) + (o)))

/* Per-frame update for a follower entity: copies position and the 0x1C field from gActorTarget, darkens its three colour bytes as fadePhase advances, and releases the entity after 17 frames. */
void updateFadingFollower(void *entity) {
    s32 fadePhase;
    s8 fadeLevel;

    fadePhase = F(entity, s32, 0x3C) + 0x7800;
    F(entity, s32, 0x34) = F(entity, s32, 0x34) + 1;
    F(entity, s32, 0x3C) = fadePhase;
    fadeLevel = -0x1A - (fadePhase >> 0xC);
    F(entity, s8, 0x73) = fadeLevel;
    F(entity, s8, 0x72) = fadeLevel;
    F(entity, s8, 0x71) = fadeLevel;
    F(entity, s32, 0x1C) = F(gActorTarget.p, s32, 0x1C);
    F(entity, u16, 0) = F(gActorTarget.p, u16, 0);
    F(entity, u16, 2) = F(gActorTarget.p, u16, 2);
    if (F(entity, s32, 0x34) >= 0x11) {
        releaseEntity(entity);
    }
}
