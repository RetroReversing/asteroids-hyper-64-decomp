#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 releaseEntity();                            /* extern */
extern u8 D_8007FA30;

void func_8004B704(void *arg0) {
    s16 temp_v1_2;
    s32 temp_v1;
    s8 temp_v0;

    temp_v1 = (*(s32 *)((char *)(arg0) + 0x3C)) + 0x245D;
    (*(s32 *)((char *)(arg0) + 0x34)) = (s32) ((*(s32 *)((char *)(arg0) + 0x34)) + 1);
    (*(s32 *)((char *)(arg0) + 0x3C)) = temp_v1;
    temp_v0 = -0x38 - (temp_v1 >> 0xC);
    (*(s8 *)((char *)(arg0) + 0x73)) = (-0x38 - (temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x72)) = (-0x38 - (temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x71)) = (-0x38 - (temp_v1 >> 0xC));
    temp_v1_2 = (*(u16 *)((char *)(arg0) + 0x3A)) + ((s32) (*(s32 *)((char *)(arg0) + 0x34)) >> 1); 
    (*(s16 *)((char *)(arg0) + 0x6A)) = temp_v1_2;
    if (((*(s32 *)((char *)(arg0) + 0x38)) + 0x20) < (*(u16 *)((char *)(arg0) + 0x6A))) {
        if (D_8007FA30 != 0) {
            D_8007FA30 -= 1;
        }
        releaseEntity();
    }
}
