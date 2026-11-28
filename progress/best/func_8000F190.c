/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern u32 sTextureEntryCount;
extern s32 D_8006E034;
extern u32 D_8006E038;
extern char sTextureEntries[];
extern char D_800FF8E0[];

void *func_8000F190(void *arg0, u32 arg1) {
    char *__base_D_800FF8E0;
    s32 *temp_t7_12;
    s32 *temp_t7_25;
    s32 *temp_t7_32;
    s32 *var_a1;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_t9;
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
    void *temp_t7;
    void *temp_t7_10;
    void *temp_t7_11;
    void *temp_t7_13;
    void *temp_t7_14;
    void *temp_t7_15;
    void *temp_t7_16;
    void *temp_t7_17;
    void *temp_t7_18;
    void *temp_t7_19;
    void *temp_t7_20;
    void *temp_t7_21;
    void *temp_t7_22;
    void *temp_t7_23;
    void *temp_t7_24;
    void *temp_t7_26;
    void *temp_t7_27;
    void *temp_t7_28;
    void *temp_t7_29;
    void *temp_t7_2;
    void *temp_t7_30;
    void *temp_t7_31;
    void *temp_t7_33;
    void *temp_t7_3;
    void *temp_t7_4;
    void *temp_t7_5;
    void *temp_t7_6;
    void *temp_t7_7;
    void *temp_t7_8;
    void *temp_t7_9;
    void *temp_t8;
    void *var_a0_2;
    void *var_t7;
    void *var_v0;

    var_s0 = 0;
    var_t9 = 0;
    if (arg1 < (u32) sTextureEntryCount) {
        if (D_8006E034 != 0) {
            var_v0_2 = arg1 * 2;
            if (D_8006E038 == arg1) {
                goto block_3;
            }
            goto block_5;
        }
        var_v0_2 = arg1 * 2;
block_5:
        temp_t8 = ((var_v0_2 + arg1) * 8) + sTextureEntries;
        temp_v1 = (*(u8 *)((char *)(temp_t8) + 0xC));
        temp_t0 = (*(u8 *)((char *)(temp_t8) + 0xF));
        switch (temp_v1) {                          /* switch 1 */
        case 0x0:                                   /* switch 1 */
            var_s0 = 0;
            break;
        case 0x2:                                   /* switch 1 */
            var_s0 = 1;
            break;
        case 0x4:                                   /* switch 1 */
            var_s0 = 2;
            break;
        case 0x8:                                   /* switch 1 */
            var_s0 = 3;
            break;
        case 0x10:                                  /* switch 1 */
            var_s0 = 4;
            break;
        case 0x20:                                  /* switch 1 */
            var_s0 = 5;
            break;
        case 0x40:                                  /* switch 1 */
            var_s0 = 6;
            break;
        }
        temp_v1_2 = (*(u8 *)((char *)(temp_t8) + 0xD));
        switch (temp_v1_2) {                        /* switch 2 */
        case 0x0:                                   /* switch 2 */
            var_t9 = 0;
            break;
        case 0x2:                                   /* switch 2 */
            var_t9 = 1;
            break;
        case 0x4:                                   /* switch 2 */
            var_t9 = 2;
            break;
        case 0x8:                                   /* switch 2 */
            var_t9 = 3;
            break;
        case 0x10:                                  /* switch 2 */
            var_t9 = 4;
            break;
        case 0x20:                                  /* switch 2 */
            var_t9 = 5;
            break;
        case 0x40:                                  /* switch 2 */
            var_t9 = 6;
            break;
        }
        temp_v1_3 = (*(u8 *)((char *)(temp_t8) + 0xE));
        switch (temp_v1_3) {                        /* switch 3; irregular */
        case 4:                                     /* switch 3 */
            temp_t7 = arg0 + 8;
            temp_t7_2 = temp_t7 + 8;
            temp_t7_3 = temp_t7_2 + 8;
            temp_t7_4 = temp_t7_3 + 8;
            temp_t7_5 = temp_t7_4 + 8;
            temp_t7_6 = temp_t7_5 + 8;
            temp_t7_7 = temp_t7_6 + 8;
            temp_t7_8 = temp_t7_7 + 8;
            temp_t7_9 = temp_t7_8 + 8;
            (*(s32 *)((char *)(arg0) + 4)) = 0x8000;
            (*(s32 *)((char *)(arg0) + 0)) = 0xE3001001;
            (*(s32 *)((char *)(arg0) + 8)) = 0xFD100000;
            temp_t7_10 = temp_t7_9 + 8;
            __base_D_800FF8E0 = D_800FF8E0;
            (*(s32 *)((char *)(temp_t7) + 4)) = (s32) (*(s32 *)((char *)(((temp_t0 * 8) + __base_D_800FF8E0)) + 4));
            (*(s32 *)((char *)(temp_t7) + 8)) = 0xE8000000;
            (*(s32 *)((char *)(temp_t7_2) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_2) + 8)) = 0xF5000100;
            (*(s32 *)((char *)(temp_t7_3) + 4)) = 0x07000000;
            (*(s32 *)((char *)(temp_t7_3) + 8)) = 0xE6000000;
            (*(s32 *)((char *)(temp_t7_4) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_4) + 8)) = 0xF0000000;
            (*(s32 *)((char *)(temp_t7_5) + 4)) = 0x0703C000;
            (*(s32 *)((char *)(temp_t7_5) + 8)) = 0xE7000000;
            (*(s32 *)((char *)(temp_t7_6) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_6) + 8)) = 0xFD500000;
            temp_t7_11 = temp_t7_10 + 8;
            (*(s32 *)((char *)(temp_t7_7) + 4)) = (s32) (*(s32 *)((char *)(temp_t8) + 0x10));
            (*(s32 *)((char *)(temp_t7_7) + 8)) = 0xF5500000;
            (*(s32 *)((char *)(temp_t7_8) + 4)) = (s32) ((var_t9 << 0xE) | ((var_s0 * 0x10) | 0x07000000));
            (*(s32 *)((char *)(temp_t7_8) + 8)) = 0xE6000000;
            (*(s32 *)((char *)(temp_t7_9) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_9) + 8)) = 0xF3000000;
            temp_a0 = (*(u8 *)((char *)(temp_t8) + 0xC));
            temp_a1 = temp_a0 >> 4;
            var_v1 = 0x800;
            if (temp_a1 != 0) {
                var_v1 = temp_a1 + 0x7FF;
            }
            var_a0 = ((s32) ((temp_a0 * (*(u8 *)((char *)(temp_t8) + 0xD))) + 3) >> 2) - 1;
            if (var_a0 >= 0x800) {
                var_a0 = 0x7FF;
            }
            temp_a0_2 = ((var_a0 & 0xFFF) << 0xC) | 0x07000000;
            if (temp_a1 != 0) {
                var_v0_3 = temp_a0_2 | (var_v1 / (s32) temp_a1);
            } else {
                var_v0_3 = temp_a0_2 | var_v1;
            }
            temp_t7_12 = temp_t7_11 + 8;
            var_a1 = temp_t7_12;
            temp_t7_13 = temp_t7_12 + 8;
            (*(s32 *)((char *)(temp_t7_10) + 4)) = var_v0_3;
            (*(s32 *)((char *)(temp_t7_10) + 8)) = 0xE7000000;
            (*(s32 *)((char *)(temp_t7_11) + 4)) = 0;
            (*(s32 *)((char *)(var_a1) + 4)) = (s32) ((var_t9 << 0xE) | (var_s0 * 0x10));
            var_v1_2 = 0xF5400000;
            var_a0_2 = temp_t7_13;
            var_t7 = temp_t7_13 + 8;
            var_v0_4 = (u8) (*(u8 *)((char *)(temp_t8) + 0xC)) >> 1;
block_57:
            *var_a1 = (((u32) (var_v0_4 + 7) >> 3) << 9) | var_v1_2;
            (*(s32 *)((char *)(var_a0_2) + 0)) = 0xF2000000;
            (*(s32 *)((char *)(var_a0_2) + 4)) = (s32) ((((((*(u8 *)((char *)(temp_t8) + 0xC)) - 1) * 4) & 0xFFF) << 0xC) | ((((*(u8 *)((char *)(temp_t8) + 0xD)) - 1) * 4) & 0xFFF));
            var_v0 = var_t7;
            break;
        case 8:                                     /* switch 3 */
            temp_t7_14 = arg0 + 8;
            temp_t7_15 = temp_t7_14 + 8;
            temp_t7_16 = temp_t7_15 + 8;
            temp_t7_17 = temp_t7_16 + 8;
            temp_t7_18 = temp_t7_17 + 8;
            temp_t7_19 = temp_t7_18 + 8;
            temp_t7_20 = temp_t7_19 + 8;
            temp_t7_21 = temp_t7_20 + 8;
            temp_t7_22 = temp_t7_21 + 8;
            (*(s32 *)((char *)(arg0) + 0)) = 0xE3001001;
            (*(s32 *)((char *)(arg0) + 4)) = 0x8000;
            (*(s32 *)((char *)(arg0) + 8)) = 0xFD100000;
            temp_t7_23 = temp_t7_22 + 8;
            (*(s32 *)((char *)(temp_t7_14) + 4)) = (s32) (*(s32 *)((char *)(((temp_t0 * 8) + __base_D_800FF8E0)) + 4));
            (*(s32 *)((char *)(temp_t7_14) + 8)) = 0xE8000000;
            (*(s32 *)((char *)(temp_t7_15) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_15) + 8)) = 0xF5000100;
            (*(s32 *)((char *)(temp_t7_16) + 4)) = 0x07000000;
            (*(s32 *)((char *)(temp_t7_16) + 8)) = 0xE6000000;
            (*(s32 *)((char *)(temp_t7_17) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_17) + 8)) = 0xF0000000;
            (*(s32 *)((char *)(temp_t7_18) + 4)) = 0x073FC000;
            (*(s32 *)((char *)(temp_t7_18) + 8)) = 0xE7000000;
            (*(s32 *)((char *)(temp_t7_19) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_19) + 8)) = 0xFD500000;
            temp_t7_24 = temp_t7_23 + 8;
            (*(s32 *)((char *)(temp_t7_20) + 4)) = (s32) (*(s32 *)((char *)(temp_t8) + 0x10));
            (*(s32 *)((char *)(temp_t7_20) + 8)) = 0xF5500000;
            (*(s32 *)((char *)(temp_t7_21) + 4)) = (s32) ((var_t9 << 0xE) | ((var_s0 * 0x10) | 0x07000000));
            (*(s32 *)((char *)(temp_t7_21) + 8)) = 0xE6000000;
            (*(s32 *)((char *)(temp_t7_22) + 4)) = 0;
            (*(s32 *)((char *)(temp_t7_22) + 8)) = 0xF3000000;
            temp_a0_3 = (*(u8 *)((char *)(temp_t8) + 0xC));
            temp_a1_2 = temp_a0_3 >> 3;
            var_v1_3 = 0x800;
            if (temp_a1_2 != 0) {
                var_v1_3 = temp_a1_2 + 0x7FF;
            }
            var_a0_3 = ((s32) ((temp_a0_3 * (*(u8 *)((char *)(temp_t8) + 0xD))) + 1) >> 1) - 1;
            if (var_a0_3 >= 0x800) {
                var_a0_3 = 0x7FF;
            }
            temp_a0_4 = ((var_a0_3 & 0xFFF) << 0xC) | 0x07000000;
            if (temp_a1_2 != 0) {
                var_v0_5 = temp_a0_4 | (var_v1_3 / (s32) temp_a1_2);
            } else {
                var_v0_5 = temp_a0_4 | var_v1_3;
            }
            temp_t7_25 = temp_t7_24 + 8;
            var_a1 = temp_t7_25;
            temp_t7_26 = temp_t7_25 + 8;
            (*(s32 *)((char *)(temp_t7_23) + 4)) = var_v0_5;
            (*(s32 *)((char *)(temp_t7_23) + 8)) = 0xE7000000;
            (*(s32 *)((char *)(temp_t7_24) + 4)) = 0;
            var_v0_4 = (u32) (*(u8 *)((char *)(temp_t8) + 0xC));
            (*(s32 *)((char *)(var_a1) + 4)) = (s32) ((var_t9 << 0xE) | (var_s0 * 0x10));
            var_v1_2 = 0xF5480000;
            var_a0_2 = temp_t7_26;
            var_t7 = temp_t7_26 + 8;
            goto block_57;
        default:                                    /* switch 3 */
            var_v0 = arg0;
            if (temp_v1_3 == 0x10) {
                temp_t7_27 = arg0 + 8;
                temp_t7_28 = temp_t7_27 + 8;
                temp_t7_29 = temp_t7_28 + 8;
                (*(s32 *)((char *)(var_v0) + 0)) = 0xE3001001;
                (*(s32 *)((char *)(var_v0) + 4)) = 0;
                temp_t7_30 = temp_t7_29 + 8;
                (*(s32 *)((char *)(arg0) + 8)) = 0xFD100000;
                (*(s32 *)((char *)(temp_t7_27) + 4)) = (s32) (*(s32 *)((char *)(temp_t8) + 0x10));
                (*(s32 *)((char *)(temp_t7_27) + 8)) = 0xF5100000;
                (*(s32 *)((char *)(temp_t7_28) + 4)) = 0x07080200;
                (*(s32 *)((char *)(temp_t7_28) + 8)) = 0xE6000000;
                (*(s32 *)((char *)(temp_t7_29) + 4)) = 0;
                (*(s32 *)((char *)(temp_t7_29) + 8)) = 0xF3000000;
                temp_a0_5 = (*(u8 *)((char *)(temp_t8) + 0xC));
                temp_t7_31 = temp_t7_30 + 8;
                var_v0_6 = temp_a0_5;
                if ((s32) temp_a0_5 < 0) {
                    var_v0_6 = temp_a0_5 + 3;
                }
                temp_v0 = (s32) var_v0_6 >> 2;
                var_a1_2 = 0x800;
                if (temp_v0 > 0) {
                    var_a1_2 = temp_v0 + 0x7FF;
                }
                temp_a0_6 = (*(u8 *)((char *)(temp_t8) + 0xC));
                var_v1_4 = (temp_a0_6 * (*(u8 *)((char *)(temp_t8) + 0xD))) - 1;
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
                temp_t7_32 = temp_t7_31 + 8;
                var_a1 = temp_t7_32;
                temp_t7_33 = temp_t7_32 + 8;
                (*(s32 *)((char *)(temp_t7_30) + 4)) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_7);
                (*(s32 *)((char *)(temp_t7_30) + 8)) = 0xE7000000;
                (*(s32 *)((char *)(temp_t7_31) + 4)) = 0;
                var_v1_2 = 0xF5100000;
                (*(s32 *)((char *)(var_a1) + 4)) = 0x80200;
                var_a0_2 = temp_t7_33;
                var_t7 = temp_t7_33 + 8;
                var_v0_4 = (*(u8 *)((char *)(temp_t8) + 0xC)) * 2;
                goto block_57;
            }
            break;
        }
        D_8006E034 = 1;
        D_8006E038 = arg1;
        return var_v0;
    }
block_3:
    return arg0;
}
