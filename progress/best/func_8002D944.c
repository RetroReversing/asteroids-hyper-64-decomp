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

M2C_UNK drawFontString(); /* extern */
M2C_UNK drawFontStringAlt(M2C_UNK *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK drawTextString(M2C_UNK, M2C_UNK *, f32 *);   /* extern */
M2C_UNK buildPositionMatrix(f32 *, f32 *, s32 *, void *); /* extern */
M2C_UNK func_800156C4(M2C_UNK);                     /* extern */
M2C_UNK func_80022BD4(); /* extern */
M2C_UNK func_80023340(void *, s32, s32, M2C_UNK, s8 *, s32); /* extern */
M2C_UNK drawMenuIconColumn();                            /* extern */
s32 strCompare(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK memSet(f32 *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK D_800038E4;
extern M2C_UNK D_800038E8;
extern M2C_UNK D_800039A4;
extern M2C_UNK D_800039E8;
extern M2C_UNK sCreditsEndText;
extern M2C_UNK D_80004224;
extern M2C_UNK D_80004230;
extern f32 D_80004248;
extern f32 D_8000424C;
extern void *gDisplayListPtr;
extern s32 D_8006DF58;
extern s32 D_8006DF5C;
extern s32 D_8006DF60;
extern s32 D_80072800;
extern u8 D_80072818;
extern s32 D_80072828;
extern u32 D_8007282C;
extern s32 D_80072834;
extern s32 D_800728C8;
extern s32 D_800728D4;
extern u32 D_800728D8;
extern s32 D_800728DC;
extern M2C_UNK D_80072A80;
extern s32 sStateCounter;

void func_8002D944(void *arg0) {
    s8 sp20;
    s8 sp21;
    s8 sp22;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    M2C_UNK *temp_a0_2;
    M2C_UNK *temp_s6;
    M2C_UNK *temp_s7;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    f32 temp_fs0;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a1;
    s32 var_a2;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    u32 temp_v0_2;
    u32 temp_v1_4;
    u32 var_v0;
    void *temp_a0;
    void *temp_a3;
    void *temp_t0;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    var_s3 = 0;
    var_s5 = 0;
    var_s2 = 0;
    sp20 = M2C_FIELD(&D_800038E4, s8 *, 0);
    sp21 = M2C_FIELD(&D_800038E4, s8 *, 1);
    sp22 = M2C_FIELD(&D_800038E4, s8 *, 2);
    memSet(&sp28, 0, 0xC);
    memSet(&sp38, 0, 0xC);
    sp48 = M2C_FIELD(&D_800038E8, s32 *, 0);
    sp4C = M2C_FIELD(&D_800038E8, s32 *, 4);
    sp50 = M2C_FIELD(&D_800038E8, s32 *, 8);
    if (((u32) D_8007282C < 3U) || (D_8007282C == 4) || (D_8007282C == 9) || (D_8007282C == 0xC) || (D_8007282C == 0xD) || (D_8007282C == 0x12) || (D_8007282C == 0x10)) {
        var_s3 = 1;
    }
    if (D_8006DF60 != 0) {
        temp_v1 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xD9C0F9FB;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
        temp_v0 = temp_v1 + 8;
        temp_a3 = temp_v1 + 0x10;
        M2C_FIELD(temp_v1, s32 *, 4) = 0xFFFDF6FB;
        temp_t0 = temp_v1 + 0x18;
        gDisplayListPtr = temp_v1;
        gDisplayListPtr = temp_v0;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_v0, s32 *, 4) = 0x507248;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFA000000;
        gDisplayListPtr = temp_a3;
        gDisplayListPtr = temp_t0;
        gDisplayListPtr = temp_v1 + 0x20;
        M2C_FIELD(temp_a3, s32 *, 4) = 0x505050FF;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE7000000;
        M2C_FIELD(temp_t0, s32 *, 4) = 0;
        sp30 = D_80004248;
        buildPositionMatrix(&sp38, &sp28, &sp48, temp_a3);
        func_800156C4(0);
        if (D_80072834 == 0) {
            var_s0 = (0 * 8 * 8) + arg0;
loop_11:
            if (strCompare(var_s0, &sCreditsEndText) != 0) {
                if (D_8007282C == 7) {
                    if ((D_80072834 == 0) || (var_s2 != 1)) {
                        goto block_16;
                    }
                } else {
block_16:
                    if (var_s2 == D_80072828) {
                        temp_v1_2 = gDisplayListPtr;
                        gDisplayListPtr += 8;
                        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_v1_2, s32 *, 4) = -1;
                    } else {
                        temp_a0 = gDisplayListPtr;
                        gDisplayListPtr += 8;
                        M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(temp_a0, s32 *, 4) = 0x505050FF;
                    }
                    temp_v1_3 = gDisplayListPtr;
                    gDisplayListPtr += 8;
                    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
                    sp28 = (f32) M2C_FIELD(var_s0, s32 *, 0x40);
                    sp2C = (f32) M2C_FIELD(var_s0, s32 *, 0x44);
                    drawTextString(0, var_s0, &sp28);
                }
                var_s0 += 18;
                var_s2 += 1;
                goto loop_11;
            }
        }
    } else {
        if (D_8007282C == 0x10) {
            temp_fs0 = D_8000424C;
            drawFontString(&D_800039A4, 0x5A, 0x4B, temp_fs0, &sp20, 0, 1);
            drawFontString(&D_800039E8, 0x5A, 0x55, temp_fs0, &sp20, 0, 1);
        }
        temp_s7 = arg0 + 0x90;
        temp_s6 = arg0 + 0xD8;
        var_s0_2 = (0 * 8 * 8) + arg0;
loop_24:
        var_a0 = var_s0_2;
loop_25:
loop_26:
        if (strCompare(var_a0, &sCreditsEndText) != 0) {
            var_v0 = D_8007282C - 0xC;
            if ((D_8007282C == 7) && (var_v0 = D_8007282C - 0xC, (D_80072834 != 0))) {
                if (var_s2 == 1) {
                    var_s0_2 += 18;
                } else {
                    goto block_32;
                }
            } else {
block_32:
                if (var_v0 < 2U) {
                    if (var_s2 == D_80072828) {
                        drawFontString(var_s0_2, M2C_FIELD(var_s0_2, s32 *, 0x40), M2C_FIELD(var_s0_2, s32 *, 0x44), 1.0f, &sp20, 1, var_s3);
                        goto block_56;
                    }
                    if ((u32) (var_s2 - 2) < 2U) {
                        if ((var_s2 == 2) && (sStateCounter >= 3)) {
                            var_a1 = M2C_FIELD(temp_s7, s32 *, 0x40);
                            var_a2 = M2C_FIELD(temp_s7, s32 *, 0x44);
                            var_a0_2 = temp_s7;
                            goto block_59;
                        }
                        if (var_s2 != 3) {
                            goto block_44;
                        }
                        if (sStateCounter >= 4) {
                            var_a1 = M2C_FIELD(temp_s6, s32 *, 0x40);
                            var_a2 = M2C_FIELD(temp_s6, s32 *, 0x44);
                            var_a0_2 = temp_s6;
                            goto block_59;
                        }
block_44:
                        drawFontStringAlt(var_s0_2, M2C_FIELD(var_s0_2, s32 *, 0x40), M2C_FIELD(var_s0_2, s32 *, 0x44), 0x3F800000, var_s3);
                        var_s0_2 += 18;
                    } else {
                        goto block_58;
                    }
                } else if ((D_8007282C == 0xE) && (D_800728DC != 0)) {
                    if (var_s2 != 0) {
                        if (var_s2 == 9) {
                            var_s0_2 += 18;
                        } else {
                            temp_a1 = M2C_FIELD(var_s0_2, s32 *, 0x40);
                            temp_a2 = M2C_FIELD(var_s0_2, s32 *, 0x44);
                            temp_a0_2 = var_s0_2;
                            var_s0_2 += 18;
                            func_80022BD4(temp_a0_2, temp_a1, temp_a2, 0x3F800000, &sp20, var_s3);
                        }
                    } else {
                        goto block_53;
                    }
                } else if (var_s2 == 0) {
block_53:
                    func_80023340(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), 0x3F800000, &sp20, var_s3);
                    var_s0_2 += 18;
                } else if (var_s2 == D_80072828) {
                    drawFontString(var_s0_2, M2C_FIELD(var_s0_2, s32 *, 0x40), M2C_FIELD(var_s0_2, s32 *, 0x44), 1.0f, (s8 *)1, var_s3);
block_56:
                    var_s0_2 += 18;
                } else {
block_58:
                    var_a1 = M2C_FIELD(var_s0_2, s32 *, 0x40);
                    temp_a2 = M2C_FIELD(var_s0_2, s32 *, 0x44);
                    var_a0_2 = var_s0_2;
block_59:
                    var_s0_2 += 18;
                    func_80022BD4(var_a0_2, var_a1, temp_a2, 0x3F800000);
                }
            }
            var_s2 += 1;
            if (D_8007282C == 0) {
                if ((var_s2 == 5) && (D_8006DF5C == 0)) {
                    var_s5 = 1;
                    var_s0_2 = arg0 + 0x1B0;
                    var_s2 = 6;
                }
                if ((var_s2 == 6) && (D_8006DF58 == 0)) {
                    var_s5 = 1;
                    var_s0_2 = arg0 + 0x1F8;
                    var_s2 = 7;
                }
                if (var_s5 != 0) {
                    var_s5 = 0;
                    goto loop_24;
                }
                goto block_70;
            }
block_70:
            var_a0 = var_s0_2;
            if (D_8007282C == 0xE) {
                if (D_800728C8 == 0) {
                    if (D_800728D4 != 0) {
                        goto block_74;
                    }
                    goto loop_26;
                }
block_74:
                var_a0 = var_s0_2;
                if (var_s2 == 9) {
                    if (D_800728D4 != 0) {
                        func_80022BD4(&D_80004224, 0x75, 0xB9, 0x3F800000, &sp20, 1);
                        temp_v1_4 = D_800728D8;
                        temp_v0_2 = temp_v1_4 + 1;
                        D_800728D8 = temp_v0_2;
                        if (temp_v0_2 >= 0x97U) {
                            D_800728D4 = 0;
                            D_800728D8 = 0;
                        } else {
                            D_800728D8 = temp_v1_4 + 2;
                        }
                    } else {
                        func_80022BD4(&D_80004230, 0x41, 0xB9, 0x3F800000, &sp20, 0);
                    }
                } else {
                    goto loop_25;
                }
            } else {
                goto loop_25;
            }
        }
        if ((D_8007282C == 3) && (D_80072800 == 0)) {
            func_80022BD4(*(s32 *)((D_80072818 * 4) + &D_80072A80), 0x50, 0x46, 0x3F800000, &sp20, 0);
        }
        if (((u32) (D_8007282C - 5) < 2U) || (D_8007282C == 0x13) || (D_8007282C == 0x14)) {
            drawMenuIconColumn();
        }
    }
}
