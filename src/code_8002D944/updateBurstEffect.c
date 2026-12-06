#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct E {
    s16 x;
    s16 y;
    u8 pad04[8];
    s16 sc0C;
    s16 sc0E;
    s16 sc10;
    u8 pad12[0xE];
    s32 vx;
    s32 vy;
    u8 pad28[0xC];
    s32 age;
    s32 life;
    u16 unk3A_pad;
    s32 unk3C;
    u8 pad40[0x14];
    struct E *parent;
    u8 pad58[0x12];
    u16 frame;
} E;
typedef struct F {
    u16 x;
    u16 y;
    u8 pad04[8];
    s16 sc0C;
    s16 sc0E;
    s16 sc10;
    u8 pad12[0xE];
    s32 vx;
    s32 vy;
    u8 pad28[0xC];
    s32 timer;      /* 0x34 */
    s32 base;       /* 0x38 : second u16 at 0x3A */
    s32 phase;      /* 0x3C */
    u8 pad40[0x14];
    struct F *parent; /* 0x54 */
    u8 pad58[0xC];
    s16 unk64;
    u8 pad66[4];
    u16 frame;      /* 0x6A */
    u8 pad6C[5];
    u8 c71;
    u8 c72;
    u8 c73;
    u8 pad74;
    u8 unk75;
    u8 pad76[2];
    u8 type;        /* 0x78 */
    u8 pad79[7];
    s32 unk80;
} F;

extern void playSoundEffect(s32);
extern s16 angleCos(s16);
extern s16 angleSin(s16);
extern F *allocEntity(void);
extern void releaseEntity(F *);
extern s32 nextRandom(void);
extern u16 D_80075E28[];

/* Advances a burst effect: after a delay it plays the burst sound and spawns two spark entities plus a flash, then fades its colour. */ void updateBurstEffect(F *burst) {
    F *spawned;
    s32 i;
    u16 rnd;
    s16 dir;
    u16 t;
    u32 offsetIdx;

    burst->timer++;
    burst->phase += 0x2AAA;
    burst->frame = burst->base + (burst->timer >> 2);
    if (burst->base + 0xE < burst->frame) {
        releaseEntity(burst);
        return;
    }
    if (burst->timer == 0x24) {
        playSoundEffect(0x17);
        i = 0;
        for (;;) {
            offsetIdx = (u16) i;
            if (offsetIdx >= 2U) {
                goto done;
            }
            spawned = allocEntity();
            if (spawned != 0) {
                spawned->x = burst->parent->x + ((s16) D_80075E28[offsetIdx * 2] >> 1);
                spawned->y = burst->parent->y + ((s16) D_80075E28[offsetIdx * 2 + 1] >> 1);
                rnd = nextRandom();
                dir = (nextRandom() >> 5) + 0x800;
                spawned->vx = angleCos(dir) * ((rnd >> 6) + 0x733) >> 8;
                spawned->vy = angleSin(dir) * ((rnd >> 6) + 0x733) >> 8;
                if ((s16) spawned->x > 0) {
                    spawned->vx = -spawned->vx;
                    spawned->vy = -spawned->vy;
                }
                spawned->unk80 = burst->unk80;
                spawned->type = 8;
                spawned->frame = burst->parent->frame + i;
                spawned->sc0C = spawned->sc0E = spawned->sc10 = 0x800;
                spawned->base = spawned->frame;
            }
            burst->parent->unk64 = 1;
            spawned = allocEntity();
            do { i++; } while (0);
            if (spawned != 0) {
                spawned->x = burst->parent->x;
                spawned->y = burst->parent->y;
                spawned->unk80 = burst->unk80;
                spawned->type = 7;
                spawned->frame = burst->parent->frame + 0x13;
                spawned->base = spawned->frame;
                spawned->unk75 = burst->parent->unk75 + 1;
            }
        }
    done:;
    }
    burst->c71 = burst->c72 = burst->c73 = ~(burst->phase >> 12);
}

