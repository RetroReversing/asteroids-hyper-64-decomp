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
} Obj36F08;

/* Pulses a target's brightness between 0x40 and 0xFF. Each hit adds to its
 * damage: the third destroys it, scores 100 for its player and spawns three
 * debris pieces; earlier hits play a hit sound. */
void updatePulsingTarget(Obj36F08 *obj) {
    obj->level += (obj->speed + 1) * obj->step;
    if (obj->level > 0xFF) {
        obj->level = 0xFF;
        obj->step = -2;
    } else if (obj->level < 0x40) {
        obj->level = 0x40;
        obj->step = 2;
    }
    obj->c0 = obj->c1 = obj->c2 = obj->level;
    if (obj->hit != 0) {
        obj->damage += obj->hit;
        obj->hit = 0;
        if (obj->damage >= 3) {
            u16 i;
            playerScores[obj->player] += 0x64;
            sEnemyCounts[0]--;
            playSoundEffect(0x7F);
            playSoundEffect(0x80);
            for (i = 0; i < 3; i++) {
                Obj36F08 *spawn = allocEntity();
                if (spawn != 0) {
                    spawn->f1C = nextRandom() >> 3;
                    spawn->x = obj->x;
                    spawn->y = obj->y;
                    spawn->kind = 0x19D;
                    sEnemyCounts[2]++;
                }
            }
            doNothingCallbackAZ(3);
            releaseEntity(obj);
        } else {
            playSoundEffect(0x7E);
        }
    }
}
