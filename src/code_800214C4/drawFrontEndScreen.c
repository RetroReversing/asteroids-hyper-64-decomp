#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

M2C_UNK drawFontString(void *, s32, s32, f32, ...); /* extern */
M2C_UNK func_80010FC0(u8);                          /* extern */
M2C_UNK playStereoSoundPair(u8, u8);                      /* extern */
M2C_UNK requestSlotLoad(M2C_UNK);                     /* extern */
s32 updateIdleAttractTimer();                         /* extern */
M2C_UNK drawMessageLog();                            /* extern */
M2C_UNK drawTextString(M2C_UNK, M2C_UNK *, f32 *);   /* extern */
M2C_UNK buildPositionMatrix(f32 *, f32 *, s32 *); /* extern */
M2C_UNK func_800156C4(M2C_UNK);                     /* extern */
M2C_UNK drawBackgroundTiles(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundPage(u8);                          /* extern */
s32 func_80021BC0();                       /* extern */
M2C_UNK drawFontStringSheet0(M2C_UNK *, M2C_UNK, M2C_UNK, f32, s8 *, s32); /* extern */
M2C_UNK drawFontStringDefault(void *, s32, s32, f32, ...); /* extern */
M2C_UNK initSessionState();                            /* extern */
M2C_UNK func_80027A58(M2C_UNK);                     /* extern */
M2C_UNK updateFrontEndMenuState();                            /* extern */
M2C_UNK drawMenuItems(s32);                         /* extern */
M2C_UNK drawIconMeterPanel();                            /* extern */
M2C_UNK drawHighScoreTable();                            /* extern */
M2C_UNK drawScrollingTextPage(s32);                         /* extern */
M2C_UNK func_8002EE48();                            /* extern */
M2C_UNK drawCreditsScroll(void);                   /* extern */
M2C_UNK func_8002F300(M2C_UNK, M2C_UNK, s16);       /* extern */
M2C_UNK drawControllerPakMenu();                            /* extern */
s32 strCompare(s32, M2C_UNK *);                  /* extern */
M2C_UNK memSet(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK playQuadrantSounds(u8, u8, u8, u8);         /* extern */
M2C_UNK playTriangleSounds(u8, u8, u8);             /* extern */
M2C_UNK sprintf(void *, const void *, ...);          /* extern */
#define sprintf(buf, fmt, value) sprintf(buf, fmt, (s32)value)
extern M2C_UNK D_800038E4;
extern M2C_UNK D_800038E8;
extern M2C_UNK D_800038F4;
extern M2C_UNK D_80003900;
extern M2C_UNK D_80003910;
extern M2C_UNK D_80003920;
extern M2C_UNK D_8000392C;
extern M2C_UNK D_80003940;
extern M2C_UNK D_8000395C;
extern M2C_UNK D_80003974;
extern M2C_UNK D_8000397C;
extern M2C_UNK D_80003994;
extern M2C_UNK D_800039A4;
extern M2C_UNK D_800039B8;
extern M2C_UNK D_800039CC;
extern M2C_UNK D_800039E8;
extern M2C_UNK D_800039FC;
extern M2C_UNK D_80003A00;
extern M2C_UNK D_80003A04;
extern M2C_UNK D_80003A18;
extern M2C_UNK D_80003A2C;
extern M2C_UNK D_80003A3C;
extern M2C_UNK D_80003A54;
extern M2C_UNK D_80003A68;
extern M2C_UNK D_80003A7C;
extern M2C_UNK D_80003A88;
extern M2C_UNK D_80003A9C;
extern M2C_UNK D_80003AB0;
extern M2C_UNK D_80003ACC;
extern M2C_UNK D_80003AE0;
extern M2C_UNK D_80003AF4;
extern M2C_UNK D_80003B08;
extern M2C_UNK D_80003B24;
extern M2C_UNK D_80003B40;
extern M2C_UNK D_80003B48;
extern M2C_UNK D_80003B64;
extern M2C_UNK D_80003B7C;
extern M2C_UNK D_80003B84;
extern M2C_UNK D_80003BA0;
extern M2C_UNK D_80003BB4;
extern M2C_UNK D_80003BCC;
extern M2C_UNK D_80003BE4;
extern M2C_UNK D_80003BF4;
extern M2C_UNK D_80003C0C;
extern M2C_UNK D_80003C24;
extern M2C_UNK D_80003C34;
extern M2C_UNK D_80003C44;
extern M2C_UNK D_80003C58;
extern M2C_UNK D_80003C68;
extern M2C_UNK D_80003C7C;
extern M2C_UNK D_80003C8C;
extern M2C_UNK D_80003CA8;
extern M2C_UNK D_80003CC4;
extern M2C_UNK D_80003CD8;
extern M2C_UNK D_80003CF0;
extern M2C_UNK D_80003D0C;
extern M2C_UNK D_80003D28;
extern M2C_UNK D_80003D48;
extern M2C_UNK D_80003D64;
extern M2C_UNK D_80003D80;
extern M2C_UNK D_80003D94;
extern M2C_UNK D_80003DAC;
extern M2C_UNK D_80003DC8;
extern M2C_UNK D_80003DDC;
extern M2C_UNK D_80003DF8;
extern M2C_UNK D_80003E08;
extern M2C_UNK sCreditsEndText;
extern M2C_UNK D_80003E24;
extern M2C_UNK D_80003E30;
extern M2C_UNK D_80003E48;
extern M2C_UNK D_80003E5C;
extern M2C_UNK D_80003E68;
extern M2C_UNK D_80003E74;
extern M2C_UNK D_80003E88;
extern M2C_UNK D_80003E94;
extern M2C_UNK D_80003EA8;
extern M2C_UNK D_80003EB4;
extern M2C_UNK D_80003EC8;
extern M2C_UNK D_80003ED4;
extern M2C_UNK D_80003EE8;
extern M2C_UNK D_80003EF0;
extern M2C_UNK D_80003F00;
extern M2C_UNK D_80003F0C;
extern M2C_UNK D_80003F20;
extern M2C_UNK D_80003F30;
extern M2C_UNK D_80003F40;
extern M2C_UNK D_80003F54;
extern M2C_UNK D_80003F60;
extern M2C_UNK D_80003F74;
extern M2C_UNK D_80003F8C;
extern M2C_UNK D_80003FA8;
extern M2C_UNK D_80003FBC;
extern M2C_UNK D_80003FD0;
extern M2C_UNK D_80003FE8;
extern M2C_UNK D_80004000;
extern M2C_UNK D_80004010;
extern M2C_UNK D_80004024;
extern M2C_UNK D_80004038;
extern M2C_UNK D_80004050;
extern M2C_UNK D_80004054;
extern M2C_UNK D_80004068;
extern M2C_UNK D_80004080;
extern M2C_UNK D_8000408C;
extern M2C_UNK D_800040A8;
extern M2C_UNK D_800040C4;
extern M2C_UNK D_800040D8;
extern f32 D_800040F0;
extern f32 D_800040F4;
extern f32 D_800040F8;
extern f32 D_800040FC;
extern f32 D_80004100;
extern f32 D_80004104;
extern f32 D_80004108;
extern f32 D_8000410C;
extern f32 D_80004110;
extern f32 D_80004114;
extern f32 D_80004118;
extern f32 D_8000411C;
extern f32 D_80004120;
extern f32 D_80004124;
extern f32 D_80004128;
extern f32 D_8000412C;
extern f32 D_80004130;
extern f32 D_80004134;
extern f32 D_80004138;
extern f32 D_8000413C;
extern f32 D_80004140;
extern f32 D_80004144;
extern f32 D_80004148;
extern f32 D_8000414C;
extern f32 D_80004150;
extern f32 D_80004154;
extern f32 D_80004158;
extern f32 D_8000415C;
extern f32 D_80004160;
extern f32 D_80004164;
extern f32 D_80004168;
extern f32 D_8000416C;
extern f32 D_80004170;
extern f32 D_80004174;
extern f32 D_80004178;
extern f32 D_8000417C;
extern f32 D_80004180;
extern s32 D_8006DE54;
extern s32 D_8006DEEC;
extern s32 D_8006DEF0;
extern s32 D_8006DEF4;
extern s32 D_8006DEF8;
extern s32 D_8006DF08;
typedef struct { u32 w0; u32 w1; } GfxCmd;
#define CMD(pkt, a, b) { GfxCmd *_g = (GfxCmd *)(pkt); _g->w0 = (a); _g->w1 = (b); }
extern GfxCmd *gDisplayListPtr;
extern s32 D_8006DF14;
extern s32 D_8006DF24;
extern s32 D_8006DF2C;
extern s32 D_8006DF3C;
extern s32 D_8006DF54;
extern s32 sSlotLocked;
extern u8 D_8006DFA8;
extern u32 D_800727FC;
extern s32 sEntryHold;
extern u8 sSavedLevelIndex;
extern u8 D_80072819;
extern u8 D_8007281A;
extern u8 D_8007281B;
extern s32 sSlotActionDone;
extern s32 D_80072820;
extern s32 D_80072824;
extern s32 sMenuSelection;
extern s32 sMenuScreen;
extern s32 D_80072830;
extern s32 gHighScoreInserted;
extern s32 sScrollActive;
extern s32 D_80072890;
extern s32 D_80072894;
extern s32 D_80072898;
extern u8 D_8007289C;
extern s32 D_800728A8;
extern s32 D_800728AC;
extern s16 D_800728B0;
extern s16 D_800728B2;
extern s32 D_800728B8;
extern s32 D_800728C0;
extern s32 D_800728C4;
extern s32 D_800728C8;
extern s32 D_800728DC;
extern s32 D_800728E0;
extern s32 sMenuPendingFlag;
extern s32 D_80072924;
extern s32 D_80072928;
extern s32 D_8007293C;
extern s32 D_80072940;
extern s32 D_80072944;
extern s32 sPakFileLimitHit;
extern s32 sPakOutOfSpace;
extern s32 D_80072950;
extern s32 D_80072954;
extern s32 sSaveBadFlag;
extern s32 sSaveBadCount;
extern s32 D_80072960;
extern s32 D_80072964;
extern s32 D_8007296C;
extern s32 D_80072970;
extern s32 D_80072974;
extern s32 D_80072978;
extern s32 D_8007297C;
extern s32 D_80072980;
extern M2C_UNK D_8007F90C;
extern u16 D_800F9CB0;
extern u16 D_800F9EC0;
extern void *D_800FA198[];
extern M2C_UNK playerScores;

#define D_800040F0 1.0f
#define D_800040F4 1.0f
#define D_800040F8 1.0f
#define D_800040FC 1.0f
#define D_80004100 1.0f
#define D_80004104 1.0f
#define D_80004108 1.0f
#define D_8000410C 1.0f
#define D_80004110 1.0f
#define D_80004114 1.0f
#define D_80004118 1.0f
#define D_8000411C 1.0f
#define D_80004120 1.0f
#define D_80004124 1.0f
#define D_80004128 1.0f
#define D_8000412C 1.0f
#define D_80004130 1.0f
#define D_80004134 1.0f
#define D_80004138 1.0f
#define D_8000413C 1.0f
#define D_80004140 1.0f
#define D_80004144 1.0f
#define D_80004148 1.0f
#define D_8000414C 1.0f
#define D_80004150 1.0f
#define D_80004154 1.0f
#define D_80004158 1.0f
#define D_8000415C 1.0f
#define D_80004174 1.0f
#define D_80004178 1.0f
#define D_8000417C 1.0f
#define D_80004180 1.0f
/* Draws the current front-end screen: picks the active screen from the state flags, draws its background tiles and text lines, and handles the screen transitions and scroll timers. */ void drawFrontEndScreen(void) {
    s32 k0, k1, k2, k3, k4, k5;
    u8 sp20[0x20];
    struct { struct { s8 r, g, b; } color; char pad[5]; f32 pos[4]; f32 rot[4]; s32 scale[3]; } locals;
#define sp40 locals.color
#define sp48 locals.pos[0]
#define sp4C locals.pos[1]
#define sp50 locals.pos[2]
#define sp58 locals.rot
#define sp68 locals.scale[0]
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_4;
    M2C_UNK *var_a0_5;
    M2C_UNK *var_a0_6;
    M2C_UNK var_a0_3;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    M2C_UNK var_a2_2;
    f32 temp_fs0;
    f32 temp_fs0_10;
    f32 temp_fs0_11;
    f32 temp_fs0_12;
    f32 temp_fs0_13;
    f32 temp_fs0_14;
    f32 temp_fs0_15;
    f32 temp_fs0_16;
    f32 temp_fs0_17;
    f32 temp_fs0_18;
    f32 temp_fs0_19;
    f32 temp_fs0_20;
    f32 temp_fs0_21;
    f32 temp_fs0_22;
    f32 temp_fs0_23;
    f32 temp_fs0_24;
    f32 temp_fs0_25;
    f32 temp_fs0_26;
    f32 temp_fs0_27;
    f32 temp_fs0_28;
    f32 temp_fs0_29;
    f32 temp_fs0_2;
    f32 temp_fs0_30;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs0_7;
    f32 temp_fs0_8;
    f32 temp_fs0_9;
    f32 var_a3;
    f32 var_a3_2;
    f32 var_a3_3;
    f32 var_a3_4;
    f32 var_fs0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v1_2;
    s32 var_s0;
    s32 i = 0;
    s32 var_s0_2;
    s32 var_v0;
    u32 temp_v0;
    u32 temp_v0_2;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t1;
    void *temp_v0_3;
    void *temp_v1;

    *(struct UiColor { s8 r, g, b; } *)&sp40 = *(struct UiColor *)&D_800038E4;
    memSet(&sp48, 0, 0xC);
    memSet(sp58, 0, 0xC);
    *(struct UiVector { s32 x, y, z; } *)&sp68 = *(struct UiVector *)&D_800038E8;
    if (sSlotActionDone == 0) {
        initSessionState();
        sSlotActionDone = 1;
    }
    if ((D_8006DF08 == 0) && (D_8006DEF4 == 0) && (D_8006DEF8 == 0)) {
        if (updateIdleAttractTimer() != 0) {
            setSoundPage(D_8006DFA8);
            D_8006DF3C = 1;
            D_8006DF14 = 2;
            D_8006DF24 = 1;
            return;
        }
        drawFontString(&D_800038F4, 0x1B, 0xCD, 1.0f, &sp40, 1, 1);
        return;
    }
    if (D_80072980 == 1) {
        if (D_80072820 == 0) {
            func_80027A58(3);
            D_80072820 = 1;
        }
j0:
        drawBackgroundTiles(0, 1);
        drawControllerPakMenu();
        updateFrontEndMenuState();
do { k0 = 0; } while (0); if (k0) goto j0;
        return;
    }
    if (D_80072960 != 0) {
        drawBackgroundTiles(0, 1);
        temp_fs0 = D_800040F0;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0, &sp40, 1);
        drawFontString(&D_80003910, 0x2D, 0x50, temp_fs0, &sp40, 0, 1);
        drawFontString(&D_80003920, 0x2D, 0xB4, temp_fs0, &sp40, 1, 1);
        updateFrontEndMenuState();
        return;
    }
    if (D_80072964 != 0) {
        drawBackgroundTiles(0, 1);
        temp_fs0_2 = D_800040F4;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_2, &sp40, 1);
        drawFontString(&D_8000392C, 0x2D, 0x50, temp_fs0_2, &sp40, 0, 1);
        drawFontString(&D_80003920, 0x2D, 0xB4, temp_fs0_2, &sp40, 1, 1);
        updateFrontEndMenuState();
        return;
    }
    if (D_80072974 != 0) {
        drawBackgroundTiles(0, 1);
        temp_fs0_3 = D_800040F8;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_3, &sp40, 1);
        drawFontString(&D_80003940, 0x2D, 0x50, temp_fs0_3, &sp40, 0, 1);
        if (D_800728C0 != 0) {
            drawFontString(&D_8000395C, 0x2D, 0x5A, temp_fs0_3, &sp40, 0, 1);
        }
        if (sSaveBadCount == 0) {
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_3, &sp40, 1, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_3, &sp40, 0, 1);
        } else if (sSaveBadCount == 1) {
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_3, &sp40, 0, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_3, &sp40, 1, 1);
        }
        updateFrontEndMenuState();
        return;
    }
    if ((D_80072978 != 0) || (D_8007297C != 0)) {
        drawBackgroundTiles(0, 1);
        temp_fs0_4 = D_800040FC;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_4, &sp40, 1);
        drawFontString(&D_800039A4, 0x2D, 0x50, temp_fs0_4, &sp40, 0, 1);
        drawFontString(&D_800039B8, 0x2D, 0x5A, temp_fs0_4, &sp40, 0, 1);
        if (sSaveBadCount == 0) {
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_4, &sp40, 1, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_4, &sp40, 0, 1);
        } else if (sSaveBadCount == 1) {
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_4, &sp40, 0, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_4, &sp40, 1, 1);
        }
        updateFrontEndMenuState();
        return;
    }
    if (D_8007296C != 0) {
        drawBackgroundTiles(0, 1);
        temp_fs0_5 = D_80004100;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_5, &sp40, 1);
        drawFontString(&D_800039CC, 0x2D, 0x50, temp_fs0_5, &sp40, 0, 1);
        drawFontString(&D_800039E8, 0x2D, 0x5A, temp_fs0_5, &sp40, 0, 1);
        if (D_80072970 == 0) {
            drawFontString(&D_800039FC, 0x2D, 0x78, temp_fs0_5, &sp40, 1, 1);
            drawFontString(&D_80003A00, 0x2D, 0x82, temp_fs0_5, &sp40, 0, 1);
        } else {
            drawFontString(&D_800039FC, 0x2D, 0x78, temp_fs0_5, &sp40, 0, 1);
            drawFontString(&D_80003A00, 0x2D, 0x82, temp_fs0_5, &sp40, 1, 1);
        }
        updateFrontEndMenuState();
        return;
    }
    temp_s0 = sPakFileLimitHit;
    if ((temp_s0 == 1) && (D_800728C4 == 0)) {
        drawBackgroundTiles(0, 1);
        temp_fs0_6 = D_80004104;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_6, &sp40, temp_s0);
        drawFontString(&D_80003A04, 0x2D, 0x41, temp_fs0_6, &sp40, 0, temp_s0);
        drawFontString(&D_80003A18, 0x2D, 0x4B, temp_fs0_6, &sp40, 0, temp_s0);
        drawFontString(&D_80003A2C, 0x2D, 0x55, temp_fs0_6, &sp40, 0, temp_s0);
        drawFontString(&D_80003A3C, 0x2D, 0x5F, temp_fs0_6, &sp40, 0, temp_s0);
        if (D_80072950 == 0) {
            drawFontString(&D_80003974, 0x2D, 0x78, temp_fs0_6, &sp40, temp_s0, temp_s0);
            drawFontString(&D_80003A54, 0x2D, 0x82, temp_fs0_6, &sp40, 0, temp_s0);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_6, &sp40, 0, temp_s0);
        } else if (D_80072950 == temp_s0) {
            drawFontString(&D_80003974, 0x2D, 0x78, temp_fs0_6, &sp40, 0, temp_s0);
            drawFontString(&D_80003A54, 0x2D, 0x82, temp_fs0_6, &sp40, temp_s0, temp_s0);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_6, &sp40, 0, temp_s0);
        } else if (D_80072950 == 2) {
            drawFontString(&D_80003974, 0x2D, 0x78, temp_fs0_6, &sp40, 0, temp_s0);
            drawFontString(&D_80003A54, 0x2D, 0x82, temp_fs0_6, &sp40, 0, temp_s0);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_6, &sp40, temp_s0, temp_s0);
        }
        updateFrontEndMenuState();
        return;
    }
    temp_s0_2 = sPakOutOfSpace;
    if ((temp_s0_2 == 1) && (D_800728C4 == 0)) {
        drawBackgroundTiles(0, 1);
        temp_fs0_7 = D_80004108;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_7, &sp40, temp_s0_2);
        drawFontString(&D_80003A68, 0x2D, 0x41, temp_fs0_7, &sp40, 0, temp_s0_2);
        drawFontString(&D_80003A7C, 0x2D, 0x4B, temp_fs0_7, &sp40, 0, temp_s0_2);
        drawFontString(&D_80003A2C, 0x2D, 0x55, temp_fs0_7, &sp40, 0, temp_s0_2);
        if (D_800728C0 != 0 || sScrollActive != 0) {
            drawFontString(&D_80003A88, 0x2D, 0x5F, temp_fs0_7, &sp40, 0, temp_s0_2);
        } else {
            drawFontString(&D_80003A9C, 0x2D, 0x5F, temp_fs0_7, &sp40, 0, temp_s0_2);
        }
        if (D_80072950 == 0) {
            temp_fs0_8 = D_8000410C;
            drawFontString(&D_80003974, 0x2D, 0x78, temp_fs0_8, &sp40, 1, 1);
            drawFontString(&D_80003A54, 0x2D, 0x82, temp_fs0_8, &sp40, 0, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_8, &sp40, 0, 1);
        } else if (D_80072950 == 1) {
            temp_fs0_9 = D_80004110;
            drawFontString(&D_80003974, 0x2D, 0x78, temp_fs0_9, &sp40, 0, 1);
            drawFontString(&D_80003A54, 0x2D, 0x82, temp_fs0_9, &sp40, 1, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_9, &sp40, 0, 1);
        } else if (D_80072950 == 2) {
            temp_fs0_10 = D_80004114;
            drawFontString(&D_80003974, 0x2D, 0x78, temp_fs0_10, &sp40, 0, 1);
            drawFontString(&D_80003A54, 0x2D, 0x82, temp_fs0_10, &sp40, 0, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_10, &sp40, 1, 1);
        }
        updateFrontEndMenuState();
        return;
    }
    if (D_80072954 == 1) {
        drawBackgroundTiles(0, 1);
        temp_fs0_11 = D_80004118;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_11, &sp40, 1);
        drawFontString(&D_80003AB0, 0x2D, 0x55, temp_fs0_11, &sp40, 0, 1);
        drawFontString(&D_80003ACC, 0x2D, 0x5F, temp_fs0_11, &sp40, 0, 1);
        drawFontString(&D_80003900, 0x2D, 0x69, temp_fs0_11, &sp40, 0, 1);
        if (sSaveBadCount == 0) {
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_11, &sp40, 1, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_11, &sp40, 0, 1);
        } else if (sSaveBadCount == 1) {
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_11, &sp40, 0, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_11, &sp40, 1, 1);
        }
        updateFrontEndMenuState();
        return;
    }
    if (sSaveBadFlag == 1) {
        drawBackgroundTiles(0, 1);
        temp_fs0_12 = D_8000411C;
        drawFontStringDefault(&D_80003900, 0x2D, 0x2D, temp_fs0_12, &sp40, 1);
        drawFontString(&D_80003AE0, 0x2D, 0x55, temp_fs0_12, &sp40, 0, 1);
        drawFontString(&D_80003AF4, 0x2D, 0x5F, temp_fs0_12, &sp40, 0, 1);
        drawFontString(&D_80003B08, 0x2D, 0x69, temp_fs0_12, &sp40, 0, 1);
        drawFontString(&D_80003B24, 0x2D, 0x73, temp_fs0_12, &sp40, 0, 1);
        if (sSaveBadCount == 0) {
            drawFontString(&D_80003B40, 0x2D, 0xA0, temp_fs0_12, &sp40, 1, 1);
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_12, &sp40, 0, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_12, &sp40, 0, 1);
        } else if (sSaveBadCount == 1) {
            drawFontString(&D_80003B40, 0x2D, 0xA0, temp_fs0_12, &sp40, 0, 1);
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_12, &sp40, 1, 1);
            drawFontString(&D_8000397C, 0x2D, 0xB4, temp_fs0_12, &sp40, 0, 1);
        } else if (sSaveBadCount == 2) {
            drawFontString(&D_80003B40, 0x2D, 0xA0, temp_fs0_12, &sp40, 0, 1);
            drawFontString(&D_80003974, 0x2D, 0xAA, temp_fs0_12, &sp40, 0, 1);
            var_a0 = &D_8000397C;
            var_a3 = temp_fs0_12;
            var_a2 = 0xB4;
block_75:
            drawFontString(var_a0, 0x2D, var_a2, var_a3, &sp40, 1, 1);
        }
        updateFrontEndMenuState();
        return;
    }
    if (D_8006DE54 == 1) {
        if (D_80072820 == 0) {
            func_80027A58(3);
            D_80072820 = 1;
        }
j1:
        drawBackgroundTiles(0, 1);
        temp_fs0_13 = D_80004120;
        drawFontString(&D_80003B48, 0x2D, 0x50, temp_fs0_13, &sp40, 0, 1);
        drawFontString(&D_80003B64, 0x2D, 0x5A, temp_fs0_13, &sp40, 0, 1);
do { k1 = 0; } while (0); if (k1) goto j1;
    } else {
        if (D_8006DEEC == 1) {
            if (D_80072820 == 0) {
                func_80027A58(3);
                D_80072820 = 1;
            }
j2:
            drawBackgroundTiles(0, 1);
            temp_fs0_14 = D_80004124;
            drawFontString(&D_80003B7C, 0x2D, 0x2D, temp_fs0_14, &sp40, 1, 1);
            drawFontString(&D_80003B84, 0x2D, 0x50, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003BA0, 0x2D, 0x5A, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003BB4, 0x2D, 0x64, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003BCC, 0x2D, 0x78, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003BE4, 0x2D, 0x82, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003BF4, 0x2D, 0x96, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003C0C, 0x2D, 0xA0, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003C24, 0x2D, 0xAA, temp_fs0_14, &sp40, 0, 1);
            drawFontString(&D_80003C34, 0x2D, 0xB4, temp_fs0_14, &sp40, 0, 1);
do { k2 = 0; } while (0); if (k2) goto j2;
            return;
        }
        if (D_8006DEF4 == 1) {
            if (D_80072820 == 0) {
                func_80027A58(3);
                D_80072820 = 1;
            }
j3:
            drawBackgroundTiles(0, 1);
            temp_fs0_15 = D_80004128;
            drawFontStringDefault(&D_80003C44, 0x2D, 0x1E, temp_fs0_15, &sp40, 1);
            drawFontString(&D_80003C58, 0x2D, 0x32, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003C68, 0x2D, 0x3C, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003C7C, 0x2D, 0x4B, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003C8C, 0x2D, 0x55, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003CA8, 0x2D, 0x5F, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003CC4, 0x2D, 0x69, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003CD8, 0x2D, 0x73, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003CF0, 0x2D, 0x82, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003D0C, 0x2D, 0x8C, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003D28, 0x2D, 0x96, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003D48, 0x2D, 0xA5, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003D64, 0x2D, 0xAF, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003D80, 0x2D, 0xB9, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003C68, 0x2D, 0xC3, temp_fs0_15, &sp40, 0, 1);
            drawFontString(&D_80003D94, 0x2D, 0xD7, temp_fs0_15, &sp40, 1, 1);
            temp_v0 = D_800727FC + 1;
            D_800727FC = temp_v0;
            if (temp_v0 >= 0xABU) {
                D_8006DEF4 = 0;
                D_800727FC = 0;
            }
            updateFrontEndMenuState();
do { k3 = 0; } while (0); if (k3) goto j3;
            return;
        }
        if (D_8006DEF8 != 0) {
            if (D_80072820 == 0) {
                func_80027A58(3);
                D_80072820 = 1;
            }
j4:
            drawBackgroundTiles(0, 1);
            temp_fs0_16 = D_8000412C;
            drawFontString(&D_80003DAC, 0x2D, 0x3C, temp_fs0_16, &sp40, 0, 1);
            drawFontString(&D_80003DC8, 0x2D, 0x46, temp_fs0_16, &sp40, 0, 1);
            drawFontString(&D_80003DDC, 0x2D, 0x50, temp_fs0_16, &sp40, 0, 1);
            drawFontString(&D_80003DF8, 0x2D, 0x5A, temp_fs0_16, &sp40, 0, 1);
            drawFontString(&D_80003E08, 0x2D, 0x64, temp_fs0_16, &sp40, 0, 1);
            temp_v0_2 = D_800727FC + 1;
            D_800727FC = temp_v0_2;
            if (temp_v0_2 >= 0xFBU) {
                D_8006DEF8 = 0;
                D_800727FC = 0;
            }
            updateFrontEndMenuState();
            if (D_8006DEF8 == 0) {
                requestSlotLoad(0x11);
            }
do { k4 = 0; } while (0); if (k4) goto j4;
        } else {
            if (sMenuScreen == 0) {
                if (updateIdleAttractTimer() != 0) {
                    setSoundPage(D_8006DFA8);
                    D_8006DF3C = 1;
                    D_8006DF14 = 2;
                    D_8006DF24 = 1;
                    return;
                }
                goto block_102;
            }
block_102:
            if (D_800728C4 == 1) {
                sMenuScreen = 0x10;
            } else if (D_800728C0 != 0) {
                sMenuScreen = 0xE;
            }
            if (sSlotLocked != 0) {
                if (gHighScoreInserted == 0) {
                    sMenuScreen = 0x11;
                }
            }
            var_a0_3 = 0;
            if (D_80072820 == 0) {
                if (gHighScoreInserted == 0) {
                    if (D_800728B8 != 1) {
                        if (D_80072898 == 0) {
                            func_80027A58(var_a0_3);
                        }
                    } else {
                        goto block_117;
                    }
                } else if (D_800728B8 == 1) {
block_117:
                    var_a0_3 = 4;
                    func_80027A58(var_a0_3);
                }
                D_80072820 = 1;
            }
j5:
            drawBackgroundTiles(0, 1);
            var_s0 = D_800FA198[sMenuScreen];
            D_80072830 = 0;
            while (strCompare(var_s0 + i * 0x48, &sCreditsEndText) != 0) {
                i++;
                D_80072830 += 1;
            }
            temp_s0_3 = sScrollActive;
            updateFrontEndMenuState();
            if ((temp_s0_3 != 1) || (sScrollActive != 0)) {
                if (D_80072940 != 0) {
                    temp_fs0_17 = D_80004130;
                    drawFontStringDefault(&D_80003E24, 0x2D, 0x2D, temp_fs0_17, &sp40, 1);
                    drawFontString(&D_80003E30, 0x2D, 0x46, temp_fs0_17, &sp40, 0, 1);
                    drawFontString(&D_80003E48, 0x2D, 0x50, temp_fs0_17, &sp40, 0, 1);
                    if (D_80072944 == 0) {
                        drawFontString(&D_80003E5C, 0x2D, 0x82, temp_fs0_17, &sp40, 0, 1);
                        drawFontString(&D_80003E68, 0x2D, 0x8C, temp_fs0_17, &sp40, 1, 1);
                    } else {
                        drawFontString(&D_80003E5C, 0x2D, 0x82, temp_fs0_17, &sp40, 1, 1);
                        drawFontString(&D_80003E68, 0x2D, 0x8C, temp_fs0_17, &sp40, 0, 1);
                    }
                    goto block_187;
                }
                if (D_80072924 != 0) {
                    if (sEntryHold == 0) {
                        D_8007293C = 0;
                    }
                    if (D_8007293C == 0) {
                        temp_fs0_18 = D_80004134;
                        drawFontStringDefault(&D_80003E24, 0x2D, 0x2D, temp_fs0_18, &sp40, 1);
                        drawFontString(&D_80003E74, 0x2D, 0x46, temp_fs0_18, &sp40, 0, 1);
                        drawFontString(&D_80003E48, 0x2D, 0x50, temp_fs0_18, &sp40, 0, 1);
                    } else if (D_8007293C == 1) {
                        temp_fs0_19 = D_80004138;
                        drawFontStringDefault(&D_80003E88, 0x2D, 0x2D, temp_fs0_19, &sp40, 1);
                        drawFontString(&D_80003E74, 0x2D, 0x46, temp_fs0_19, &sp40, 0, 1);
                        drawFontString(&D_80003E94, 0x2D, 0x50, temp_fs0_19, &sp40, 0, 1);
                    } else if (D_8007293C == 2) {
                        temp_fs0_20 = D_8000413C;
                        drawFontStringDefault(&D_80003EA8, 0x2D, 0x2D, temp_fs0_20, &sp40, 1);
                        drawFontString(&D_80003E74, 0x2D, 0x46, temp_fs0_20, &sp40, 0, 1);
                        drawFontString(&D_80003EB4, 0x2D, 0x50, temp_fs0_20, &sp40, 0, 1);
                    } else if (D_8007293C == 3) {
                        temp_fs0_21 = D_80004140;
                        drawFontStringDefault(&D_80003EC8, 0x2D, 0x2D, temp_fs0_21, &sp40, 1);
                        drawFontString(&D_80003E74, 0x2D, 0x46, temp_fs0_21, &sp40, 0, 1);
                        drawFontString(&D_80003ED4, 0x2D, 0x50, temp_fs0_21, &sp40, 0, 1);
                    }
                    if (D_80072928 == 0) {
                        temp_fs0_22 = D_80004144;
                        drawFontString(&D_80003E5C, 0x2D, 0x82, temp_fs0_22, &sp40, 0, 1);
                        drawFontString(&D_80003E68, 0x2D, 0x8C, temp_fs0_22, &sp40, 1, 1);
                    } else {
                        temp_fs0_23 = D_80004148;
                        drawFontString(&D_80003E5C, 0x2D, 0x82, temp_fs0_23, &sp40, 1, 1);
                        drawFontString(&D_80003E68, 0x2D, 0x8C, temp_fs0_23, &sp40, 0, 1);
                    }
                    goto block_158;
                }
                if ((sScrollActive == 1) && (D_800728C0 == 0)) {
                    drawScrollingTextPage(func_80021BC0());
                    if (sScrollActive == 0) {
                        return;
                    }
                    goto block_187;
                } else if (D_800728AC != 0) {
                    drawCreditsScroll();
                    if (D_800728AC == 0) {
                        return;
                    }
                    goto block_187;
                } else {
                    if (D_80072898 != 0) {
                        if (D_8007289C == 0) {
                            drawFontString(&D_80003EE8, 0x5A, 0x28, 1.0f, &sp40, 1, 1);
                        } else {
                            sprintf(sp20, &D_80003EF0, D_8007289C);
                            temp_fs0_24 = D_8000414C;
                            drawFontString(sp20, 0x5A, 0x28, temp_fs0_24, &sp40, 1, 1);
                            sprintf(sp20, &D_80003F00, (&playerScores)[(s16)(D_8007289C - 1)]);
                            drawFontString(sp20, 0x5A, 0x50, temp_fs0_24, &sp40, 0, 1);
                            sprintf(sp20, &D_80003F0C, (&D_8007F90C)[(s16)(D_8007289C - 1)]);
                            drawFontString(sp20, 0x5A, 0x64, temp_fs0_24, &sp40, 0, 1);
                            sprintf(sp20, &D_80003F20, (&D_800F9EC0)[(s16)(D_8007289C - 1)]);
                            drawFontString(sp20, 0x5A, 0x78, temp_fs0_24, &sp40, 0, 1);
                            sprintf(sp20, &D_80003F30, (&D_800F9CB0)[(s16)(D_8007289C - 1)]);
                            drawFontString(sp20, 0x5A, 0x8C, temp_fs0_24, &sp40, 0, 1);
                        }
                        temp_fs0_25 = D_80004150;
                        drawFontString(&D_80003F40, 0x1B, 0xC3, temp_fs0_25, &sp40, 1, 1);
                        drawFontString(&D_80003F54, 0x1B, 0xCD, temp_fs0_25, &sp40, 1, 1);
block_158:;
                    } else if (D_80072890 == 0) {
                        if (D_800728B8 == 0) {
                            if (D_8006DEF0 == 1) {
                                if ((u32) (sMenuScreen - 0xC) < 2U) {
                                    drawFontString(&D_80003994, 0x64, 0xB4, 1.0f, &sp40, D_8006DEF0, D_8006DEF0);
                                } else {
                                    goto block_165;
                                }
                            } else {
block_165:
                                if (sMenuPendingFlag == 0) {
                                    drawMenuItems(D_800FA198[sMenuScreen]);
                                }
                            }
                        }
                    } else {
                        var_s0_2 = func_80021BC0() - 1;
                        if (var_s0_2 < 0) {
                            var_s0_2 = 0;
                        }
                        if (D_8006DF2C == 0) {
                            if (D_800728A8 != 0) {
                                drawFontStringDefault(&D_80003F60, 0x4B, 0x28, 1.0f, &sp40, 1);
                            } else {
                                if (var_s0_2 == 0) {
                                    drawFontStringDefault(&D_80003F74, 0x41, 0x28, 1.0f, &sp40, 1);
                                }
                                if (var_s0_2 == 2) {
                                    drawFontStringDefault(&D_80003F8C, 0x32, 0x28, 1.0f, &sp40, 1);
                                }
                                if (var_s0_2 == 3) {
                                    drawFontStringDefault(&D_80003FA8, 0x50, 0x28, 1.0f, &sp40, 1);
                                }
                                if (var_s0_2 == 1) {
                                    drawFontStringDefault(&D_80003FBC, 0x50, 0x28, 1.0f, &sp40, 1);
                                }
                                if (var_s0_2 == 4) {
                                    drawFontStringDefault(&D_80003FD0, 0x3C, 0x28, 1.0f, &sp40, 1);
                                }
                            }
                            var_fs0 = D_80004154;
                            drawFontString(&D_80003F40, 0x1B, 0xC3, var_fs0, &sp40, 1, 1);
                            drawFontString(&D_80003F54, 0x1B, 0xCD, var_fs0, &sp40, 1, 1);
                        } else {
                            var_fs0 = D_80004158;
                            drawFontStringDefault(&D_80003FE8, 0x41, 0x28, var_fs0, &sp40, 1);
                            drawFontString(&D_80003F40, 0x1B, 0xC3, var_fs0, &sp40, 1, 1);
                            drawFontString(&D_80003F54, 0x1B, 0xCD, var_fs0, &sp40, 1, 1);
                        }
                        sprintf(sp20, &D_80004000, D_80072894);
                        temp_fs0_26 = D_8000415C;
                        drawFontString(sp20, 0x5A, 0x5A, temp_fs0_26, &sp40, 0, 1);
                        sprintf(sp20, &D_80003F20, D_800F9EC0);
                        drawFontString(sp20, 0x5A, 0x6E, temp_fs0_26, &sp40, 0, 1);
                        sprintf(sp20, &D_80003F30, D_800F9CB0);
                        drawFontString(sp20, 0x5A, 0x82, temp_fs0_26, &sp40, 0, 1);
                        if (D_80072894 == 0) {
                            D_8006DF54 = 1;
                        }
                    }
block_187:
                    if (sMenuScreen == 3) {
                        func_80010FC0(sSavedLevelIndex);
                        drawIconMeterPanel();
                    } else if (sMenuScreen == 7) {
                        if (sSlotLocked == 0) {
                            drawHighScoreTable();
                        }
                        if (gHighScoreInserted != 0) {
                            if (sSlotLocked != 0) {
                                CMD(gDisplayListPtr++, 0xE3000A01, 0);
                                CMD(gDisplayListPtr++, 0xD9C0F9FA, 0);
                                CMD(gDisplayListPtr++, 0xFCFFFFFF, 0xFFFDF6FB);
                                CMD(gDisplayListPtr++, 0xE200001C, 0x507248);
                                CMD(gDisplayListPtr++, 0xFA000000, 0xFFFFFFFF);
                                CMD(gDisplayListPtr++, 0xE7000000, 0);
                                sp50 = -200.0f;
                                buildPositionMatrix(sp58, &sp48, &sp68);
                                func_800156C4(0);
                                sp48 = -120.0f;
                                sp4C = 120.0f;
                                drawTextString(0, &D_80004010, &sp48);
                                sp48 = -130.0f;
                                sp4C = 95.0f;
                                drawTextString(0, &D_80004024, &sp48);
                            } else {
                                drawFontStringSheet0(&D_80004038, 0x46, 0xC8, 1.0f, &sp40, 0);
                            }
                        }
                    } else if (sMenuScreen == 8) {
                        if (D_80072924 == 0) {
                            playStereoSoundPair(sSavedLevelIndex, D_80072819);
                            goto block_205;
                        }
                    } else if (sMenuScreen == 0xA) {
                        if (D_80072924 == 0) {
                            playQuadrantSounds(sSavedLevelIndex, D_80072819, D_8007281A, D_8007281B);
                            goto block_205;
                        }
                    } else if ((sMenuScreen == 0xB) && (D_80072924 == 0)) {
                        playTriangleSounds(sSavedLevelIndex, D_80072819, D_8007281A);
block_205:
                        sprintf(sp20, &D_80004050, D_80072824);
                        temp_fs0_27 = D_80004174;
                        drawFontStringSheet0(sp20, 0x6E, 0xDC, temp_fs0_27, &sp40, 0);
                        drawFontStringSheet0(&D_80004054, 0x4E, 0x28, temp_fs0_27, &sp40, 0);
                    }
                    if (D_800728C0 != 0) {
                        if ((D_80072924 == 0) && (D_80072940 == 0) && (D_800728C4 == 0)) {
                            drawMessageLog();
                        }
                        if (D_800728DC != 0) {
                            temp_fs0_28 = D_80004178;
                            drawFontStringSheet0(&D_80004068, 0x4E, 0xB0, temp_fs0_28, &sp40, 1);
                            if (D_800728E0 == 0) {
                                drawFontString(&D_80003A00, 0x82, 0xBB, temp_fs0_28, &sp40, 1, 0);
                                drawFontString(&D_800039FC, 0xA5, 0xBB, temp_fs0_28, &sp40, 0, 0);
                            } else {
                                drawFontString(&D_80003A00, 0x82, 0xBB, temp_fs0_28, &sp40, 0, 0);
                                drawFontString(&D_800039FC, 0xA5, 0xBB, temp_fs0_28, &sp40, 1, 0);
                            }
                        }
                    }
                    temp_v1_2 = sMenuScreen;
                    if (temp_v1_2 == 0xF) {
                        drawMessageLog();
                        temp_v1_2 = sMenuScreen;
                    }
                    if (temp_v1_2 == 0xE) {
                        if (D_800728C8 != 0) {
                            if ((sScrollActive == 1) && (D_800728C0 == sScrollActive)) {
                                func_8002EE48();
                            }
                        }
                    }
                    if (sMenuScreen == 0x12) {
                        func_8002F300(0x69, 0x64, D_800728B0);
                        func_8002F300(0x69, 0x82, D_800728B2);
                    }
                    temp_s1 = D_800728B8;
                    if ((temp_s1 == 1) && (D_80072890 == 0)) {
                        temp_fs0_29 = D_8000417C;
                        drawFontString(&D_80004080, 0x14, 0x37, temp_fs0_29, &sp40, temp_s1, temp_s1);
                        drawFontString(&D_80003F40, 0x1B, 0xC3, temp_fs0_29, &sp40, temp_s1, temp_s1);
                        drawFontString(&D_80003F54, 0x1B, 0xCD, temp_fs0_29, &sp40, temp_s1, temp_s1);
                    }
                    if (sSlotLocked != 0) {
                        drawHighScoreTable();
                    }
                    temp_s1_2 = D_8006DEF0;
                    if ((temp_s1_2 == 1) && ((u32) (sMenuScreen - 0xC) < 2U)) {
                        temp_fs0_30 = D_80004180;
                        drawFontString(&D_8000408C, 0x2D, 0x41, temp_fs0_30, &sp40, 0, temp_s1_2);
                        drawFontString(&D_800040A8, 0x2D, 0x4B, temp_fs0_30, &sp40, 0, temp_s1_2);
                        drawFontString(&D_80003BCC, 0x2D, 0x5F, temp_fs0_30, &sp40, 0, temp_s1_2);
                        drawFontString(&D_800040C4, 0x2D, 0x69, temp_fs0_30, &sp40, 0, temp_s1_2);
                        drawFontString(&D_800040D8, 0x2D, 0x73, temp_fs0_30, &sp40, 0, temp_s1_2);
                        sMenuSelection = 4;
                    }
                }
            }
do { k5 = 0; } while (0); if (k5) goto j5;
        }
    }
}



