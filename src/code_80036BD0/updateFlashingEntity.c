#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 applyVelocity();                            /* extern */
void *allocEntity();                              /* extern */
s32 releaseEntity(void *);                      /* extern */

/* Advances an entity's age, flickers its colour bytes, moves it, spawns a flash or spark child at set ages, and frees it when its timer runs out. */ void updateFlashingEntity(void *entity) {
  s32 timer;
    s32 phase;
    s32 flicker;
    void *sparkEntity;
    void *flashEntity;

    (*(s32 *)((char *)(entity) + 0x34)) = (s32) ((*(s32 *)((char *)(entity) + 0x34)) + 1);
    phase = (*(s32 *)((char *)(entity) + 0x3C)) + 0x1174;
    (*(s32 *)((char *)(entity) + 0x3C)) = phase;
    flicker = -0x80 - (phase >> 0xC);
    (*(s8 *)((char *)(entity) + 0x73)) = flicker;
    (*(s8 *)((char *)(entity) + 0x72)) = flicker;
    (*(s8 *)((char *)(entity) + 0x71)) = flicker;
    timer = (*(u16 *)((char *)(entity) + 0x3A)) + ((s32) (*(s32 *)((char *)(entity) + 0x34)) >> 1);
    (*(u16 *)((char *)(entity) + 0x6A)) = (u16) timer;
    applyVelocity();
    if ((*(s32 *)((char *)(entity) + 0x34)) == 0x42) {
        flashEntity = allocEntity();
        if (flashEntity != NULL) {
            (*(s32 *)((char *)(flashEntity) + 0x80)) = 0x3FF;
        }
    }
    if (((*(s32 *)((char *)(entity) + 0x38)) + 0x2A) < (s32) (*(u16 *)((char *)(entity) + 0x6A))) {
        sparkEntity = allocEntity();
        if (sparkEntity != NULL) {
            (*(s32 *)((char *)(sparkEntity) + 0x80)) = 0x3F6;
        }
        releaseEntity(entity);
    }
}

