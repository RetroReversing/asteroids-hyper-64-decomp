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

M2C_UNK drawTextString(M2C_UNK, s32 *, M2C_UNK32 *); /* extern */
M2C_UNK buildPositionMatrix(M2C_UNK *, M2C_UNK32 *, s32 *); /* extern */
M2C_UNK func_800156C4(M2C_UNK);                     /* extern */
M2C_UNK drawFontString(s32 *, M2C_UNK, M2C_UNK, M2C_UNK, s8 *, s32, s32); /* extern */
M2C_UNK memSet(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(s32 *, M2C_UNK *, u32);             /* extern */
extern M2C_UNK D_800036D8;
extern M2C_UNK D_80003784;
extern M2C_UNK D_80003790;
extern M2C_UNK D_8000379C;
extern M2C_UNK D_800037A4;
extern M2C_UNK D_800037AC;
extern M2C_UNK D_800037B4;
extern M2C_UNK32 D_800037C0;
extern M2C_UNK32 D_800037C4;
extern M2C_UNK32 D_800037C8;
extern M2C_UNK32 D_800037CC;
extern void *gDisplayListPtr;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern u32 sHighScoresAlt;
extern u32 playerScores;
extern u32 D_8007F900;
extern u32 D_8007F904;
extern u32 D_8007F908;
extern M2C_UNK D_8007F99C;
extern u8 sTwoPlayerMode;
extern s32 D_8007FC90;
extern s32 sFireCooldownActive;
extern s32 sActionPressPending;
extern s32 sAltEntryCooldownActive;
extern s32 sEntryCooldownActive;
extern s32 D_8007FCA4;
extern s32 D_8007FCA8;
extern s32 sAltCooldownActive;
extern s32 D_8007FCB0;
extern s32 D_8007FCB4;
extern s32 sCooldownActive;
extern s32 D_8007FCBC;

void func_80024724(void) {
    s8 sp20[3];
    s32 sp28;
    s16 sp2C;                                       /* compiler-managed */
    s8 sp2E;
    s8 sp30;
    M2C_UNK sp128;
    M2C_UNK32 sp138;
    M2C_UNK32 sp13C;
    M2C_UNK32 sp140;
    s32 sp148;
    s32 sp14C;
    s32 sp150;
    s32 sp158;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    M2C_UNK var_a2_2;
    M2C_UNK32 temp_fs0;
    M2C_UNK32 temp_fs1;
    u32 var_v1;
    void *temp_t0;
    void *temp_t1;
    void *temp_v0;
    void *temp_v1;

    if ((D_8006DFA0 == 0) || (D_8006DFA8 != 6)) {
        sp20[0] = M2C_FIELD(&D_800036D8, s8 *, 0);
        sp20[1] = M2C_FIELD(&D_800036D8, s8 *, 1);
        sp20[2] = M2C_FIELD(&D_800036D8, s8 *, 2);
        if (D_8006DF60 != 0) {
            temp_v1 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xD9C0F9FB;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            temp_v0 = temp_v1 + 8;
            temp_t0 = temp_v1 + 0x10;
            M2C_FIELD(temp_v1, s32 *, 4) = 0xFFFDF6FB;
            temp_t1 = temp_v1 + 0x18;
            gDisplayListPtr = temp_v1;
            gDisplayListPtr = temp_v0;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFCFFFFFF;
            M2C_FIELD(temp_v1, s32 *, 8) = 0xE200001C;
            M2C_FIELD(temp_v0, s32 *, 4) = 0x507248;
            M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFA000000;
            gDisplayListPtr = temp_t0;
            gDisplayListPtr = temp_t1;
            gDisplayListPtr = temp_v1 + 0x20;
            M2C_FIELD(temp_t0, s32 *, 4) = 0x505050FF;
            M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE7000000;
            M2C_FIELD(temp_t1, s32 *, 4) = 0;
            memSet(&sp128, 0, 0xC);
            sp138 = M2C_FIELD(&D_80003784, M2C_UNK32 *, 0);
            sp13C = M2C_FIELD(&D_80003784, M2C_UNK32 *, 4);
            sp140 = M2C_FIELD(&D_80003784, M2C_UNK32 *, 8);
            sp148 = M2C_FIELD(&D_80003790, s32 *, 0);
            sp14C = M2C_FIELD(&D_80003790, s32 *, 4);
            sp150 = M2C_FIELD(&D_80003790, s32 *, 8);
            buildPositionMatrix(&sp128, &sp138, &sp148);
            func_800156C4(0);
            sprintf(&sp28, &D_8000379C, playerScores);
            temp_fs0 = D_800037C4;
            temp_fs1 = D_800037C8;
            sp13C = temp_fs0;
            sp140 = temp_fs1;
            sp138 = D_800037C0;
            drawTextString(0, &sp28, &sp138);
            var_v1 = playerScores;
            if ((u32) sHighScoresAlt >= var_v1) {
                var_v1 = sHighScoresAlt;
            }
            sprintf(&sp28, &D_8000379C, var_v1);
            sp13C = temp_fs0;
            sp140 = temp_fs1;
            sp138 = D_800037CC;
            drawTextString(0, &sp28, &sp138);
            return;
        }
        if ((sTwoPlayerMode == 0) || (M2C_FIELD(&D_8007F99C, s32 *, 0) != 0)) {
            sprintf(&sp28, &D_8000379C, playerScores);
            drawFontString(&sp28, 0x1E, 0x11, 0x3FA66666, sp20, 0, 0);
        }
        if (sTwoPlayerMode == 1) {
            if (D_80072804 != 0) {
                sprintf(&sp158, &D_8000379C, D_8007F900);
                var_a2 = 0x11;
                goto block_20;
            }
            if (D_8007280C != 0) {
                if (M2C_FIELD(&D_8007F99C, s32 *, 4) != 0) {
                    sprintf(&sp158, &D_8000379C, D_8007F900);
                    drawFontString(&sp158, 0xE8, 0x11, 0x3FA66666, sp20, 0, 0);
                }
                if (M2C_FIELD(&D_8007F99C, s32 *, 8) != 0) {
                    sprintf(&sp158, &D_8000379C, D_8007F904);
                    drawFontString(&sp158, 0x1E, 0xDC, 0x3FA66666, sp20, 0, 0);
                }
                if (D_80072808 == 0) {
                    if (M2C_FIELD(&D_8007F99C, s32 *, 0xC) != 0) {
                        sprintf(&sp158, &D_8000379C, D_8007F908);
                        var_a2 = 0xDC;
block_20:
                        drawFontString(&sp158, 0xE8, var_a2, 0x3FA66666, sp20, 0, 0);
                    }
                }
            }
        }
        if (sTwoPlayerMode == 0) {
            if ((D_8006DFA0 == 0) || (D_8006DFA8 != 6)) {
                if (D_8007FC90 != 0) {
                    sp28 = M2C_FIELD(&D_800037A4, s32 *, 0);
                    sp2C = M2C_FIELD(&D_800037A4, s16 *, 4);
                    drawFontString(&sp28, 0x1E, 0x5A, 0x3FA66666, sp20, 0, 0);
                }
                if (sFireCooldownActive != 0) {
                    sp28 = M2C_FIELD(&D_800037AC, s32 *, 0);
                    sp2C = M2C_FIELD(&D_800037AC, s16 *, 4);
                    sp2E = M2C_FIELD(&D_800037AC, s8 *, 6);
                    drawFontString(&sp28, 0x1E, 0x64, 0x3FA66666, sp20, 0, 0);
                }
                if (sActionPressPending != 0) {
                    var_a1 = 0x1E;
                    var_a2_2 = 0x6E;
                    goto block_55;
                }
            }
        } else {
            if (D_8007FC90 != 0) {
                sp28 = M2C_FIELD(&D_800037A4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037A4, s16 *, 4);
                drawFontString(&sp28, 0x19, 0x28, 0x3FA66666, sp20, 0, 0);
            }
            if (sFireCooldownActive != 0) {
                sp28 = M2C_FIELD(&D_800037AC, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037AC, s16 *, 4);
                sp2E = M2C_FIELD(&D_800037AC, s8 *, 6);
                drawFontString(&sp28, 0x19, 0x32, 0x3FA66666, sp20, 0, 0);
            }
            if (sActionPressPending != 0) {
                sp28 = M2C_FIELD(&D_800037B4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037B4, s32 *, 4);
                sp30 = M2C_FIELD(&D_800037B4, s8 *, 8);
                drawFontString(&sp28, 0x19, 0x3C, 0x3FA66666, sp20, 0, 0);
            }
            if (sAltEntryCooldownActive != 0) {
                sp28 = M2C_FIELD(&D_800037A4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037A4, s16 *, 4);
                drawFontString(&sp28, 0xFF, 0x28, 0x3FA66666, sp20, 0, 0);
            }
            if (sEntryCooldownActive != 0) {
                sp28 = M2C_FIELD(&D_800037AC, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037AC, s16 *, 4);
                sp2E = M2C_FIELD(&D_800037AC, s8 *, 6);
                drawFontString(&sp28, 0xF5, 0x32, 0x3FA66666, sp20, 0, 0);
            }
            if (D_8007FCA4 != 0) {
                sp28 = M2C_FIELD(&D_800037B4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037B4, s32 *, 4);
                sp30 = M2C_FIELD(&D_800037B4, s8 *, 8);
                drawFontString(&sp28, 0xE1, 0x3C, 0x3FA66666, sp20, 0, 0);
            }
            if (D_8007FCA8 != 0) {
                sp28 = M2C_FIELD(&D_800037A4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037A4, s16 *, 4);
                drawFontString(&sp28, 0x19, 0xC8, 0x3FA66666, sp20, 0, 0);
            }
            if (sAltCooldownActive != 0) {
                sp28 = M2C_FIELD(&D_800037AC, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037AC, s16 *, 4);
                sp2E = M2C_FIELD(&D_800037AC, s8 *, 6);
                drawFontString(&sp28, 0x19, 0xBE, 0x3FA66666, sp20, 0, 0);
            }
            if (D_8007FCB0 != 0) {
                sp28 = M2C_FIELD(&D_800037B4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037B4, s32 *, 4);
                sp30 = M2C_FIELD(&D_800037B4, s8 *, 8);
                drawFontString(&sp28, 0x19, 0xB4, 0x3FA66666, sp20, 0, 0);
            }
            if (D_8007FCB4 != 0) {
                sp28 = M2C_FIELD(&D_800037A4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037A4, s16 *, 4);
                drawFontString(&sp28, 0xFF, 0xC8, 0x3FA66666, sp20, 0, 0);
            }
            if (sCooldownActive != 0) {
                sp28 = M2C_FIELD(&D_800037AC, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037AC, s16 *, 4);
                sp2E = M2C_FIELD(&D_800037AC, s8 *, 6);
                drawFontString(&sp28, 0xF5, 0xBE, 0x3FA66666, sp20, 0, 0);
            }
            if (D_8007FCBC != 0) {
                var_a1 = 0xE1;
                var_a2_2 = 0xB4;
block_55:
                sp28 = M2C_FIELD(&D_800037B4, s32 *, 0);
                sp2C = M2C_FIELD(&D_800037B4, s32 *, 4);
                sp30 = M2C_FIELD(&D_800037B4, s8 *, 8);
                drawFontString(&sp28, var_a1, var_a2_2, 0x3FA66666, sp20, 0, 0);
            }
        }
    }
}
