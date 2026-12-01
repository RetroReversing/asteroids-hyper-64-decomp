#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 angleSin(s16);                             /* extern */
s16 angleCos(s16);                             /* extern */
void *allocEntity();                              /* extern */
s32 releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */

/* Spawns two fragments from a destroyed object, each with a random outward velocity and a short lifetime, then releases the parent. */ void splitIntoFragments(void *parent) {
    s32 rnd;
    s32 angle;
    s32 i;
    void *fragment;
    s32 kind;

    i = 0;
    for (;;) {
        if ((u32) (i & 0xFFFF) < 2U)
        {
            fragment = allocEntity();
            if (fragment != NULL) {
                (*(u16 *)((char *)(fragment) + 0)) = (u16) (*(u16 *)((char *)(parent) + 0));
                do { (*(u16 *)((char *)(fragment) + 2)) = (u16) (*(u16 *)((char *)(parent) + 2));
                kind = (*(s32 *)((char *)(parent) + 0x80));
                (*(s16 *)((char *)(fragment) + 0x6A)) = 0x30;
                (*(s8 *)((char *)(fragment) + 0x78)) = 2;
                (*(s32 *)((char *)(fragment) + 0x80)) = kind;
                rnd = nextRandom();
                angle = nextRandom() >> 3; } while (0);
                (*(s32 *)((char *)(fragment) + 0x38)) = (s32) ((nextRandom() & 0x3F) + 0x40);
                (*(s32 *)((char *)(fragment) + 0x20)) = (s32) ((s32) (angleSin((s16) angle) * (((u32) (rnd & 0xFFFF) >> 6) + 0x733)) >> 0xA);
                (*(s32 *)((char *)(fragment) + 0x24)) = (s32) ((s32) (angleCos((s16) angle) * (((u32) (rnd & 0xFFFF) >> 6) + 0x733)) >> 0xA);/*__repair_loop_weight*/do {
                i += 1;} while (0);
            } else {
                i += 1;
            }
            continue;
        }
        break;
    }
    releaseEntity(parent);
}

