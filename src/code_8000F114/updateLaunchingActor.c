#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sShotsFired;
extern s32 gActorTarget;
/* Per-frame update for an actor in its launch phase. For the first 0x15 frames it only counts up. After that it
 * starts the launch: it sets full scale on the actor and its partner, moves the actor along its heading, and
 * copies its spin and motion state to the partner. Each pending hit spawns a sound slot and counts down. */
void updateLaunchingActor(void *actor) {
    int stageTimer;
    unsigned int remainingHits;
    s32 spinAngle;
    register void *soundSlot;

    stageTimer = (*(s32 *)((char *)(actor) + 0x44));
    if (stageTimer < 0x15) {
        (*(s32 *)((char *)(actor) + 0x44)) = (s32) (stageTimer + 1);
    } else {
        playSoundEffect(0x53);
        (*(s32 *)((char *)(actor) + 0x34)) = 0x1000;
        (*(s32 *)((char *)((*(void **)((char *)(actor) + 0x48))) + 0x34)) = 0x1000;
        turnActorTowardTarget(actor, (*(u8 *)((char *)(actor) + 0x86)), 0, gActorTarget);
        (*(s32 *)((char *)(actor) + 0x20)) = (s32) ((s32) ((s16) angleCos((*(s16 *)((char *)(actor) + 0x1E))) * (*(s32 *)((char *)(actor) + 0x34))) >> 9);
        (*(s32 *)((char *)(actor) + 0x24)) = (s32) ((s32) -((s16) angleSin((*(s16 *)((char *)(actor) + 0x1E))) * (*(s32 *)((char *)(actor) + 0x34))) >> 9);
    }
    applyVelocity(actor);
    wrapActorAngles(actor);
    applyVelocity((*(void **)((char *)(actor) + 0x48)));
    wrapActorAngles((*(void **)((char *)(actor) + 0x48)));
    spinAngle = (*(s32 *)((char *)(actor) + 0x18)) + 0x51;
    (*(s32 *)((char *)(actor) + 0x18)) = spinAngle;
    (*(s32 *)((char *)((*(void **)((char *)(actor) + 0x48))) + 0x18)) = spinAngle;
    (*(s32 *)((char *)((*(void **)((char *)(actor) + 0x48))) + 0x1C)) = (s32) (*(s32 *)((char *)(actor) + 0x1C));
    (*(s32 *)((char *)((*(void **)((char *)(actor) + 0x48))) + 0x20)) = (s32) (*(s32 *)((char *)(actor) + 0x20));
    (*(s32 *)((char *)((*(void **)((char *)(actor) + 0x48))) + 0x24)) = (s32) (*(s32 *)((char *)(actor) + 0x24));
    if ((*(u8 *)((char *)(actor) + 0x76)) != 0) {
        (*(u8 *)((char *)(actor) + 0x76)) = 0U;
        (*(u8 *)((char *)(actor) + 0x85)) = (u8) ((*(u8 *)((char *)(actor) + 0x85)) + 1);
    }
    if ((*(u8 *)((char *)(actor) + 0x85)) != 0) {
        playSoundEffect(0x13);
        soundSlot = allocEntity();
        if (soundSlot != NULL) {
            (*(s32 *)((char *)(soundSlot) + 0x80)) = 0x418;
            (*(u16 *)((char *)(soundSlot) + 0)) = (u16) (*(u16 *)((char *)(actor) + 0));
            (*(u16 *)((char *)(soundSlot) + 2)) = (u16) (*(u16 *)((char *)(actor) + 2));
            (*(s8 *)((char *)(soundSlot) + 0x86)) = 1;
        }
        releaseEntity(actor);
        remainingHits = sShotsFired - 1;
        sShotsFired = (unsigned)remainingHits;
        if (remainingHits == 0) {
            stopSoundEffect(0x53);
        }
    }
}
