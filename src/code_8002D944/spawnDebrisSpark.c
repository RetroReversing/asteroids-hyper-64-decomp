#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s16 angleCos();
s16 angleSin();
s16 vectorToAngle();
void *allocEntity();
s32 nextRandom();
extern u32 sTypeSizeTable[];

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[6];
    s16 scale;
    u8 padE[0x12];
    s32 vx;
    s32 vy;
    u8 pad28[0x10];
    u8 unk38[3];
    u8 owner;
    u8 pad3C[0x2E];
    u16 type;
    u8 pad6C[5];
    u8 r;
    u8 g;
    u8 b;
    u8 kind;
    u8 life;
    u8 pad76;
    u8 owner77;
    u8 pad78[8];
    s32 timer;
    u8 pad84[2];
    s8 flag86;
} Obj34EA0;

/* Spawns a small spark entity at the source object's position that flies off at a random angle, with a random colour shade and a short lifetime. */ void spawnDebrisSpark(Obj34EA0 *source) {
    Obj34EA0 *spark;
    s16 randomBits;
    s16 angle;
    s32 speed;
    s32 size;
    s32 scale;
    u32 dist;
    s32 color;

    spark = allocEntity();
    if (spark != NULL) {
        randomBits = nextRandom() >> 4;
        angle = vectorToAngle(source->vx, source->vy) + (s16)(randomBits + 0x800);
        speed = (nextRandom() >> 5) + 0x2F33;
        size = sTypeSizeTable[source->type];
        scale = source->scale;
        spark->x = source->x;
        spark->y = source->y;
        spark->z = source->z;
        spark->vx = -source->vx;
        dist = (u32)(((u32)(speed * size) >> 12) * scale) >> 12;
        spark->vy = -source->vy;
        spark->x += (s32)(angleSin(angle) * dist) >> 13;
spark->y -= (s32)(angleCos(angle) * dist) >> 13;
color = (randomBits >> 6) + 0x30;
        spark->r = spark->g = spark->b = color;
        spark->timer = 0x25A;
*(s32 *)spark->unk38 = 0x20;
spark->owner77 = source->owner;
spark->kind = 2;
spark->flag86 = 1;
spark->type = 0;
        spark->life = source->life - (randomBits & 1);
        if (!(randomBits & 1)) {
            spark->r = spark->g = spark->b = spark->b >> 1;
        }
    }
}

