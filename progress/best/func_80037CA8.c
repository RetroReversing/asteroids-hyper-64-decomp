/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void releaseEntity();
extern char D_80075E48[];
extern char D_80075E60[];
extern char D_80075E78[];

void func_80037CA8(void *arg0) {
    s32 *var_a3;
    s16 temp_a1_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_a0;
    temp_v0 = temp_a1 + 1;
    if ((*(s32 *)((temp_a1 * 8) + D_80075E48) * 4) < temp_a0) {
        M2C_FIELD(arg0, s32 *, 0x38) = temp_v0;
        if (temp_v0 >= 3) {
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            releaseEntity(arg0);
            return;
        }
        goto block_4;
    }
block_4:
    temp_a1_2 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_a2 = temp_a1_2 - 1;
    temp_v0_2 = *(s32 *)((temp_a2 * 8) + D_80075E48);
    temp_a0_2 = *(s32 *)(((temp_a2 * 8) | 4) + D_80075E48);
    temp_a1_3 = ((s32) ((*(s32 *)(((temp_a1_2 * 8) | 4) + D_80075E48) - temp_a0_2) * ((s32) ((M2C_FIELD(arg0, s32 *, 0x34) - (temp_v0_2 * 4)) << 0xC) / (s32) ((*(s32 *)((temp_a1_2 * 8) + D_80075E48) - temp_v0_2) * 4))) >> 0xC) + temp_a0_2;
    M2C_FIELD(arg0, s16 *, 0x10) = temp_a1_3;
    M2C_FIELD(arg0, s16 *, 0xE) = temp_a1_3;
    M2C_FIELD(arg0, s16 *, 0xC) = temp_a1_3;
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        temp_a1_4 = M2C_FIELD(arg0, s32 *, 0x40);
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_a0_3;
        temp_v0_3 = temp_a1_4 + 1;
        if (((*(s32 *)((temp_a1_4 * 8) + D_80075E78) * 4) >= temp_a0_3) || (M2C_FIELD(arg0, s32 *, 0x40) = temp_v0_3, ((temp_v0_3 < 3) != 0))) {
            var_a3 = D_80075E60;
            goto block_14;
        }
        goto block_11;
    }
    temp_a1_5 = M2C_FIELD(arg0, s32 *, 0x40);
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_a0_4;
    temp_v0_4 = temp_a1_5 + 1;
    if ((*(s32 *)((temp_a1_5 * 8) + D_80075E78) * 4) < temp_a0_4) {
        M2C_FIELD(arg0, s32 *, 0x40) = temp_v0_4;
        if (temp_v0_4 >= 2) {
block_11:
            M2C_FIELD(arg0, s32 *, 0x40) = 1;
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            releaseEntity(arg0);
            return;
        }
        goto block_13;
    }
block_13:
    var_a3 = D_80075E78;
block_14:
    temp_a2_2 = M2C_FIELD(arg0, s32 *, 0x40) - 1;
    temp_v0_5 = *(s32 *)((temp_a2_2 * 8) + var_a3);
    temp_a0_5 = *(s32 *)(((temp_a2_2 * 8) | 4) + var_a3);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (((s32) ((*(s32 *)(((M2C_FIELD(arg0, s32 *, 0x40) * 8) | 4) + var_a3) - temp_a0_5) * ((s32) ((M2C_FIELD(arg0, s32 *, 0x3C) - (temp_v0_5 * 4)) << 0xC) / (s32) ((*(s32 *)((M2C_FIELD(arg0, s32 *, 0x40) * 8) + var_a3) - temp_v0_5) * 4))) >> 0xC) + temp_a0_5);
    var_a1 = (s32) (M2C_FIELD(arg0, s16 *, 0xC) - 0x1000) >> 5;
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    }
    M2C_FIELD(arg0, s8 *, 0x73) = (s8) var_a1;
    M2C_FIELD(arg0, s8 *, 0x72) = (s8) var_a1;
    M2C_FIELD(arg0, s8 *, 0x71) = (s8) var_a1;
}
