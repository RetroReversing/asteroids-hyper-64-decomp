#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z;
    char pad6[0x12];
    s32 unk18;
    char pad1C[4];
    s32 vx, vy, vz;
    char pad2C[8];
    s32 unk34;
    s32 base;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    char pad48[0x22];
    u16 type;
    char pad6C[2];
    u8 unk6E;
    char pad6F[5];
    u8 unk74;
    char pad75[3];
    u8 unk78;
    char pad79[7];
    s32 kind;
    char pad84[2];
    u8 unk86;
} Obj;
typedef struct { s16 x, y; } ScreenPos;

void playSoundEffect(s16);
s32 getDifficultyLevel(void);
void updateSaucerMotion(Obj *);
void spawnSaucerShot(Obj *);
Obj *allocEntity(void);
u16 lookupActorValue(Obj *);
s16 turnActorTowardTarget(Obj *, s32, s32, s32);
u32 vectorLength(s32, s32);
extern ScreenPos sSpriteScreenPos;
extern s32 gActorTarget;
extern u8 sEnemyCounts[];

/* Enemy saucer update: cycles its colour, tracks the player, and fires a shot every 300 frames until it has fired five. */ /* Enemy saucer update: cycles its colour, tracks the player, and fires a shot every 300 frames while fewer than five of its shots are alive. */ void updateSaucer(Obj *self) {
    s16 playerDist;
    Obj *shot;

    if (self->kind == 0x1A0 && self->unk74 == 1) {
        self->type = (u16) self->base + self->unk6E;
        self->unk6E++;
        if (self->unk6E >= 4) {
            self->unk6E = 0;
            self->type = self->base;
        }
        return;
    }
    if (self->type == self->base || self->kind == 0x1A0) {
        playerDist = turnActorTowardTarget(self, 0x11, 0, gActorTarget);
    } else {
        playerDist = turnActorTowardTarget(self, 0x22, 0x800, gActorTarget);
    }
    updateSaucerMotion(self);
    if (self->unk78 == 1) {
        self->unk3C++;
        if (self->type == self->base) {
            if (vectorLength(self->x - sSpriteScreenPos.x, self->y - sSpriteScreenPos.y) < 0x2000) {
                self->unk3C = self->unk40 = 0x3C;
            }
            if (self->unk3C >= 0x3C && playerDist < 0x32) {
                if (self->kind != 0x1A0) {
                    spawnSaucerShot(self);
                }
                self->unk3C = 0;
                self->unk40 = 0x3C;
            }
        } else {
            self->unk40++;
        }
        if (self->unk40 >= 0x3C) {
            if (self->type == self->base && self->kind != 0x1A0) {
                self->unk78 = 3;
                self->unk18 = 0;
            }
            self->unk40 = 0;
            self->unk3C = 0;
        }
        if (self->kind == 0x1A0) {
            self->unk18 += 0xC;
            if (++self->unk44 >= 0x12C && self->unk86 < 5) {
                shot = allocEntity();
                if (shot != NULL) {
                    playSoundEffect(0x1B);
                    shot->kind = 0x13D;
                    shot->unk78 = 1;
                    shot->unk34 = 1;
                    shot->vx = -self->vx;
                    shot->vy = -self->vy;
                    shot->type = lookupActorValue(shot) + 1;
                    shot->x = self->x;
                    shot->y = self->y;
                    sEnemyCounts[1]++;
                    if (getDifficultyLevel() > 0) {
                        shot->vx *= 2;
                        shot->vy *= 2;
                        shot->z += (s16) (shot->vz >> 8) * 50;
                        shot->x += (s16) (shot->vx >> 8) * 50;
                        shot->y += (s16) (shot->vy >> 8) * 50;
                    } else {
                        shot->x += (s16) (shot->vx >> 8) * 100;
                        shot->y += (s16) (shot->vy >> 8) * 100;
                        shot->z += (s16) (shot->vz >> 8) * 100;
                    }
                    self->unk44 = 0;
                    self->unk86++;
                }
            }
        }
    }
}

