#include "common_local_source_103079215834.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 applyVelocity();                            /* extern */
void *allocEntity();                              /* extern */
s32 releaseEntity(void *);                      /* extern */

void func_8004B928(void *arg0) {
  s32 wide_sum;
    s32 temp_v1;
    s32 temp_v0;
    void *temp_v0_3;
    void *temp_v0_2;

    (*(s32 *)((char *)(arg0) + 0x34)) = (s32) ((*(s32 *)((char *)(arg0) + 0x34)) + 1);
    temp_v1 = (*(s32 *)((char *)(arg0) + 0x3C)) + 0x1174;
    (*(s32 *)((char *)(arg0) + 0x3C)) = temp_v1;
    temp_v0 = -0x80 - (temp_v1 >> 0xC);
    (*(s8 *)((char *)(arg0) + 0x73)) = temp_v0;
    (*(s8 *)((char *)(arg0) + 0x72)) = temp_v0;
    (*(s8 *)((char *)(arg0) + 0x71)) = temp_v0;
    wide_sum = (*(u16 *)((char *)(arg0) + 0x3A)) + ((s32) (*(s32 *)((char *)(arg0) + 0x34)) >> 1);
    (*(u16 *)((char *)(arg0) + 0x6A)) = (u16) wide_sum;
    applyVelocity();
    if ((*(s32 *)((char *)(arg0) + 0x34)) == 0x42) {
        temp_v0_2 = allocEntity();
        if (temp_v0_2 != NULL) {
            (*(s32 *)((char *)(temp_v0_2) + 0x80)) = 0x3FF;
        }
    }
    if (((*(s32 *)((char *)(arg0) + 0x38)) + 0x2A) < (s32) (*(u16 *)((char *)(arg0) + 0x6A))) {
        temp_v0_3 = allocEntity();
        if (temp_v0_3 != NULL) {
            (*(s32 *)((char *)(temp_v0_3) + 0x80)) = 0x3F6;
        }
        releaseEntity(arg0);
    }
}
