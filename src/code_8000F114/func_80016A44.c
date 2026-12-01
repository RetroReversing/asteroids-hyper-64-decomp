#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void func_80016A44(void *arg0) {
    u16 temp_v1;
    u8 temp_v0;

    temp_v1 = (*(u16 *)((char *)(arg0) + 0x3A)) + (*(u8 *)((char *)(arg0) + 0x6E));
    (*(u16 *)((char *)(arg0) + 0x6A)) = temp_v1;
    temp_v0 = (*(u8 *)((char *)(arg0) + 0x6E)) + 1;
    (*(u8 *)((char *)(arg0) + 0x6E)) = temp_v0;
    if ((u32) (temp_v0 & 0xFF) >= 3U) {
        (*(u8 *)((char *)(arg0) + 0x6E)) = 0U;
        (*(u16 *)((char *)(arg0) + 0x6A)) = (u16) (*(u16 *)((char *)(arg0) + 0x3A));
    }
}

