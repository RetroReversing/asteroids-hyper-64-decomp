#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playSoundEffect(s32);                     /* extern */
s32 checkEntityCollisions(void *, s32, s32);    /* extern */
s32 releaseEntity(void *);                      /* extern */

/* Advances the effect's phase and age, grows its scale until it caps (or holds at the cap), checks collisions, and releases the entity with a sound after 65 frames. */ void updateGrowingEffect(void *arg0) {
    int scale;
    register u16 clampedScale;
    s32 phase;
    s8 shade;

    phase = (*(s32 *)((char *)(arg0) + 0x3C)) + 0x1900;
    (*(s32 *)((char *)(arg0) + 0x34)) = (s32) ((*(s32 *)((char *)(arg0) + 0x34)) + 1);
    (*(s32 *)((char *)(arg0) + 0x3C)) = phase;
    shade = -0x80 - (phase >> 0xC);
    (*(s8 *)((char *)(arg0) + 0x73)) = (-0x80 - (phase >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x72)) = (-0x80 - (phase >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x71)) = (-0x80 - (phase >> 0xC));
    (*(s32 *)((char *)(arg0) + 0x1C)) = (s32) ((*(s32 *)((char *)(arg0) + 0x1C)) + 0x51);
    if ((*(s32 *)((char *)(arg0) + 0x44)) == 1) {
        clampedScale = (*(u16 *)((char *)(arg0) + 0x10)) - 0x155;
        goto block_4;
    }
    scale = (*(u16 *)((char *)(arg0) + 0x10)) + 0x1D1;
    (*(u16 *)((char *)(arg0) + 0x10)) = scale;
    (*(u16 *)((char *)(arg0) + 0xE)) = scale;
    (*(u16 *)((char *)(arg0) + 0xC)) = scale;
    if ((s16) scale >= 0x4800) {
        clampedScale = 0x4800;
        (*(s32 *)((char *)(arg0) + 0x44)) = 1;
block_4:
        (*(u16 *)((char *)(arg0) + 0x10)) = clampedScale;
        (*(u16 *)((char *)(arg0) + 0xE)) = clampedScale;
        (*(u16 *)((char *)(arg0) + 0xC)) = clampedScale;
    }
    checkEntityCollisions(arg0, 0x12C, 0x1F3);
    if ((*(s32 *)((char *)(arg0) + 0x34)) >= 0x41) {
        playSoundEffect(0x40);
        releaseEntity(arg0);
    }
}

