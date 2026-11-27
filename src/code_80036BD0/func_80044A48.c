#include "common_local_source_103079215698.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect();
void *allocEntity();
extern char playerScores[];

void func_80044A48(void *arg0) {
    s32 var_a0;
    s32 *temp_v1;
    u32 var_s0;
    u8 temp_v0;
    void *temp_v0_2;

    var_s0 = 2;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0x1A0) {
        var_s0 = 8;
    }
    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x85) + 1;
        M2C_FIELD(arg0, u8 *, 0x85) = temp_v0;
        if ((u32) (temp_v0 & 0xFF) < var_s0) {
            playSoundEffect(0x11);
            goto block_5;
        }
        goto block_6;
    }
block_5:
    if ((u8) M2C_FIELD(arg0, u8 *, 0x85) >= var_s0) {
block_6:
        var_a0 = 0xC;
        if (M2C_FIELD(arg0, s32 *, 0x80) != 0x1A0) {
            var_a0 = 0xF;
        }
        playSoundEffect(var_a0);
        temp_v0_2 = allocEntity();
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s32 *, 0x80) = 0x418;
            M2C_FIELD(temp_v0_2, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
        }
        temp_v1 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + playerScores;
        *temp_v1 += 0x190;
        M2C_FIELD(arg0, s8 *, 0x78) = 2;
    }
}
