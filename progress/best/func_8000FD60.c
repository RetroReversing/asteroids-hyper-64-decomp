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

s32 strCompare();
extern char D_8000084C[];
extern char D_80000854[];
extern char D_80000860[];
extern char D_80000870[];
extern char D_80000880[];
extern u32 sTextureEntryCount;
extern s32 D_8006E034;
extern u32 D_8006E038;
extern char sTextureEntries[];
extern char D_800FF8E0[];

void *func_8000FD60(void *arg0, u32 arg1, s32 arg2) {
    s32 *temp_s0_12;
    s32 *temp_s0_25;
    s32 *temp_s0_32;
    s32 *var_a1;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a1_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 var_s5;
    u32 var_v0_4;
    u8 temp_a0;
    u8 temp_a0_3;
    u8 temp_a0_5;
    u8 temp_a0_6;
    u8 temp_t0;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 var_a2;
    u8 var_v0_6;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_19;
    void *temp_s0_20;
    void *temp_s0_21;
    void *temp_s0_22;
    void *temp_s0_23;
    void *temp_s0_24;
    void *temp_s0_26;
    void *temp_s0_27;
    void *temp_s0_28;
    void *temp_s0_29;
    void *temp_s0_2;
    void *temp_s0_30;
    void *temp_s0_31;
    void *temp_s0_33;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s2;
    void *temp_s2_2;
    void *var_a0_2;
    void *var_s0;
    void *var_v0;

    var_s5 = arg1;
    var_s4 = 0;
    var_s3 = 0;
    if (var_s5 < (u32) sTextureEntryCount) {
        temp_s2 = (var_s5 * 0x18) + sTextureEntries;
        if (strCompare(temp_s2, D_8000084C) == 0) {
            var_s5 = (arg2 & 0xFF) + 0x76;
        } else if (strCompare(temp_s2, D_80000854) == 0) {
            var_s5 = (arg2 & 0xFF) + 0x7A;
        } else if (strCompare(temp_s2, D_80000860) == 0) {
            var_s5 = (arg2 & 0xFF) + 0x7E;
        } else if (strCompare(temp_s2, D_80000870) == 0) {
            var_s5 = (arg2 & 0xFF) + 0x82;
        } else if (strCompare(temp_s2, D_80000880) == 0) {
            var_s5 = (arg2 & 0xFF) + 0x86;
        }
        if (D_8006E034 != 0) {
            var_v0_2 = var_s5 * 2;
            if (D_8006E038 == var_s5) {
                goto block_14;
            }
            goto block_16;
        }
        var_v0_2 = var_s5 * 2;
block_16:
        temp_s2_2 = ((var_v0_2 + var_s5) * 8) + sTextureEntries;
        temp_v1 = M2C_FIELD(temp_s2_2, u8 *, 0xC);
        temp_t0 = M2C_FIELD(temp_s2_2, u8 *, 0xF);
        switch (temp_v1) {                          /* switch 1 */
        case 0x0:                                   /* switch 1 */
            var_s4 = 0;
            break;
        case 0x2:                                   /* switch 1 */
            var_s4 = 1;
            break;
        case 0x4:                                   /* switch 1 */
            var_s4 = 2;
            break;
        case 0x8:                                   /* switch 1 */
            var_s4 = 3;
            break;
        case 0x10:                                  /* switch 1 */
            var_s4 = 4;
            break;
        case 0x20:                                  /* switch 1 */
            var_s4 = 5;
            break;
        case 0x40:                                  /* switch 1 */
            var_s4 = 6;
            break;
        }
        temp_v1_2 = M2C_FIELD(temp_s2_2, u8 *, 0xD);
        switch (temp_v1_2) {                        /* switch 2 */
        case 0x0:                                   /* switch 2 */
            var_s3 = 0;
            break;
        case 0x2:                                   /* switch 2 */
            var_s3 = 1;
            break;
        case 0x4:                                   /* switch 2 */
            var_s3 = 2;
            break;
        case 0x8:                                   /* switch 2 */
            var_s3 = 3;
            break;
        case 0x10:                                  /* switch 2 */
            var_s3 = 4;
            break;
        case 0x20:                                  /* switch 2 */
            var_s3 = 5;
            break;
        case 0x40:                                  /* switch 2 */
            var_s3 = 6;
            break;
        }
        temp_v1_3 = M2C_FIELD(temp_s2_2, u8 *, 0xE);
        switch (temp_v1_3) {                        /* switch 3; irregular */
        case 4:                                     /* switch 3 */
            temp_s0 = arg0 + 8;
            temp_s0_2 = temp_s0 + 8;
            temp_s0_3 = temp_s0_2 + 8;
            temp_s0_4 = temp_s0_3 + 8;
            temp_s0_5 = temp_s0_4 + 8;
            temp_s0_6 = temp_s0_5 + 8;
            temp_s0_7 = temp_s0_6 + 8;
            temp_s0_8 = temp_s0_7 + 8;
            temp_s0_9 = temp_s0_8 + 8;
            M2C_FIELD(arg0, s32 *, 0) = 0xE3001001;
            M2C_FIELD(arg0, s32 *, 4) = 0x8000;
            M2C_FIELD(arg0, s32 *, 8) = 0xFD100000;
            temp_s0_10 = temp_s0_9 + 8;
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) M2C_FIELD(((temp_t0 * 8) + D_800FF8E0), s32 *, 4);
            M2C_FIELD(temp_s0, s32 *, 8) = 0xE8000000;
            M2C_FIELD(temp_s0_2, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_2, s32 *, 8) = 0xF5000100;
            M2C_FIELD(temp_s0_3, s32 *, 4) = 0x07000000;
            M2C_FIELD(temp_s0_3, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_4, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_4, s32 *, 8) = 0xF0000000;
            M2C_FIELD(temp_s0_5, s32 *, 4) = 0x0703C000;
            M2C_FIELD(temp_s0_5, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_6, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_6, s32 *, 8) = 0xFD500000;
            temp_s0_11 = temp_s0_10 + 8;
            M2C_FIELD(temp_s0_7, s32 *, 4) = (s32) M2C_FIELD(temp_s2_2, s32 *, 0x10);
            M2C_FIELD(temp_s0_7, s32 *, 8) = 0xF5500000;
            M2C_FIELD(temp_s0_8, s32 *, 4) = (s32) ((var_s3 << 0xE) | ((var_s4 * 0x10) | 0x07000000));
            M2C_FIELD(temp_s0_8, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_9, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_9, s32 *, 8) = 0xF3000000;
            temp_a0 = M2C_FIELD(temp_s2_2, u8 *, 0xC);
            temp_a1 = temp_a0 >> 4;
            var_v1 = 0x800;
            if (temp_a1 != 0) {
                var_v1 = temp_a1 + 0x7FF;
            }
            var_a0 = ((s32) ((temp_a0 * M2C_FIELD(temp_s2_2, u8 *, 0xD)) + 3) >> 2) - 1;
            if (var_a0 >= 0x800) {
                var_a0 = 0x7FF;
            }
            temp_a0_2 = ((var_a0 & 0xFFF) << 0xC) | 0x07000000;
            if (temp_a1 != 0) {
                var_v0_3 = temp_a0_2 | (var_v1 / (s32) temp_a1);
            } else {
                var_v0_3 = temp_a0_2 | var_v1;
            }
            temp_s0_12 = temp_s0_11 + 8;
            var_a1 = temp_s0_12;
            temp_s0_13 = temp_s0_12 + 8;
            M2C_FIELD(temp_s0_10, s32 *, 4) = var_v0_3;
            M2C_FIELD(temp_s0_10, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_11, s32 *, 4) = 0;
            M2C_FIELD(var_a1, s32 *, 4) = (s32) ((var_s3 << 0xE) | (var_s4 * 0x10));
            var_v1_2 = 0xF5400000;
            var_a0_2 = temp_s0_13;
            var_s0 = temp_s0_13 + 8;
            var_v0_4 = (u8) M2C_FIELD(temp_s2_2, u8 *, 0xC) >> 1;
block_68:
            *var_a1 = (((u32) (var_v0_4 + 7) >> 3) << 9) | var_v1_2;
            M2C_FIELD(var_a0_2, s32 *, 0) = 0xF2000000;
            M2C_FIELD(var_a0_2, s32 *, 4) = (s32) (((((M2C_FIELD(temp_s2_2, u8 *, 0xC) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_s2_2, u8 *, 0xD) - 1) * 4) & 0xFFF));
            var_v0 = var_s0;
            break;
        case 8:                                     /* switch 3 */
            temp_s0_14 = arg0 + 8;
            temp_s0_15 = temp_s0_14 + 8;
            temp_s0_16 = temp_s0_15 + 8;
            temp_s0_17 = temp_s0_16 + 8;
            temp_s0_18 = temp_s0_17 + 8;
            temp_s0_19 = temp_s0_18 + 8;
            temp_s0_20 = temp_s0_19 + 8;
            temp_s0_21 = temp_s0_20 + 8;
            temp_s0_22 = temp_s0_21 + 8;
            M2C_FIELD(arg0, s32 *, 0) = 0xE3001001;
            M2C_FIELD(arg0, s32 *, 4) = 0x8000;
            M2C_FIELD(arg0, s32 *, 8) = 0xFD100000;
            temp_s0_23 = temp_s0_22 + 8;
            M2C_FIELD(temp_s0_14, s32 *, 4) = (s32) M2C_FIELD(((temp_t0 * 8) + D_800FF8E0), s32 *, 4);
            M2C_FIELD(temp_s0_14, s32 *, 8) = 0xE8000000;
            M2C_FIELD(temp_s0_15, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_15, s32 *, 8) = 0xF5000100;
            M2C_FIELD(temp_s0_16, s32 *, 4) = 0x07000000;
            M2C_FIELD(temp_s0_16, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_17, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_17, s32 *, 8) = 0xF0000000;
            M2C_FIELD(temp_s0_18, s32 *, 4) = 0x073FC000;
            M2C_FIELD(temp_s0_18, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_19, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_19, s32 *, 8) = 0xFD500000;
            temp_s0_24 = temp_s0_23 + 8;
            M2C_FIELD(temp_s0_20, s32 *, 4) = (s32) M2C_FIELD(temp_s2_2, s32 *, 0x10);
            M2C_FIELD(temp_s0_20, s32 *, 8) = 0xF5500000;
            M2C_FIELD(temp_s0_21, s32 *, 4) = (s32) ((var_s3 << 0xE) | ((var_s4 * 0x10) | 0x07000000));
            M2C_FIELD(temp_s0_21, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_22, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_22, s32 *, 8) = 0xF3000000;
            temp_a0_3 = M2C_FIELD(temp_s2_2, u8 *, 0xC);
            temp_a1_2 = temp_a0_3 >> 3;
            var_v1_3 = 0x800;
            if (temp_a1_2 != 0) {
                var_v1_3 = temp_a1_2 + 0x7FF;
            }
            var_a0_3 = ((s32) ((temp_a0_3 * M2C_FIELD(temp_s2_2, u8 *, 0xD)) + 1) >> 1) - 1;
            if (var_a0_3 >= 0x800) {
                var_a0_3 = 0x7FF;
            }
            temp_a0_4 = ((var_a0_3 & 0xFFF) << 0xC) | 0x07000000;
            if (temp_a1_2 != 0) {
                var_v0_5 = temp_a0_4 | (var_v1_3 / (s32) temp_a1_2);
            } else {
                var_v0_5 = temp_a0_4 | var_v1_3;
            }
            temp_s0_25 = temp_s0_24 + 8;
            var_a1 = temp_s0_25;
            temp_s0_26 = temp_s0_25 + 8;
            M2C_FIELD(temp_s0_23, s32 *, 4) = var_v0_5;
            M2C_FIELD(temp_s0_23, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_24, s32 *, 4) = 0;
            var_v0_4 = (u32) M2C_FIELD(temp_s2_2, u8 *, 0xC);
            M2C_FIELD(var_a1, s32 *, 4) = (s32) ((var_s3 << 0xE) | (var_s4 * 0x10));
            var_v1_2 = 0xF5480000;
            var_a0_2 = temp_s0_26;
            var_s0 = temp_s0_26 + 8;
            goto block_68;
        default:                                    /* switch 3 */
            var_v0 = arg0;
            if (temp_v1_3 == 0x10) {
                temp_s0_27 = arg0 + 8;
                temp_s0_28 = temp_s0_27 + 8;
                temp_s0_29 = temp_s0_28 + 8;
                M2C_FIELD(var_v0, s32 *, 0) = 0xE3001001;
                M2C_FIELD(var_v0, s32 *, 4) = 0;
                temp_s0_30 = temp_s0_29 + 8;
                M2C_FIELD(arg0, s32 *, 8) = 0xFD100000;
                M2C_FIELD(temp_s0_27, s32 *, 4) = (s32) M2C_FIELD(temp_s2_2, s32 *, 0x10);
                M2C_FIELD(temp_s0_27, s32 *, 8) = 0xF5100000;
                M2C_FIELD(temp_s0_28, s32 *, 4) = 0x07080200;
                M2C_FIELD(temp_s0_28, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_s0_29, s32 *, 4) = 0;
                M2C_FIELD(temp_s0_29, s32 *, 8) = 0xF3000000;
                temp_a0_5 = M2C_FIELD(temp_s2_2, u8 *, 0xC);
                temp_s0_31 = temp_s0_30 + 8;
                var_v0_6 = temp_a0_5;
                if ((s32) temp_a0_5 < 0) {
                    var_v0_6 = temp_a0_5 + 3;
                }
                temp_v0 = (s32) var_v0_6 >> 2;
                var_a1_2 = 0x800;
                if (temp_v0 > 0) {
                    var_a1_2 = temp_v0 + 0x7FF;
                }
                temp_a0_6 = M2C_FIELD(temp_s2_2, u8 *, 0xC);
                var_v1_4 = (temp_a0_6 * M2C_FIELD(temp_s2_2, u8 *, 0xD)) - 1;
                if (var_v1_4 >= 0x800) {
                    var_v1_4 = 0x7FF;
                }
                var_a2 = temp_a0_6;
                if ((s32) temp_a0_6 < 0) {
                    var_a2 = temp_a0_6 + 3;
                }
                temp_v0_2 = (s32) var_a2 >> 2;
                if (temp_v0_2 <= 0) {
                    var_v0_7 = var_a1_2 & 0xFFF;
                } else {
                    var_v0_7 = (var_a1_2 / temp_v0_2) & 0xFFF;
                }
                temp_s0_32 = temp_s0_31 + 8;
                var_a1 = temp_s0_32;
                temp_s0_33 = temp_s0_32 + 8;
                M2C_FIELD(temp_s0_30, s32 *, 4) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_7);
                M2C_FIELD(temp_s0_30, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_s0_31, s32 *, 4) = 0;
                var_v1_2 = 0xF5100000;
                M2C_FIELD(var_a1, s32 *, 4) = 0x80200;
                var_a0_2 = temp_s0_33;
                var_s0 = temp_s0_33 + 8;
                var_v0_4 = M2C_FIELD(temp_s2_2, u8 *, 0xC) * 2;
                goto block_68;
            }
            break;
        }
        D_8006E034 = 1;
        D_8006E038 = var_s5;
        return var_v0;
    }
block_14:
    return arg0;
}
