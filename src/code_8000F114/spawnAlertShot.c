#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Obj {
    /* 0x00 */ u16 x;
    u16 y;
    u16 z;
    u8 pad6[6];
    /* 0x0C */ u16 scaleX;
    u16 scaleY;
    u16 scaleZ;
    u8 pad12[2];
    /* 0x14 */ s32 f14;
    s32 f18;
    s32 angle;
    s32 velX;
    s32 velY;
    s32 velZ;
    u8 pad2C[8];
    /* 0x34 */ s32 f34;
    s32 f38;
    u8 pad3C[4];
    /* 0x40 */ s32 f40;
    s32 f44;
    struct Obj *child;
    u8 pad4C[0x1E];
    /* 0x6A */ u16 f6A;
    u8 pad6C[5];
    /* 0x71 */ u8 colR;
    u8 colG;
    u8 colB;
    u8 layer;
    u8 pad75[3];
    /* 0x78 */ u8 kind78;
    u8 pad79[6];
    /* 0x7F */ u8 f7F;
    s32 kind;
    u8 pad84[2];
    /* 0x86 */ u8 f86;
} Obj;

s32 playSoundEffect(s16);
s16 angleCos(s16);
s16 angleSin(s16);
void * allocEntity(void);
extern u32 sShotsFired;
extern s32 sShotPattern;
extern s32 sSoundPage;

/* Fires a shot from an alert actor aimed along its heading, picking an angle offset from sShotPattern, and spawns a trail effect (unless sSoundPage is 4) plus a child shot entity. */ void spawnAlertShot(Obj *alert) {
    Obj *shot;
    Obj *trail;

    shot = allocEntity();
    if (shot != NULL) {
        playSoundEffect(0xB);
        shot->kind = alert->kind;
        shot->kind78 = 4;
        shot->f6A = alert->f6A + 1;
        shot->f38 = alert->f6A + 1;
        shot->f34 = 0x333;
        shot->x = alert->x;
        shot->y = alert->y;
        shot->z = alert->z;
        shot->scaleX = shot->scaleY = shot->scaleZ = 0x2000;
        shot->angle = alert->angle;
        if (sShotPattern == 0) {
            shot->angle += 0x4A3;
            shot->f86 = 0x22;
        } else if (sShotPattern == 1) {
            shot->angle += 0x800;
            shot->f86 = 0x28;
        } else if (sShotPattern == 2) {
            shot->angle += 0xB5C;
            shot->f86 = 0x33;
        }
        shot->velX = angleCos(shot->angle - 0x400) << 2;
        shot->velY = angleSin(shot->angle - 0x400) << 2;
        shot->f40 = 1;
        shot->f44 = 0;
        shot->x += (s16) (shot->velX >> 8) * 0x50;
        shot->y += (s16) (shot->velY >> 8) * 0x50;
        shot->z += (s16) (shot->velZ >> 8) * 0x50;
        sShotsFired++;
        if (sSoundPage != 4) {
            trail = allocEntity();
            if (trail != NULL) {
                trail->f34 = shot->f34;
                trail->kind78 = 8;
                trail->kind = shot->kind;
                trail->layer = 1;
                trail->colR = trail->colG = trail->colB = 0xB4;
                trail->x = alert->x;
                trail->y = alert->y;
                trail->z = alert->z;
                trail->f14 = alert->f14;
                trail->f18 = alert->f18;
                trail->angle = alert->angle;
                trail->scaleX = 0x1800;
                trail->scaleY = 0x1800;
                trail->scaleZ = 0x1800;
                if (sShotPattern == 0) {
                    trail->angle += 0x47A;
                } else if (sShotPattern == 1) {
                    trail->angle += 0x828;
                } else if (sShotPattern == 2) {
                    trail->angle += 0xB99;
                }
                trail->velX = angleCos(trail->angle - 0x400) << 2;
                trail->velY = angleSin(trail->angle - 0x400) << 2;
                trail->x += (s16) (trail->velX >> 8) * 0x50;
                trail->y += (s16) (trail->velY >> 8) * 0x50;
                trail->z += (s16) (trail->velZ >> 8) * 0x50;
                trail->f6A = shot->f6A + 4;
                trail->f38 = shot->f6A + 4;
                trail->f7F = 1;
            }
        }
        trail = allocEntity();
        if (trail != NULL) {
            trail->f34 = shot->f34;
            trail->kind78 = 7;
            trail->kind = shot->kind;
            trail->layer = 1;
            trail->f40 = 1;
            trail->colR = trail->colG = trail->colB = 0x82;
            trail->x = shot->x;
            trail->y = shot->y;
            trail->z = shot->z;
            trail->f14 = shot->f14;
            trail->f18 = shot->f18;
            trail->angle = shot->angle;
            trail->scaleX = shot->scaleX;
            trail->scaleY = shot->scaleY;
            trail->scaleZ = shot->scaleZ;
            trail->velX = shot->velX;
            trail->velY = shot->velY;
            trail->f38 = shot->f6A + 1;
            trail->f6A = shot->f6A + 1;
            shot->child = trail;
            trail->f7F = 1;
        }
        sShotPattern++;
    }
}

