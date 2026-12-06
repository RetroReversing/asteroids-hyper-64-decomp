#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 playSoundEffect(s16);
s16 angleCos(s16);
s16 angleSin(s16);
void * allocEntity(void);
s32 nextRandom(void);
extern u32 D_8006E9FC;
extern s32 sSoundPage;
extern u8 sEnemyCounts[];

typedef struct {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u8 pad4[0x18];
    /* 0x1C */ s32 angle;
    /* 0x20 */ s32 velX;
    /* 0x24 */ s32 velY;
    /* 0x28 */ u8 pad28[0x58];
    /* 0x80 */ s32 kind;
} Obj;

/* Spawns the alert effect: one spark on normal sound pages, or a burst of four particles (counted as enemies) on page 4, up to a cap. */ void spawnAlertBurst(Obj *alert) {
    s32 angle;
    s32 baseAngle;
    u16 i;
    Obj *spark;
    Obj *particle;
    u8 *enemyCounts;

    if (sSoundPage != 4) {
        angle = alert->angle;
        spark = allocEntity();
        if (spark != NULL) {
            playSoundEffect(0x58);
            angle -= 0x400;
            spark->kind = 0x67;
            spark->x = alert->x;
            spark->y = alert->y;
            spark->angle = alert->angle;
            spark->velX = (s16) angleCos(angle) << 4;
            spark->velY = (s16) angleSin(angle) << 4;
        }
    } else if (D_8006E9FC < 0xC) {
        playSoundEffect(0x7F);
        playSoundEffect(0x80);
        baseAngle = alert->angle;
        for (i = 0; i < 4; i++) {
            particle = allocEntity();
            if (particle != NULL) {
                particle->angle = (baseAngle + nextRandom()) >> 3;
                particle->x = alert->x;
                particle->y = alert->y;
                particle->kind = 0x19D;
                enemyCounts = sEnemyCounts;
                enemyCounts[2]++;
            }
        }
        D_8006E9FC += 4;
    }
}

