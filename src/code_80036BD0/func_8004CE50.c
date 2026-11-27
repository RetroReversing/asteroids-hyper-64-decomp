#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 releaseEntity();                            /* extern */

void func_8004CE50(void *arg0_in) {
  void * arg0;
    s32 temp_v1;
    s8 temp_v0;

    arg0 = arg0_in;
    temp_v1 = (*(s32 *)((char *)(arg0) + 0x3C)) + 0xC80;
    (*(s32 *)((char *)(arg0) + 0x34)) = (s32) ((*(s32 *)((char *)(arg0) + 0x34)) + 1);
    (*(s32 *)((char *)(arg0) + 0x3C)) = temp_v1;
    temp_v0 = -0x80 - (temp_v1 >> 0xC);
    do { (*(s8 *)((char *)(arg0) + 0x73)) = (-0x80 - (temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x72)) = (-0x80 - (temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x71)) = (-0x80 - (temp_v1 >> 0xC)); } while (0);
    (*(s32 *)((char *)(arg0) + 0x1C)) = (s32) ((*(s32 *)((char *)(arg0) + 0x1C)) + 0x39);
    if ((*(s32 *)((char *)(arg0) + 0x34)) >= 0x81) {
        releaseEntity();
    }
}
