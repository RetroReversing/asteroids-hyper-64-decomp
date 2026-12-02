#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 playerScores[];
extern u8 sEnemyCounts[];
void playSoundEffect(s32);
void *allocEntity(void);
s32 nextRandom(void);
void doNothingCallbackAZ(s32);
void releaseEntity(void *);
typedef struct {
    u16 x;
    u16 y;
    u8 pad4[0x1C - 4];
    s32 f1C;
    u8 pad20[0x34 - 0x20];
    s32 level;
    s32 speed;
    s32 step;
    u8 pad40[0x6E - 0x40];
    u8 player;
    u8 pad6F;
    u8 f70;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 pad74[2];
    u8 hit;
    u8 pad77[4];
    u8 damage;
    u8 pad7C[4];
    s32 kind;
} Obj371E4;

/* Pulses the target's brightness between 0x40 and 0xFF; each hit adds damage, and the third destroys it, scores 300 for its player and spawns a pickup. */ void updatePulsingPickupTarget(Obj371E4 *target) {
    target->level += (target->speed + 1) * target->step;
    if (target->level > 0xFF) {
        target->level = 0xFF;
        target->step = -2;
    } else if (target->level < 0x40) {
        target->level = 0x40;
        target->step = 2;
    }
    target->c0 = target->c1 = target->c2 = target->level;
    if (target->hit != 0) {
        target->damage += target->hit;
        target->hit = 0;
        if (target->damage >= 3) {
            Obj371E4 *pickup;
            playSoundEffect(0x13);
            sEnemyCounts[0]--;
            playerScores[target->player] += 0x12C;
            playSoundEffect(6);
            pickup = allocEntity();
            if (pickup != 0) {
                pickup->f1C = nextRandom() >> 3;
                pickup->x = target->x;
                pickup->y = target->y;
                pickup->kind = 0x401;
                pickup->f70 = 1;
            }
            doNothingCallbackAZ(3);
            releaseEntity(target);
        } else {
            playSoundEffect(0x11);
        }
    }
}

