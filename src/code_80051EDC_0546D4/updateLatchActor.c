#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Actor {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 pad4;
    /* 0x06 */ s16 dx;
    /* 0x08 */ s16 dy;
    /* 0x0A */ u8 padA[0x12];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 vx;
    /* 0x24 */ s32 vy;
    /* 0x28 */ u8 pad28[0xC];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u8 pad3C[0xC];
    /* 0x48 */ struct Actor *child;
    /* 0x4C */ struct Actor *parent;
    /* 0x50 */ u8 pad50[0x1A];
    /* 0x6A */ u16 unk6A;
    /* 0x6C */ u8 pad6C[2];
    /* 0x6E */ u8 player;
    /* 0x6F */ u8 pad6F[9];
    /* 0x78 */ s8 state;
    /* 0x79 */ u8 pad79[7];
    /* 0x80 */ s32 type;
} Actor;

void unloadSlotAssets();
s32 stopSoundEffect();
s16 angleCos();
s16 angleSin();
s16 vectorToAngle();
void releaseEntity();
s32 queueRumbleCommand();
extern s32 D_8007F99C[];
extern Actor *D_8007FB14;
extern u16 D_8007FC34[];
extern Actor *gActorTarget[];

/* Per-frame update for an actor that latches onto its player's actor once that actor reaches the target; if the player's flag is clear, it switches to state 7. */ void updateLatchActor(Actor *latch) {
    Actor *playerActor;
    Actor *walk;
    u8 player;
    s16 angle;

    playerActor = gActorTarget[latch->player];
    latch->unk34 += 1;
    latch->unk1C += 0x28;
    player = latch->player;
    if (D_8007F99C[player] == 0) {
        latch->state = 7;
        return;
    }
    if (playerActor->unk6A == D_8007FC34[player]) {
        unloadSlotAssets();
        queueRumbleCommand(latch->player, 1, 0);
        if (latch->player == 0) {
            stopSoundEffect(4);
            stopSoundEffect(0xA);
            if (D_8007FB14 != 0) {
                if (D_8007FB14->type == 0x3F8) {
                    releaseEntity(D_8007FB14);
                }
            }
            D_8007FB14 = 0;
        }
        if (latch->player == 1) {
            stopSoundEffect(0x9B);
            stopSoundEffect(0x9A);
        }
        if (latch->player == 2) {
            stopSoundEffect(0x9E);
            stopSoundEffect(0x9D);
        }
        if (latch->player == 3) {
            stopSoundEffect(0xA1);
            stopSoundEffect(0xA0);
        }
        playerActor->type = 0x40F;
        playerActor->parent = latch;
        latch->child = playerActor;
        latch->state = 2;
        playerActor->dx = playerActor->x - latch->x;
        playerActor->dy = playerActor->y - latch->y;
        playerActor->vx = latch->x - playerActor->x;
        playerActor->vy = latch->y - playerActor->y;
        angle = vectorToAngle(playerActor->vx, playerActor->vy);
        playerActor->unk34 = playerActor->vx = angleCos(angle);
        playerActor->unk38 = playerActor->vy = angleSin(angle);
        for (walk = playerActor; walk->child != 0; walk = walk->child) {
            walk->child->dx = playerActor->dx;
            walk->child->dy = playerActor->dy;
        }
    }
}

