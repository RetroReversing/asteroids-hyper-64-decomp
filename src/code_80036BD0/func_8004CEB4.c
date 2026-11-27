#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playSoundEffect(s32);                     /* extern */
s32 checkEntityCollisions(void *, s32, s32);    /* extern */
s32 releaseEntity(void *);                      /* extern */

void func_8004CEB4(void *arg0) {
    int temp_v0_2;
    register u16 var_v0;
    s32 temp_v1;
    s8 temp_v0;

    temp_v1 = (*(s32 *)((char *)(arg0) + 0x3C)) + 0x1900;
    (*(s32 *)((char *)(arg0) + 0x34)) = (s32) ((*(s32 *)((char *)(arg0) + 0x34)) + 1);
    (*(s32 *)((char *)(arg0) + 0x3C)) = temp_v1;
    temp_v0 = -0x80 - (temp_v1 >> 0xC);
    (*(s8 *)((char *)(arg0) + 0x73)) = (-0x80 - (temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x72)) = (-0x80 - (temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x71)) = (-0x80 - (temp_v1 >> 0xC));
    (*(s32 *)((char *)(arg0) + 0x1C)) = (s32) ((*(s32 *)((char *)(arg0) + 0x1C)) + 0x51);
    if ((*(s32 *)((char *)(arg0) + 0x44)) == 1) {
        var_v0 = (*(u16 *)((char *)(arg0) + 0x10)) - 0x155;
        goto block_4;
    }
    temp_v0_2 = (*(u16 *)((char *)(arg0) + 0x10)) + 0x1D1;
    (*(u16 *)((char *)(arg0) + 0x10)) = temp_v0_2;
    (*(u16 *)((char *)(arg0) + 0xE)) = temp_v0_2;
    (*(u16 *)((char *)(arg0) + 0xC)) = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x4800) {
        var_v0 = 0x4800;
        (*(s32 *)((char *)(arg0) + 0x44)) = 1;
block_4:
        (*(u16 *)((char *)(arg0) + 0x10)) = var_v0;
        (*(u16 *)((char *)(arg0) + 0xE)) = var_v0;
        (*(u16 *)((char *)(arg0) + 0xC)) = var_v0;
    }
    checkEntityCollisions(arg0, 0x12C, 0x1F3);
    if ((*(s32 *)((char *)(arg0) + 0x34)) >= 0x41) {
        playSoundEffect(0x40);
        releaseEntity(arg0);
    }
}
