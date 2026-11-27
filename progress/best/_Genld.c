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

s32 func_80058EC0();
extern u8 D_80009100;

void _Genld(void *arg0, s8 arg1, u8 *arg2, s16 arg3, s32 arg4) {
    s16 temp_v0_2;
    s16 var_s4_2;
    s16 var_s5;
    s16 var_s5_2;
    s16 var_s5_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    char *var_s2_2;
    u8 var_s3;
    u8 *var_s2;
    void *temp_s2;
    void *temp_s2_2;

    var_s3 = arg1;
    var_s2 = arg2;
    var_s5 = arg3;
    temp_a3 = arg3 << 0x10;
    var_s4 = arg4;
    if (temp_a3 <= 0) {
        var_s5 = 1;
        var_s2 = &D_80009100;
    }
    temp_a0 = var_s3 & 0xFF;
    if (temp_a0 != 0x66) {
        if (((temp_a0 == 0x67) | (temp_a0 == 0x47)) != 0) {
            var_v0 = var_s3 & 0xFF;
            if ((s16) arg4 >= -4) {
                var_v0 = var_s3 & 0xFF;
                if ((s16) arg4 < M2C_FIELD(arg0, s32 *, 0x24)) {
                    goto block_6;
                }
            }
            temp_a0_2 = var_v0 == 0x67;
            if ((temp_a0_2 | (var_v0 == 0x47)) != 0) {
                if (var_s5 < M2C_FIELD(arg0, s32 *, 0x24)) {
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) var_s5;
                }
                temp_v0 = M2C_FIELD(arg0, s32 *, 0x24) - 1;
                M2C_FIELD(arg0, s32 *, 0x24) = temp_v0;
                if (temp_v0 < 0) {
                    M2C_FIELD(arg0, s32 *, 0x24) = 0;
                }
                var_s3 = (-temp_a0_2 & 0x65) | 0x45;
            }
            goto block_38;
        }
block_38:
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_3 + 1);
        *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_a0_3) = *var_s2;
        if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (M2C_FIELD(arg0, s32 *, 0x30) & 8)) {
            temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_4 + 1);
            *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_a0_4) = 0x2E;
        }
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
        temp_v0_2 = var_s5 - 1;
        if (temp_v1 > 0) {
            var_s5_2 = temp_v0_2;
            if (temp_v1 < temp_v0_2) {
                var_s5_2 = (s16) temp_v1;
            }
            func_80058EC0(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2 + 1, var_s5_2, temp_a3);
            M2C_FIELD(arg0, s32 *, 0x14) += var_s5_2;
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - var_s5_2);
        }
        temp_s2 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(temp_s2, s8 *, 0) = var_s3;
        temp_s2_2 = temp_s2 + 1;
        if (!(var_s4 & 0x8000)) {
            M2C_FIELD(temp_s2, s8 *, 1) = 0x2B;
            var_s2_2 = temp_s2_2 + 1;
        } else {
            M2C_FIELD(temp_s2, s8 *, 1) = 0x2D;
            var_s2_2 = temp_s2_2 + 1;
            var_s4 = -var_s4;
        }
        if ((s16) var_s4 >= 0x64) {
            if ((s16) var_s4 >= 0x3E8) {
                *(s8 *)var_s2_2 = (var_s4 / 1000) + 0x30;
                var_s2_2 += 1;
                var_s4 %= 0x3E8;
            }
            *(s8 *)var_s2_2 = (var_s4 / 100) + 0x30;
            var_s2_2 += 1;
            var_s4 %= 0x64;
        }
        M2C_FIELD(var_s2_2, s8 *, 0) = (var_s4 / 10) + 0x30;
        M2C_FIELD(var_s2_2, s8 *, 1) = (s8) ((var_s4 % 10) + 0x30);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((var_s2_2 + 1 + 1) - (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14)));
    } else {
block_6:
        var_s4_2 = arg4 + 1;
        if (temp_a0 != 0x66) {
            if (!(M2C_FIELD(arg0, s32 *, 0x30) & 8) && (var_s5 < M2C_FIELD(arg0, s32 *, 0x24))) {
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) var_s5;
            }
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x24) - var_s4_2;
            M2C_FIELD(arg0, s32 *, 0x24) = temp_v1_2;
            if (temp_v1_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0x24) = 0;
            }
        }
        if (var_s4_2 <= 0) {
            temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_5 + 1);
            *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_a0_5) = 0x30;
            if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (var_v0_2 = var_s4_2 << 0x10, ((M2C_FIELD(arg0, s32 *, 0x30) & 8) != 0))) {
                temp_a0_6 = M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_6 + 1);
                *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_a0_6) = 0x2E;
                var_v0_2 = var_s4_2 << 0x10;
            }
            temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_v1_3 < -(var_v0_2 >> 0x10)) {
                var_s4_2 = (s16) -temp_v1_3;
            }
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) -var_s4_2;
            temp_a0_7 = M2C_FIELD(arg0, s32 *, 0x24) + var_s4_2;
            M2C_FIELD(arg0, s32 *, 0x24) = temp_a0_7;
            if (temp_a0_7 < var_s5) {
                var_s5 = (s16) temp_a0_7;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) var_s5;
            func_80058EC0(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2, var_s5, temp_a3);
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - var_s5);
        } else if (var_s5 < var_s4_2) {
            func_80058EC0(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2, var_s5, temp_a3);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_s4_2 - var_s5);
            M2C_FIELD(arg0, s32 *, 0x14) += var_s5;
            if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (M2C_FIELD(arg0, s32 *, 0x30) & 8)) {
                *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14)) = 0x2E;
                M2C_FIELD(arg0, s32 *, 0x1C) += 1;
            }
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        } else {
            func_80058EC0(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2, var_s4_2, temp_a3);
            var_s5_3 = var_s5 - var_s4_2;
            temp_a2 = M2C_FIELD(arg0, s32 *, 0x14) + var_s4_2;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_a2;
            if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (M2C_FIELD(arg0, s32 *, 0x30) & 8)) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a2 + 1);
                *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + temp_a2) = 0x2E;
            }
            temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_v1_4 < var_s5_3) {
                var_s5_3 = (s16) temp_v1_4;
            }
            func_80058EC0(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), &var_s2[var_s4_2], var_s5_3);
            M2C_FIELD(arg0, s32 *, 0x14) += var_s5_3;
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - var_s5_3);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x30) & 0x14) == 0x10) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x28);
        temp_v1_5 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_v1_5 < temp_a1) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_a1 - temp_v1_5);
        }
    }
}
