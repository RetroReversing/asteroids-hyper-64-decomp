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

M2C_UNK drawFontString(s32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK sprintf(s32 *, M2C_UNK *, s32);             /* extern */
extern M2C_UNK D_800035A0;
extern M2C_UNK D_800035AC;
extern M2C_UNK D_800035C0;
extern M2C_UNK D_800035D0;
extern M2C_UNK D_800035E0;
extern M2C_UNK D_800035F4;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_800728A4;
extern M2C_UNK playerScores;
extern u32 D_8007F900;
extern u32 D_8007F904;
extern u32 D_8007F908;
extern s32 sLevelIndex;
extern s32 D_8007F99C;
extern s32 sMarker1Enabled;
extern s32 sMarker2Enabled;
extern s32 sMarker3Enabled;
extern u8 sTwoPlayerMode;

void func_80023740(s32 arg0) {
    s32 unksp2E;
    s32 sp20[4];
    s16 sp30;
    s8 sp32;
    M2C_UNK var_a1;
    s32 var_a2;
    u32 var_a0;
    u32 var_a0_2;

    if ((D_8006DF60 == 0) && (D_800728A4 == 0) && ((D_8006DFA0 == 0) || (D_8006DFA8 != 6))) {
        if (sTwoPlayerMode == 0) {
            sprintf(sp20, &D_800035A0, sLevelIndex + 1);
            var_a1 = 0x7D;
            goto block_51;
        }
        if (D_80072804 != 0) {
            if (M2C_FIELD(&playerScores, u32 *, 0) == M2C_FIELD(&playerScores, u32 *, 4)) {
                sp20[0] = M2C_FIELD(&D_800035AC, s32 *, 0);
                sp20[1] = M2C_FIELD(&D_800035AC, s32 *, 4);
                sp20[2] = M2C_FIELD(&D_800035AC, s32 *, 8);
                sp20[3] = M2C_FIELD(&D_800035AC, s32 *, 0xC);
                sp30 = M2C_FIELD(&D_800035AC, s16 *, 0x10);
                sp32 = M2C_FIELD(&D_800035AC, s8 *, 0x12);
                drawFontString(sp20, 0x50, 0x5A, 0x3FA66666, arg0, 0, 0);
                return;
            }
            if ((u32) M2C_FIELD(&playerScores, u32 *, 4) < (u32) M2C_FIELD(&playerScores, u32 *, 0)) {
                sp20[0] = M2C_FIELD(&D_800035C0, s32 *, 0);
                sp20[1] = M2C_FIELD(&D_800035C0, s32 *, 4);
                sp20[2] = M2C_FIELD(&D_800035C0, s32 *, 8);
                sp20[3] = M2C_FIELD(&D_800035C0, s16 *, 0xC);
                unksp2E = M2C_FIELD(&D_800035C0, s8 *, 0xE);
                drawFontString(sp20, 0x5F, 0x5A, 0x3FA66666, arg0, 0, 0);
                return;
            }
            sp20[0] = M2C_FIELD(&D_800035D0, s32 *, 0);
            sp20[1] = M2C_FIELD(&D_800035D0, s32 *, 4);
            sp20[2] = M2C_FIELD(&D_800035D0, s32 *, 8);
            sp20[3] = M2C_FIELD(&D_800035D0, s16 *, 0xC);
            unksp2E = M2C_FIELD(&D_800035D0, s8 *, 0xE);
            drawFontString(sp20, 0x5F, 0x5A, 0x3FA66666, arg0, 0, 0);
            return;
        }
        if (D_8007280C != 0) {
            if (D_80072808 != 0) {
                var_a2 = 0;
                if (M2C_FIELD(&playerScores, u32 *, 0) == M2C_FIELD(&playerScores, u32 *, 4)) {
                    if (M2C_FIELD(&playerScores, u32 *, 0) == M2C_FIELD(&playerScores, s32 *, 8)) {
                        sp20[0] = M2C_FIELD(&D_800035E0, s32 *, 0);
                        sp20[1] = M2C_FIELD(&D_800035E0, s32 *, 4);
                        sp20[2] = M2C_FIELD(&D_800035E0, s32 *, 8);
                        sp20[3] = M2C_FIELD(&D_800035E0, s32 *, 0xC);
                        sp30 = M2C_FIELD(&D_800035E0, s16 *, 0x10);
                        drawFontString(sp20, 0x50, 0x5A, 0x3FA66666, arg0, 0, 0);
                        return;
                    }
                    goto block_18;
                }
block_18:
                var_a0 = 0;
                if ((D_8007F99C != 0) && ((u32) M2C_FIELD(&playerScores, u32 *, 0) > 0U)) {
                    var_a0 = M2C_FIELD(&playerScores, u32 *, 0);
                }
                if (sMarker1Enabled != 0) {
                    if (var_a0 < (u32) D_8007F900) {
                        var_a2 = 1;
                        var_a0 = D_8007F900;
                    }
                }
                if (sMarker2Enabled != 0) {
                    if (var_a0 < (u32) D_8007F904) {
                        var_a2 = 2;
                    }
                }
                goto block_50;
            }
            var_a2 = 0;
            if (M2C_FIELD(&playerScores, u32 *, 0) == M2C_FIELD(&playerScores, u32 *, 4)) {
                if ((M2C_FIELD(&playerScores, u32 *, 0) == M2C_FIELD(&playerScores, s32 *, 8)) && (M2C_FIELD(&playerScores, u32 *, 0) == M2C_FIELD(&playerScores, s32 *, 0xC))) {
                    sp20[0] = M2C_FIELD(&D_800035E0, s32 *, 0);
                    sp20[1] = M2C_FIELD(&D_800035E0, s32 *, 4);
                    sp20[2] = M2C_FIELD(&D_800035E0, s32 *, 8);
                    sp20[3] = M2C_FIELD(&D_800035E0, s32 *, 0xC);
                    sp30 = M2C_FIELD(&D_800035E0, s16 *, 0x10);
                    drawFontString(sp20, 0x50, 0x5A, 0x3FA66666, arg0, 0, 0);
                    return;
                }
                goto block_35;
            }
block_35:
            var_a0_2 = 0;
            if ((D_8007F99C != 0) && ((u32) M2C_FIELD(&playerScores, u32 *, 0) > 0U)) {
                var_a0_2 = M2C_FIELD(&playerScores, u32 *, 0);
            }
            if (sMarker1Enabled != 0) {
                if (var_a0_2 < (u32) D_8007F900) {
                    var_a2 = 1;
                    var_a0_2 = D_8007F900;
                }
            }
            if (sMarker2Enabled != 0) {
                if (var_a0_2 < (u32) D_8007F904) {
                    var_a2 = 2;
                    var_a0_2 = D_8007F904;
                }
            }
            if ((sMarker3Enabled != 0) && (var_a0_2 < (u32) D_8007F908)) {
                var_a2 = 3;
            }
block_50:
            sprintf(sp20, &D_800035F4, var_a2 + 1);
            var_a1 = 0x5F;
block_51:
            drawFontString(sp20, var_a1, 0x5A, 0x3FA66666, arg0, 0, 0);
        }
    }
}
