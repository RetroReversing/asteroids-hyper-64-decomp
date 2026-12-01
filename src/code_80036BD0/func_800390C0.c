#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u8 D_80075F64[];

void func_800390C0(void *arg0, s32 arg1) {
    u8 *temp_v1;
    s32 temp_a1;
    u8 temp_a2;
    u8 temp_v0;

    temp_v1 = D_80075F64;
    temp_a1 = (arg1 & 0xFF) * 2;
    temp_a2 = *(temp_a1 + temp_v1);
    *(u8 *)((char *)arg0 + 0x6C) = temp_a2;
    temp_a1 = temp_a1 + 1;
    temp_v0 = *(temp_a1 + temp_v1);
    *(s8 *)((char *)arg0 + 0x6F) = 0;
    *(s8 *)((char *)arg0 + 0x6D) = (s8)(temp_v0 - temp_a2);
}

