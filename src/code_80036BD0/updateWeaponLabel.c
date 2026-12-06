#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u16 x;
    s16 y;
    char pad4[0x8];
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    char pad12[0x22];
    s32 state;
    s32 shown;
    s32 count;
    s32 weapon;
    char pad44[0x26];
    u16 unk6A;
    char pad6C[0x2];
    u8 player;
    char pad6F[0x2];
    u8 r;
    u8 g;
    u8 b;
    u8 mode;
    char pad75[0x2];
    u8 icon;
} Obj_8004AE0C;

extern s32 gSelectedWeapon[];
extern s32 gWeaponCount[];
extern char *sWeaponNames[];
extern char sWeaponLabels[][0x32];
extern char sLabelFormatSingle[];
extern char sLabelFormatCount[];
extern u8 sTwoPlayerMode;
void debugPrintStub();
s32 sprintf();
s32 stringLength(char *);

/* Updates a player's weapon HUD label: rebuilds its text when the weapon or count changes, then places it and sets its colour and scale while the label is shown. */ void updateWeaponLabel(Obj_8004AE0C *label) {
    label->mode = 2;
    if (label->state == 0) {
        if (gSelectedWeapon[label->player] != 0) {
            label->g = 0xFF;
            label->b = 0;
            label->r = 0;
            label->state = 1;
            label->shown = 1;
            label->count = gWeaponCount[label->player];
            label->weapon = gSelectedWeapon[label->player];
            if (label->count == 1) {
                sprintf(sWeaponLabels[label->player], sLabelFormatSingle, sWeaponNames[gSelectedWeapon[label->player] - 1]);
            } else {
                sprintf(sWeaponLabels[label->player], sLabelFormatCount, sWeaponNames[gSelectedWeapon[label->player] - 1], gWeaponCount[label->player]);
            }
        } else {
            label->weapon = 0;
            label->count = 0;
            label->shown = 0;
            label->state = 0;
        }
    } else {
        if (gSelectedWeapon[label->player] == 0) {
            label->weapon = 0;
            label->count = 0;
            label->shown = 0;
            label->state = 0;
        } else if (label->count != gWeaponCount[label->player] || label->weapon != gSelectedWeapon[label->player]) {
            label->count = gWeaponCount[label->player];
            label->weapon = gSelectedWeapon[label->player];
            if (label->count == 1) {
                sprintf(sWeaponLabels[label->player], sLabelFormatSingle, sWeaponNames[gSelectedWeapon[label->player] - 1]);
            } else {
                sprintf(sWeaponLabels[label->player], sLabelFormatCount, sWeaponNames[gSelectedWeapon[label->player] - 1], gWeaponCount[label->player]);
            }
        }
    }
    if (label->shown != 0) {
        label->g = 0xFF;
        label->b = 0;
        label->r = 0;
        label->scaleZ = 0x1000;
        label->scaleY = 0x1000;
        label->scaleX = 0x1000;
        if (sTwoPlayerMode != 0) {
            label->y = 0x40;
            if (label->player == 0) {
                label->x = 0x20;
            } else {
                label->x = 0x244;
            }
        } else {
            label->y = 0x20;
            label->x = 0x244;
            label->x -= stringLength(sWeaponLabels[label->player]) * 0x10;
        }
        debugPrintStub(label, sWeaponLabels[label->player]);
        label->b = 0xFF;
        label->g = 0xFF;
        label->r = 0xFF;
        label->icon = gSelectedWeapon[label->player] - 1;
        label->scaleZ = 0x4CC;
        label->scaleY = 0x4CC;
        label->scaleX = 0x4CC;
        if (sTwoPlayerMode != 0) {
            label->y = -0x1F40;
            if (label->player == 0) {
                label->x = 0x20;
            } else {
                label->x = 0x244;
            }
        } else {
            label->x = 0x2EE0;
            label->y = -0x2710;
        }
    } else {
        label->unk6A = 0xFFFF;
    }
}

