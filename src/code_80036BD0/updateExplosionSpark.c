#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void applyVelocity(void *);
s32 playSoundEffect(s16);
void doNothingCallbackAZ(s32);
extern u8 D_8007F8B0[];

typedef struct E49D44 {
    s16 x; s16 y; u8 pad4[8]; s16 scaleX; s16 scaleY; s16 scaleZ; u8 pad12[2]; s32 unk14; u8 pad18[4]; s32 unk1C;
    s32 vx; s32 vy; u8 pad28[0xC]; s32 step; s32 unk38; s32 kind; s32 unk40; s32 unk44; struct E49D44 *child;
    u8 pad4C[0x1E]; u16 unk6A; u8 pad6C[5]; u8 r; u8 g; u8 b; u8 pad74[2]; u8 hit; u8 unk77; u8 state;
} E49D44;

/* Explosion spark update: on a hit it stops and resets its glow child; otherwise it grows the glow, cycles its colour through the palette table, and stops when it leaves the play area. */ void updateExplosionSpark(E49D44 *spark) {
    E49D44 *child;
    E49D44 *grandchild;
    u16 colorIndex;

    colorIndex = (spark->kind & 0x7F) * 3;
    applyVelocity(spark);
    if (spark->hit != 0) {
        playSoundEffect(2);
        doNothingCallbackAZ(0);
        spark->state = 2;
        spark->unk6A = 0xFFFF;
        if (spark->child != 0) {
            child = spark->child;
            child->scaleX = child->scaleY = child->scaleZ = 0x3000;
            child->r = spark->r = D_8007F8B0[colorIndex];
            child->r = spark->r = D_8007F8B0[colorIndex + 1];
            child->r = spark->r = D_8007F8B0[colorIndex + 2];
            spark->child->child->unk6A = 0xFFFF;
        }
    } else {
        spark->unk14 = 0x400;
        spark->unk1C += 0xC;
        if (spark->child != 0) {
            child = spark->child;
            if ((u32)((spark->kind & 0x7F) - 2) < 2) {
                child->unk1C += 0x199;
            }
            spark->child->scaleX = spark->child->scaleY = spark->child->scaleZ += spark->step;
            spark->step -= 8;
            if (spark->child->scaleX > 0x3000) {
                spark->child->scaleX = spark->child->scaleY = spark->child->scaleZ = 0x800;
                spark->step = spark->unk38;
            }
            child->r = D_8007F8B0[colorIndex];
            child->g = D_8007F8B0[colorIndex + 1];
            child->b = D_8007F8B0[colorIndex + 2];
            grandchild = spark->child->child;
            if (grandchild != 0) {
                grandchild->unk14 = spark->unk14;
                grandchild->unk1C = spark->unk1C;
                grandchild->r = child->r;
                grandchild->g = child->g;
                grandchild->b = child->b;
            }
        }
        if (spark->x < -0x4E20 && spark->vx < 0) {
            spark->state = 3;
        } else if (spark->x > 0x4E20 && spark->vx > 0) {
            spark->state = 3;
        } else if (spark->y < -0x4E20 && spark->vy < 0) {
            spark->state = 3;
        } else if (spark->y > 0x4E20 && spark->vy > 0) {
            spark->state = 3;
        }
    }
}

