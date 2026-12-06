#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 drawFontString(u8 *, s32, s32, f32, s32, s32, s32);
s32 sprintf();
extern u8 D_80003604[];
extern u8 D_80003610[];
extern u8 D_8000361C[];
extern u8 D_80003630[];
extern u8 D_80003644[];
extern u8 D_80003654[];
extern u8 D_80003668[];
extern u8 D_80003678[];
extern u8 D_80003688[];
extern u8 D_8000369C[];
extern u8 D_800036B0[];
extern u8 D_800036C0[];
extern u8 D_800036CC[];
extern s32 sSlotLocked;
extern s32 gSelectedWeapon;
extern s32 gWeaponCount;

/* Draws the HUD name of the selected weapon (gSelectedWeapon) with its ammo count, centred at a per-weapon x position, unless the HUD is hidden by sSlotLocked. */ void drawWeaponLabel(s32 color) {
    u8 label[0x100];

    if (sSlotLocked == 0) {
        if (gSelectedWeapon == 1) {
            sprintf(label, D_80003604);
            drawFontString(label, 0xC8, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 2) {
            sprintf(label, D_80003610, gWeaponCount);
            drawFontString(label, 0xE6, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 3) {
            sprintf(label, D_8000361C, gWeaponCount);
            drawFontString(label, 0x8C, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 4) {
            sprintf(label, D_80003630, gWeaponCount);
            drawFontString(label, 0x96, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 5) {
            sprintf(label, D_80003644, gWeaponCount);
            drawFontString(label, 0xAA, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 6) {
            sprintf(label, D_80003654, gWeaponCount);
            drawFontString(label, 0x96, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 7) {
            sprintf(label, D_80003668, gWeaponCount);
            drawFontString(label, 0xA0, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 8) {
            sprintf(label, D_80003678, gWeaponCount);
            drawFontString(label, 0x96, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 9) {
            sprintf(label, D_80003688, gWeaponCount);
            drawFontString(label, 0x8C, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 0xA) {
            sprintf(label, D_8000369C, gWeaponCount);
            drawFontString(label, 0x8C, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 0xB) {
            sprintf(label, D_800036B0, gWeaponCount);
            drawFontString(label, 0xB4, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 0xC) {
            sprintf(label, D_800036C0, gWeaponCount);
            drawFontString(label, 0xE1, 0x11, 1.3f, color, 0, 0);
        } else if (gSelectedWeapon == 0xD) {
            sprintf(label, D_800036CC, gWeaponCount);
            drawFontString(label, 0xB4, 0x11, 1.3f, color, 0, 0);
        }
    }
}

