#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
} Pos;
typedef struct {
    s16 x;
    s16 y;
    char pad4[0x1E - 4];
    s16 angle;
    char pad20[0x64 - 0x20];
    s16 timer;
    char pad66[0x78 - 0x66];
    s8 dead;
} Obj;
typedef struct {
    char pad0[0x20];
    s32 vx;
    s32 vy;
    char pad28[0x6A - 0x28];
    u16 state;
} Ship;

s32 playSoundEffect(s16);
s16 angleCos(s16);
s16 angleSin(s16);
s16 turnActorTowardTarget(void *, s32, s32, void *);
u32 vectorLength(s32, s32);
extern Pos sSpriteScreenPos;
extern Ship *gActorTarget;

/* Wind jet hazard: while the player is in range and inside the jet's cone, pushes the player along the jet's heading (with a sound every 30 frames); the jet releases itself when the player is out of range or gone. */
void updateWindJet(Obj *jet) {
    s16 angleError;

    angleError = turnActorTowardTarget(jet, 0x11, 0, gActorTarget);
    if (vectorLength(sSpriteScreenPos.x - jet->x, sSpriteScreenPos.y - jet->y) >= 0x2001U || gActorTarget->state == 0xFFFF) {
        jet->dead = 1;
        return;
    }
    if (angleError < 0x32) {
        if (jet->timer == 0) {
            playSoundEffect(0x3A);
            jet->timer = 0x1E;
        }
        gActorTarget->vx += angleSin(jet->angle) >> 2;
        gActorTarget->vy -= angleCos(jet->angle) >> 2;
    }
}

