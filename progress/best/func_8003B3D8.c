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

u32 func_80046C6C();
extern s32 D_8006DF60;
extern s16 *sEntityPool;
extern char sTypeSizeTable[];

s16 *func_8003B3D8(void *arg0, s32 arg1, s32 arg2) {
    char *var_s0;
    char *var_s3;
    s16 *var_v0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s4;
    u16 temp_a0;
    u16 temp_v1;
    u32 var_s1;
    u32 var_s5;

    if (M2C_FIELD(arg0, u16 *, 0x6A) != 0xFFFF) {
        temp_a0 = M2C_FIELD(arg0, u16 *, 0x6A);
        var_s3 = sEntityPool;
        var_s5 = (u32) (*(s32 *)((temp_a0 * 4) + sTypeSizeTable) * M2C_FIELD(arg0, s16 *, 0xC)) >> 0xC;
        var_v0 = NULL;
        if (temp_a0 != 0xFFFF) {
            if ((D_8006DF60 != 0) && (M2C_FIELD(arg0, s32 *, 0x80) == 0xC8)) {
                var_s5 = 0x4B0;
            }
            var_s4 = 0;
            var_s0 = var_s3 + 0x24;
loop_6:
            temp_a0_2 = M2C_FIELD(var_s0, s32 *, 0x5C);
            if ((temp_a0_2 >= arg1) && (arg2 >= temp_a0_2) && (var_s3 != arg0)) {
                temp_v1 = M2C_FIELD(var_s0, u16 *, 0x46);
                if (temp_v1 != 0xFFFF) {
                    var_s1 = (u32) (*(s32 *)((temp_v1 * 4) + sTypeSizeTable) * M2C_FIELD(var_s0, s16 *, -0x18)) >> 0xC;
                    if (temp_a0_2 == 0x12D) {
                        var_s1 = 0x2710;
                    }
                    if (temp_a0_2 == 0x1C2) {
                        if (M2C_FIELD(var_s0, u8 *, 0x54) == 5) {
                            var_s1 = 0x1068;
                        }
                    }
                    if (D_8006DF60 != 0) {
                        temp_v1_2 = M2C_FIELD(var_s0, s32 *, 0x5C);
                        if (temp_v1_2 == 0x190) {
                            var_s1 = 0x258;
                        }
                        if (temp_v1_2 == 0x12C) {
                            var_s1 = 0x320;
                        }
                        if (temp_v1_2 == 0x67) {
                            var_s1 = 0xC8;
                        }
                    }
                    temp_v1_3 = M2C_FIELD(arg0, s16 *, 0) - *(s16 *)var_s3;
                    temp_a0_3 = M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(var_s0, s16 *, -0x22);
                    if (func_80046C6C(((u32) (temp_v1_3 * temp_v1_3) >> 0xC) + ((u32) (temp_a0_3 * temp_a0_3) >> 0xC)) < (u32) (var_s5 + var_s1)) {
                        if (M2C_FIELD(var_s0, s32 *, 0x5C) != 0x1F4) {
                            M2C_FIELD(arg0, s8 *, 0x76) = 1;
                        }
                        M2C_FIELD(var_s0, s32 **, 0x2C) = arg0;
                        var_v0 = var_s3;
                        if (M2C_FIELD(arg0, s32 *, 0x80) == 0x64) {
                            if (M2C_FIELD(var_s0, s32 *, 0x5C) != 0x12F) {
                                return var_s3;
                            }
                            M2C_FIELD(var_s0, s32 *, -4) += ((s32) M2C_FIELD(arg0, s32 *, 0x20) >> 3);
                            M2C_FIELD(var_s0, s32 *, 0) += ((s32) M2C_FIELD(arg0, s32 *, 0x24) >> 3);
                            return var_s3;
                        }
                        /* Duplicate return node #33. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    goto block_31;
                }
            }
block_31:
            var_s4 += 1;
            var_s0 += 0x88;
            var_s3 += 0x88;
            if ((u32) (var_s4 & 0xFFFF) >= 0x64U) {
                goto block_32;
            }
            goto loop_6;
        }
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_v0;
    }
block_32:
    var_v0 = NULL;
    return var_v0;
}
