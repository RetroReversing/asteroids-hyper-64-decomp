#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 releaseEntity();                            /* extern */
extern u8 D_8007FA30;

/* Advances a sound entity's fade: ages it, darkens its colour from the timer, moves its y position, and releases it once it has risen past the cutoff. */ void updateSoundEntityFade(void *entity) {
    s16 yPos;
    s32 fadeTimer;
    s8 shade;

    fadeTimer = (*(s32 *)((char *)(entity) + 0x3C)) + 0x245D;
    (*(s32 *)((char *)(entity) + 0x34)) = (s32) ((*(s32 *)((char *)(entity) + 0x34)) + 1);
    (*(s32 *)((char *)(entity) + 0x3C)) = fadeTimer;
    shade = -0x38 - (fadeTimer >> 0xC);
    (*(s8 *)((char *)(entity) + 0x73)) = (-0x38 - (fadeTimer >> 0xC));
    (*(s8 *)((char *)(entity) + 0x72)) = (-0x38 - (fadeTimer >> 0xC));
    (*(s8 *)((char *)(entity) + 0x71)) = (-0x38 - (fadeTimer >> 0xC));
    yPos = (*(u16 *)((char *)(entity) + 0x3A)) + ((s32) (*(s32 *)((char *)(entity) + 0x34)) >> 1); 
    (*(s16 *)((char *)(entity) + 0x6A)) = yPos;
    if (((*(s32 *)((char *)(entity) + 0x38)) + 0x20) < (*(u16 *)((char *)(entity) + 0x6A))) {
        if (D_8007FA30 != 0) {
            D_8007FA30 -= 1;
        }
        releaseEntity();
    }
}

