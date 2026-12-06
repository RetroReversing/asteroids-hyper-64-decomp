#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct ShrinkActor {
    u8 pad0[0x14];
    s32 phaseTimer; /* 0x14 */
    u8 pad18[0x08];
    s32 scale;      /* 0x20 */
    u8 pad24[0x10];
    s32 unk34;      /* 0x34 */
    u8 pad38[0x40];
    u8 phase;       /* 0x78 */
} ShrinkActor;

s32 updateHitState(void *);
s32 applyVelocity(void *);
s32 wrapActorAngles(void *);

/* Shrinks an actor one step; when its timer runs out it moves to the next phase, then moves it, wraps its angles and checks hits. */
void updateShrinkingPhase(ShrinkActor *actor) {
    actor->phaseTimer -= 0x14;
    actor->scale -= 0x147;
    if (actor->phaseTimer <= 0) {
        actor->scale = 0x1000;
        actor->phaseTimer = 0;
        actor->phase = 1;
        actor->unk34 = 0;
    }
    applyVelocity(actor);
    wrapActorAngles(actor);
    updateHitState(actor);
}
