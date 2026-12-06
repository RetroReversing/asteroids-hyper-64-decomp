#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxC;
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

void drawFontString(u8 *, s32, s32, f32, s32, s32, s32);
#define drawFontString(text,x,y,scale,color,sheet,center) drawFontString(text,x,y,1.3f,color,sheet,center)
void drawFontStringDefault(u8 *, s32, s32, s32, s32, s32); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
M2C_UNK drawModel(M2C_UNK, M2C_UNK *, s16 *, f32 *, s32 *); /* extern */
M2C_UNK drawHudIcon(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80024FCC();                            /* extern */
M2C_UNK sprintf(f32 *, M2C_UNK *, u32);             /* extern */
extern M2C_UNK D_800036D8;
extern M2C_UNK D_800036DC;
extern M2C_UNK D_800036E8;
extern M2C_UNK D_800036F4;
extern u8 D_800036FC;
extern M2C_UNK D_80003718;
extern M2C_UNK D_8000371C;
extern M2C_UNK D_80003730;
extern M2C_UNK D_80003744;
extern M2C_UNK D_80003758;
extern M2C_UNK D_8000376C;
extern f32 D_80003780;
extern GfxC *gDisplayListPtr;
extern s32 D_8006DF18;
extern s32 D_8006DF34;
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern M2C_UNK D_8006E12C;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern u32 D_8007F90C;
extern u32 D_8007F910;
extern u32 D_8007F914;
extern u32 D_8007F918;
extern s32 D_8007F99C;
extern s32 sMarker1Enabled;
extern s32 sMarker2Enabled;
extern s32 sMarker3Enabled;
extern s32 sTimedEffectActive;
extern u8 sTwoPlayerMode;
extern s32 sRegenPhase0;
extern s32 sRegenPhase1;
extern s32 sRegenPhase2;
extern s32 sRegenPhase3;
extern s32 sSoundOverrideMode;
extern s32 sSoundPage;

typedef struct { s32 f0; s32 f4; s32 f8; } PtrRec_gDisplayListPtr;
void drawHudOverlay(void) {
    /* Draws the in-game HUD each frame: ship count, scores, enemy markers and ship regeneration messages. */
    struct {
        s8 color[8];
        u8 scratch[0x100];
        s32 regen[12];
        u8 score[0x100];
    } hud;
#define fontColor hud.color[0]
#define modelPos (*(f32 *)hud.scratch)
#define modelRot (*(s16 *)(hud.scratch+16))
#define modelScale ((s32 *)(hud.scratch+32))
#define demoText (*(s32 *)(hud.scratch+48))
#define scoreBuf hud.score[0]
#undef M2C_BITWISE
#define M2C_BITWISE(type, expr) (*(type *)&(expr))
#define sprintf(dest, fmt, val) sprintf((f32 *)(dest), fmt, val)
    s32 iconVariant;
    u8 *p2ScoreCursorA;
    u8 *p2ScoreCursorB;
    u8 *marker1CursorA;
    u8 *marker1CursorB;
    u8 *marker3CursorA;
    u8 *marker3CursorB;
    s32 textX;
    s32 textY;
    s32 p2DigitCount;
    s32 marker1DigitCount;
    s32 marker3DigitCount;
    u32 modelCount;
    u32 i;

    typedef struct { s8 r, g, b; } HudRGB;
    typedef struct { s32 word[3]; } HudVec;
    typedef struct { s32 word[4]; s16 tail; } HudMsg18;
    typedef struct { s32 word[5]; } HudMsg20;
    typedef struct { s32 word; s8 tail; } HudMsg5;
    *(HudRGB *)hud.color = *(const HudRGB *)&D_800036D8;
    if (sSlotLocked != 0) {
        GfxC *c;
        c = gDisplayListPtr++;
        c->w0 = 0xD9C0F9FB;
        c->w1 = 0;
        c = gDisplayListPtr++;
        c->w0 = 0xFCFFFFFF;
        c->w1 = 0xFFFDF6FB;
        c = gDisplayListPtr++;
        c->w0 = 0xE200001C;
        c->w1 = 0x507248;
        c = gDisplayListPtr++;
        c->w0 = 0xFA000000;
        c->w1 = 0x505050FF;
        c = gDisplayListPtr++;
        c->w0 = 0xE7000000;
        c->w1 = 0;
        *(HudVec *)hud.scratch = *(const HudVec *)&D_800036DC;
        modelCount = D_8007F90C;
        memSet(&modelRot, 0, 0xCU);
        *(HudVec *)modelScale = *(const HudVec *)&D_800036E8;
        for (i = 0; i < modelCount; i++) {
            drawModel(0, &D_8006E12C, &modelRot, &modelPos, modelScale);
            modelPos += 7.0f;
        }
    } else if ((D_8006DFA0 == 0) || (__builtin_memcpy(&demoText, &D_800036F4, 5), drawFontStringDefault((u8 *) &demoText, 0x8C, 0x28, 0x3FA66666, (s32) &fontColor, 0), (D_8006DFA8 != 6))) {
        if (sTimedEffectActive != 0) {
            if (D_8006DF34 == 0) {
                drawFontString(&D_800036FC, 0x23, 0x5A, 0x3FA66666, (s32) &fontColor, 0, 0);
            }
        }
        if (sTwoPlayerMode == 0) {
            drawHudIcon(0x1E, 0x23, 0);
            sprintf(&modelPos, &D_80003718, D_8007F90C);
            textX = 0x34;
            textY = 0x25;
            drawFontString((u8 *) &modelPos, textX, textY, 0x3FA66666, (s32) &fontColor, 0, 0);
        } else {
            if (D_8007F99C != 0) {
                if (sSoundOverrideMode == 0) {
                    iconVariant = 0;

                drawHudIcon(0x6E, 0xF, iconVariant);} else {
                    iconVariant = 1;

                drawHudIcon(0x6E, 0xF, iconVariant);}
                sprintf(&modelPos, &D_80003718, D_8007F90C);
                textX = 0x82;
                textY = 0x11;
                drawFontString((u8 *) &modelPos, textX, textY, 0x3FA66666, (s32) &fontColor, 0, 0);
            }
        }
        if (sTwoPlayerMode == 1) {
            if (D_80072804 != 0) {
                p2DigitCount = 0;
                if (sSoundOverrideMode == 0) {
                    drawHudIcon(0xCA, 0xF, 0);
                    p2ScoreCursorA = &scoreBuf;
                    sprintf(p2ScoreCursorA, &D_80003718, D_8007F910);
                    if (M2C_BITWISE(u8, scoreBuf) != 0) {
                        do {
                            p2ScoreCursorA += 1;
                            p2DigitCount += 1;
                        } while (*p2ScoreCursorA != 0);
                    }
                    if (p2DigitCount == 1) {
                        drawFontString(hud.score, 0xC0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                    } else if (p2DigitCount == 2) {
                        drawFontString(hud.score, 0xB9, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                    } else if (p2DigitCount == 3) {
                        drawFontString(hud.score, 0xB0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                    }
                } else {
                    drawHudIcon(0xCA, 0xF, 2);
                    p2ScoreCursorB = &scoreBuf;
                    sprintf(p2ScoreCursorB, &D_80003718, D_8007F910);
                    if (M2C_BITWISE(u8, scoreBuf) != 0) {
                        do {
                            p2ScoreCursorB += 1;
                            p2DigitCount += 1;
                        } while (*p2ScoreCursorB != 0);
                    }
                    if (p2DigitCount == 1) {
                        drawFontString(hud.score, 0xC0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                    } else if (p2DigitCount == 2) {
                        drawFontString(hud.score, 0xB9, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                    } else if (p2DigitCount == 3) {
                        drawFontString(hud.score, 0xB0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                    }
                }
            } else if (D_8007280C != 0) {
                if (sMarker1Enabled != 0) {
                    marker1DigitCount = 0;
                    if (sSoundOverrideMode == 0) {
                        drawHudIcon(0xCA, 0xF, 0);
                        marker1CursorA = &scoreBuf;
                        sprintf(marker1CursorA, &D_80003718, D_8007F910);
                        if (M2C_BITWISE(u8, scoreBuf) != 0) {
                            do {
                                marker1CursorA += 1;
                                marker1DigitCount += 1;
                            } while (*marker1CursorA != 0);
                        }
                        if (marker1DigitCount == 1) {
                            drawFontString(hud.score, 0xC0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker1DigitCount == 2) {
                            drawFontString(hud.score, 0xB9, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker1DigitCount == 3) {
                            drawFontString(hud.score, 0xB0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                        }
                    } else {
                        drawHudIcon(0xCA, 0xF, 2);
                        marker1CursorB = &scoreBuf;
                        sprintf(marker1CursorB, &D_80003718, D_8007F910);
                        if (M2C_BITWISE(u8, scoreBuf) != 0) {
                            do {
                                marker1CursorB += 1;
                                marker1DigitCount += 1;
                            } while (*marker1CursorB != 0);
                        }
                        if (marker1DigitCount == 1) {
                            drawFontString(hud.score, 0xC0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker1DigitCount == 2) {
                            drawFontString(hud.score, 0xB9, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker1DigitCount == 3) {
                            drawFontString(hud.score, 0xB0, 0x11, 0x3FA66666, (s32) &fontColor, 0, 0);
                        }
                    }
                }
                if (sMarker2Enabled != 0) {
                    if (sSoundOverrideMode == 0) {
                        drawHudIcon(0x6E, 0xD7, 0);
                    } else {
                        drawHudIcon(0x6E, 0xD7, 3);
                    }
                    sprintf(&scoreBuf, &D_80003718, D_8007F914);
                    drawFontString((u8 *) &scoreBuf, 0x82, 0xDC, 0x3FA66666, (s32) &fontColor, 0, 0);
                }
                if ((D_80072808 == 0) && (sMarker3Enabled != 0)) {
                    marker3DigitCount = 0;
                    if (sSoundOverrideMode == 0) {
                        drawHudIcon(0xCA, 0xD7, 0);
                        marker3CursorA = &scoreBuf;
                        sprintf(marker3CursorA, &D_80003718, D_8007F918);
                        if (M2C_BITWISE(u8, scoreBuf) != 0) {
                            do {
                                marker3CursorA += 1;
                                marker3DigitCount += 1;
                            } while (*marker3CursorA != 0);
                        }
                        if (marker3DigitCount == 1) {
                            drawFontString(hud.score, 0xC0, 0xDC, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker3DigitCount == 2) {
                            drawFontString(hud.score, 0xB9, 0xDC, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker3DigitCount == 3) {
                            drawFontString(hud.score, 0xB0, 0xDC, 0x3FA66666, (s32) &fontColor, 0, 0);
                        }
                    } else {
                        drawHudIcon(0xCA, 0xD7, 4);
                        marker3CursorB = &scoreBuf;
                        sprintf(marker3CursorB, &D_80003718, D_8007F918);
                        if (M2C_BITWISE(u8, scoreBuf) != 0) {
                            do {
                                marker3CursorB += 1;
                                marker3DigitCount += 1;
                            } while (*marker3CursorB != 0);
                        }
                        if (marker3DigitCount == 1) {
                            drawFontString(hud.score, 0xC0, 0xDC, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker3DigitCount == 2) {
                            drawFontString(hud.score, 0xB9, 0xDC, 0x3FA66666, (s32) &fontColor, 0, 0);
                        } else if (marker3DigitCount == 3) {
                            drawFontString(hud.score, 0xB0, 0xDC, 0x3FA66666, (s32) &fontColor, 0, 0);
                        }
                    }
                }
            }
        }
        func_80024FCC();
        if (D_8006DF18 != 3) {
            if (sRegenPhase0 != 0) {
                if (sTwoPlayerMode == 0) {
                    if (sSoundPage == 5) {
                        __builtin_memcpy((s32 *)hud.scratch, &D_8000371C, 18);
                        drawFontString(hud.scratch, 0x1E, 0x3C, 0x3FA66666, (s32) &fontColor, 0, 0);
                    } else {
                        __builtin_memcpy((s32 *)hud.scratch, &D_8000371C, 18);
                        drawFontString(hud.scratch, 0x1E, 0x46, 0x3FA66666, (s32) &fontColor, 0, 0);
                    }
                } else {
                    *(HudMsg20 *)hud.regen = *(const HudMsg20 *)&D_80003730;
                    drawFontString((u8 *)hud.regen, 0x1E, 0x50, 0x3FA66666, (s32) &fontColor, 0, 0);
                }
            }
            if (sRegenPhase1 != 0) {
                *(HudMsg20 *)hud.regen = *(const HudMsg20 *)&D_80003744;
                drawFontString((u8 *)hud.regen, 0x1E, 0x64, 0x3FA66666, (s32) &fontColor, 0, 0);
            }
            if (sRegenPhase2 != 0) {
                *(HudMsg20 *)hud.regen = *(const HudMsg20 *)&D_80003758;
                drawFontString((u8 *)hud.regen, 0x1E, 0x6E, 0x3FA66666, (s32) &fontColor, 0, 0);
            }
            if (sRegenPhase3 != 0) {
                *(HudMsg20 *)hud.regen = *(const HudMsg20 *)&D_8000376C;
                drawFontString((u8 *)hud.regen, 0x1E, 0x78, 0x3FA66666, (s32) &fontColor, 0, 0);
            }
        }
    }
}
