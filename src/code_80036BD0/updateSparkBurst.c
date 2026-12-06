#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u16 x;
    u16 y;
    u8 pad4[0x14 - 0x04];
    s32 f14;
    u8 pad18[0x1C - 0x18];
    s32 angle;
    s32 velX;
    s32 velY;
    u8 pad28[0x34 - 0x28];
    s32 frame;
    s32 frameLimit;
    u8 pad3C[0x78 - 0x3C];
    s8 state;
    u8 pad79[0x80 - 0x79];
    s32 kind;
} SparkBurst;

extern u8 sEnemyCounts[];
extern s32 D_80075E20;
extern s32 D_80075F60;
void playSoundEffect(s32);
void *allocEntity(u8);
s16 angleCos(s16);
s16 angleSin(s16);
void updateHitState(void *);
void applyVelocity(void);
void wrapActorAngles(void *);

/* Advances a spark burst emitter. When its frame counter reaches its limit, it
 * spawns a ring of five sparks at its position (if any counter is active), then
 * ends the burst after 0x80 frames. */
void updateSparkBurst(SparkBurst *burst) {
    s16 spread;
    s32 i;
    SparkBurst *spark;

    applyVelocity();
    wrapActorAngles(burst);
    burst->frame += 1;
    burst->angle += 0x20;
    if (burst->frame == burst->frameLimit) {
        i = 0;
        spread = 0;
        do {
            if (((sEnemyCounts[0] + sEnemyCounts[1] + sEnemyCounts[2] + sEnemyCounts[3] + D_80075E20) != 0) || (D_80075F60 != 0)) {
                spark = allocEntity(sEnemyCounts[3]);
                if (spark != NULL) {
                    playSoundEffect(0x1F);
                    spark->kind = 0x67;
                    *(u16 *)&spark->x = (u16) burst->x;
                    *(u16 *)&spark->y = (u16) burst->y;
                    spark->angle = (s32) (burst->angle + spread);
                    spark->velX = (s32) ((s32) (angleCos((s16) (*(u16 *)((u8 *)spark + 0x1E) - 0x400)) << 0x10) >> 0xC);
                    spark->velY = (s32) ((s32) (angleSin((s16) (*(u16 *)((u8 *)spark + 0x1E) - 0x400)) << 0x10) >> 0xC);
                }
            }
            i += 1;
            spread += 0x2AA;
        } while ((u32) (i & 0xFFFF) < 5U);
    }
    updateHitState(burst);
    if (burst->frame == 0x80) {
        burst->state = 7;
        burst->f14 = 0;
    }
}
