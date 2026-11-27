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

s32 sprintf();
extern char D_80004298[];
extern char D_8000429C[];
extern s32 D_8006DF60;
extern u32 D_80072838;
extern char D_800729E0[];
extern char D_80072A08[];
extern char D_80072A30[];
extern char D_80072A58[];

s32 func_8002E850(s32 arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u32 var_a0;
    u32 var_s1;

    var_a0 = -1U;
    var_s1 = 0;
    if (D_8006DF60 != 0) {
        var_v0_2 = 0 * 4;
        do {
            if (*(s32 *)(var_v0_2 + D_80072A58) < arg0) {
                var_s0 = 9;
                if (var_s1 < 9U) {
                    var_v0_3 = 9 & 0xFFFF;
                    do {
                        temp_v1 = var_v0_3 * 4;
                        var_s0 -= 1;
                        *(s32 *)(temp_v1 + D_80072A58) = *(s32 *)(((var_v0_3 - 1) * 4) + D_80072A58);
                        sprintf(temp_v1 + D_80072A30, D_80004298, temp_v1 + (D_80072A30 - 4));
                        var_v0_3 = var_s0 & 0xFFFF;
                    } while (var_s1 < (u32) (var_s0 & 0xFFFF));
                }
                var_a0 = var_s1;
                temp_v1_2 = var_s1 * 4;
                D_80072838 = var_s1;
                var_s1 = 0xB;
                *(s32 *)(temp_v1_2 + D_80072A58) = arg0;
                *(s32 *)(temp_v1_2 + D_80072A30) = M2C_UNALIGNED32(D_8000429C);
            }
            var_s1 += 1;
            var_v0_2 = var_s1 * 4;
        } while (var_s1 < 0xAU);
        var_v0 = var_a0 << 0x18;
    } else {
        var_v0_4 = 0 * 4;
        do {
            if (*(s32 *)(var_v0_4 + D_80072A08) < arg0) {
                var_s0_2 = 9;
                if (var_s1 < 9U) {
                    var_v0_5 = 9 & 0xFFFF;
                    do {
                        temp_v1_3 = var_v0_5 * 4;
                        var_s0_2 -= 1;
                        *(s32 *)(temp_v1_3 + D_80072A08) = *(s32 *)(((var_v0_5 - 1) * 4) + D_80072A08);
                        sprintf(temp_v1_3 + D_800729E0, D_80004298, temp_v1_3 + (D_800729E0 - 4));
                        var_v0_5 = var_s0_2 & 0xFFFF;
                    } while (var_s1 < (u32) (var_s0_2 & 0xFFFF));
                }
                var_a0 = var_s1;
                temp_v1_4 = var_s1 * 4;
                D_80072838 = var_s1;
                var_s1 = 0xB;
                *(s32 *)(temp_v1_4 + D_80072A08) = arg0;
                *(s32 *)(temp_v1_4 + D_800729E0) = M2C_UNALIGNED32(D_8000429C);
            }
            var_s1 += 1;
            var_v0_4 = var_s1 * 4;
        } while (var_s1 < 0xAU);
        var_v0 = var_a0 << 0x18;
    }
    return var_v0 >> 0x18;
}
