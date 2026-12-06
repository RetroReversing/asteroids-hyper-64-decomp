#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    u8 pad0[0x1C];
    s32 scale;
    u8 pad20[0x18];
    s32 base;
    s32 timer;
    u8 pad40[0x2A];
    u16 type;
    u8 pad6C[2];
    u8 frame;
    u8 pad6F[5];
    u8 layer;
    u8 pad75[3];
    u8 f78;
    u8 pad79[7];
    s32 kind;
} Ent;
void updateWarningBeep();
void updateActorVelocity();
void spawnAlertBurst();
void spawnAlertShot();
void playSoundEffect();
void turnActorTowardTarget();
extern u32 D_8006E9D0;
extern u32 D_8006E9D4;
extern s32 sSlideReverse;
extern u32 D_8006E9E4;
extern u32 sShotsFired;
extern s32 D_8006E9EC;
extern s32 sShotPattern;
extern u32 D_8006E9F4;
extern s32 sSoundPage;
extern s32 sRegenPhase0;
extern s32 gActorTarget;

/* Per-frame update for the alert actor: animates its frames, runs the alert phase timers and plays the warning pulse. */ void updateAlertActor(Ent *actor)
{
    u32 phaseLimit;
    u32 pulseInterval;

    if ((actor->kind == 0x1A0) && (actor->layer == 1)) {
        actor->type = *((u16 *) actor + 0x1D) + actor->frame;
        if (++actor->frame >= 4) {
            actor->frame = 0;
            actor->type = *((u16 *) actor + 0x1D);
        }
        return;
    }
    if (sSlideReverse == 0) {
        if ((actor->type == actor->base) || (actor->kind == 0x1A2)) {
            turnActorTowardTarget(actor, 0x11, 0, gActorTarget);
        } else {
            turnActorTowardTarget(actor, 0x22, 0x800, gActorTarget);
        }
        updateActorVelocity(actor);
    } else {
        actor->scale -= 0x14;
        updateWarningBeep(actor);
    }
    phaseLimit = 0x258;
    if (sSlideReverse == 1) {
        phaseLimit = 0xC8;
    }
    if (++D_8006E9D4 >= phaseLimit) {
        if (sRegenPhase0 == 0) {
            playSoundEffect(0x96);
            D_8006E9D4 = 0;
            actor->f78 = 3;
            return;
        }
        sSlideReverse = 1;
        playSoundEffect(0x96);
        D_8006E9D4 = 0;
        actor->f78 = 3;
        return;
    }
    if (sSlideReverse == 0) {
        if (sRegenPhase0 == 0) {
            if ((++D_8006E9E4 >= 0xB4) && (D_8006E9EC == 0)) {
                D_8006E9E4 = 0;
                D_8006E9EC = 1;
                sShotPattern = 0;
            } else if (D_8006E9EC != 0) {
                if (sShotsFired < 3) {
                    if (++D_8006E9F4 >= 0x14) {
                        spawnAlertShot(actor);
                        D_8006E9F4 = 0;
                    }
                    if (sShotPattern == 4) {
                        D_8006E9EC = 0;
                    }
                    D_8006E9E4 = 0;
                } else {
                    D_8006E9EC = 0;
                }
            }
        }
    } else if (sRegenPhase0 == 0) {
        pulseInterval = 0x14;
        if (sSoundPage == 4) {
            pulseInterval = 0x28;
        }
        if (++D_8006E9D0 >= pulseInterval) {
            D_8006E9D0 = 0;
            spawnAlertBurst(actor);
        }
    }
    if (actor->f78 == 1) {
        actor->timer++;
    }
}

