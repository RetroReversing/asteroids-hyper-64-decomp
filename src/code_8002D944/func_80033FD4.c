#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 playSoundEffect(s32);                     /* extern */

void func_80033FD4(void *arg0) {
s32 __repair_operand;

    s32 var_a0;
s32 __repair_phase_var_a0;
    s32 temp_v0;
    

    __repair_operand = (*(u8 *)((char *)(arg0) + 0x71));
    if (__repair_operand >= 0x81U) {
        s32 var_v0_a1;
        (*(u8 *)((char *)(arg0) + 0x73)) = 0x80U;
        (*(u8 *)((char *)(arg0) + 0x72)) = 0x80U;
        (*(u8 *)((char *)(arg0) + 0x71)) = 0x80U;
        var_v0_a1 = -1;
(*(s32 *)((char *)(arg0) + 0x34)) = var_v0_a1;
block_6: ;
    } else {
        if (__repair_operand < 0x40U) {
            s32 var_v0_a2;
            (*(u8 *)((char *)(arg0) + 0x73)) = 0x40U;
            (*(u8 *)((char *)(arg0) + 0x72)) = 0x40U;
            (*(u8 *)((char *)(arg0) + 0x71)) = 0x40U;
            var_v0_a2 = 1;
            (*(s32 *)((char *)(arg0) + 0x34)) = var_v0_a2; goto block_6;
        }
    }
    __repair_phase_var_a0 = (*(u8 *)((char *)(arg0) + 0x73)); do { temp_v0 = __repair_phase_var_a0 + (__repair_operand = (*(u8 *)((char *)(arg0) + 0x37))); } while (0);
    (*(u8 *)((char *)(arg0) + 0x72)) = (*(u8 *)((char *)(arg0) + 0x73)) = temp_v0;
    (*(u8 *)((char *)(arg0) + 0x71)) = temp_v0;
    if ((*(u8 *)((char *)(arg0) + 0x76)) == 1) {
        if ((*(s16 *)((char *)(arg0) + 0x64)) == 0) {
            var_a0 = 0x59;
            if ((*(s32 *)((char *)(arg0) + 0x80)) == 0x12E) {
                var_a0 = 0x2B;
            }
            playSoundEffect(var_a0);
            (*(s16 *)((char *)(arg0) + 0x64)) = 6;
        }
        (*(s8 *)((char *)(arg0) + 0x78)) = 8;
        (*(s32 *)((char *)(arg0) + 0x3C)) = 0;
        (*(u8 *)((char *)(arg0) + 0x76)) = 0U;
        (*(s32 *)((char *)(arg0) + 0x44)) = 1;
    }
}
