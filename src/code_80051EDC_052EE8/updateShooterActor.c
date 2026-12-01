#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Actor {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 z;
    /* 0x06 */ u8 pad06[6];
    /* 0x0C */ s16 scaleX;
    /* 0x0E */ s16 scaleY;
    /* 0x10 */ s16 scaleZ;
    /* 0x12 */ u8 pad12[0xA];
    /* 0x1C */ s32 angle;
    /* 0x20 */ s32 velX;
    /* 0x24 */ s32 velY;
    /* 0x28 */ u8 pad28[0xC];
    /* 0x34 */ s32 homeAngle;
    /* 0x38 */ s32 timer;
    /* 0x3C */ u8 pad3C[8];
    /* 0x44 */ s32 shotTimer;
    /* 0x48 */ u8 pad48[0x22];
    /* 0x6A */ s16 type;
    /* 0x6C */ u8 pad6C[2];
    /* 0x6E */ u8 owner;
    /* 0x6F */ u8 pad6F;
    /* 0x70 */ u8 kind;
    /* 0x71 */ u8 r;
    /* 0x72 */ u8 g;
    /* 0x73 */ u8 b;
    /* 0x74 */ u8 pad74[4];
    /* 0x78 */ u8 state;
    /* 0x79 */ u8 pad79[7];
    /* 0x80 */ s32 life;
    /* 0x84 */ u8 pad84[2];
    /* 0x86 */ u8 mode;
} Actor;

s16 angleSin(s16);
s16 angleCos(s16);
void *allocEntity();
extern u8 sSpriteSlotUsed[];

/* Shooter actor update: spins its angle and fires a shot from it every few
 * ticks (kind 0 fires on its 3rd tick, others on the 4th). When the timer
 * runs out it resets to its home angle. */
void updateShooterActor(Actor *self) {
    u8 fire;
    Actor *shot;

    if (self->timer < 0x20) {
        fire = 1;
        self->angle += 0xC0;
        self->shotTimer++;
        if (self->kind == 0) {
            fire = self->shotTimer == 3;
        } else if (self->shotTimer != 4) {
            goto next;
        }
        if (fire) {
            shot = allocEntity();
            if (shot != NULL) {
                if (self->kind == 0) {
                    sSpriteSlotUsed[self->owner]++;
                    shot->life = 0x64;
                    shot->owner = self->owner;
                    shot->timer = 1;
                    shot->mode = 4;
                } else {
                    shot->life = 0x66;
                }
                shot->velX = angleCos(self->angle) << 4;
                shot->velY = -(angleSin(self->angle) << 4);
                shot->x = self->x;
                shot->y = self->y;
                shot->z = self->z;
                shot->angle = self->angle;
                shot->scaleX = shot->scaleY = shot->scaleZ = 0x733;
                shot->r = shot->g = shot->b = 0x80;
                shot->type = 2;
            }
            self->shotTimer = 0;
        }
next:
        self->timer++;
    } else {
        self->timer = 0;
        self->velX = 0;
        self->velY = 0;
        self->state = 1;
        self->kind = 0;
        self->angle = self->homeAngle;
    }
}
