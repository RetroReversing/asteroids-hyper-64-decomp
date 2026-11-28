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

void drawFontString(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_80022BD4(s32, s32, s32, s32, s32, s32); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
M2C_UNK drawTextString(M2C_UNK, M2C_UNK *, f32 *);   /* extern */
M2C_UNK buildPositionMatrix(M2C_UNK *, f32 *, s32 *, s32 *); /* extern */
M2C_UNK func_800156C4(M2C_UNK);                     /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u32);         /* extern */
extern M2C_UNK D_800038E4;
extern M2C_UNK D_800038E8;
extern M2C_UNK D_80004050;
extern M2C_UNK D_80004288;
extern f32 D_80004290;
extern s32 D_80004294;
extern s32 *gDisplayListPtr;
extern s32 D_8006DF60;
extern s32 D_80072834;
extern s32 sNewScoreRank;
extern u8 sHighScoreNamesMain;
extern u32 sHighScoresMain;
extern M2C_UNK sHighScoreNamesAlt;
extern M2C_UNK sHighScoresAlt;

void func_8002E3E8(void) {
    u8 sp20[0x20];
    s8 sp40;
    s8 sp41;
    s8 sp42;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    u8 sp58[0x10];
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    f32 temp_fs0;
    s32 *temp_a0;
    s32 *temp_a3;
    s32 *temp_t0;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v1;
    s32 *var_v0;
    s32 *var_v1;
    s32 temp_fs0_2;
    s32 temp_s0;
    s32 var_s3;
    s32 var_s3_2;
    u32 *var_s2;
    u32 temp_a2;
    u32 temp_s1;
    u32 var_s4;
    u8 *var_s0;

    var_s4 = 0;
    var_s3 = 0x50;
    sp40 = M2C_FIELD(&D_800038E4, s8 *, 0);
    sp41 = M2C_FIELD(&D_800038E4, s8 *, 1);
    sp42 = M2C_FIELD(&D_800038E4, s8 *, 2);
    memSet(&sp48, 0, 0xCU);
    memSet(sp58, 0, 0xCU);
    sp68 = M2C_FIELD(&D_800038E8, s32 *, 0);
    sp6C = M2C_FIELD(&D_800038E8, s32 *, 4);
    sp70 = M2C_FIELD(&D_800038E8, s32 *, 8);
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
        gDisplayListPtr = temp_a3;
        gDisplayListPtr = temp_t0;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFA000000;
        M2C_FIELD(temp_a3, s32 *, 4) = 0x505050FF;
        gDisplayListPtr = temp_v1 + 0x20;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE7000000;
        M2C_FIELD(temp_t0, s32 *, 4) = 0;
        sp50 = D_80004290;
        buildPositionMatrix(sp58, &sp48, &sp68, temp_a3);
        func_800156C4(0);
        var_s3_2 = 0x32;
        temp_v0_2 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xFA000000;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x505050FF;
        gDisplayListPtr = temp_v0_2;
        gDisplayListPtr = temp_v0_2 + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
        do {
            if (D_80072834 != 0) {
                if (var_s4 == sNewScoreRank) {
                    temp_a0 = gDisplayListPtr;
                    var_v1 = gDisplayListPtr + 8;
                    M2C_FIELD(temp_a0, s32 *, 4) = -1;
                    var_v0 = var_v1 + 8;
                    gDisplayListPtr = var_v1;
                    M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
                } else {
                    goto block_6;
                }
            } else {
block_6:
                var_v1 = gDisplayListPtr + 8;
                M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xFA000000;
                M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x505050FF;
                var_v0 = var_v1 + 8;
                gDisplayListPtr = var_v1;
            }
            gDisplayListPtr = var_v0;
            M2C_FIELD(var_v1, s32 *, 0) = 0xE7000000;
            M2C_FIELD(var_v1, s32 *, 4) = 0;
            temp_s1 = var_s4 + 1;
            sprintf(sp20, &D_80004050, temp_s1);
            temp_fs0 = (f32) var_s3_2;
            sp48 = (f32) -0x5A;
            sp4C = temp_fs0;
            drawTextString(0, sp20, &sp48);
            var_s3_2 -= 0x14;
            temp_s0 = var_s4 * 4;
            temp_a2 = *(u32 *)(temp_s0 + &sHighScoresAlt);
            var_s4 = temp_s1;
            sprintf(sp20, &D_80004288, temp_a2);
            sp48 = (f32) -0x32;
            sp4C = temp_fs0;
            drawTextString(0, sp20, &sp48);
            sp48 = (f32) 0x3C;
            sp4C = temp_fs0;
            drawTextString(0, temp_s0 + &sHighScoreNamesAlt, &sp48);
        } while (var_s4 < 0xAU);
        return;
    }
    temp_fs0_2 = D_80004294;
    var_s0 = &sHighScoreNamesMain;
    var_s2 = &sHighScoresMain;
    do {
        sprintf(sp20, &D_80004050, var_s4 + 1);
        func_80022BD4((s32) sp20, 0x5C, var_s3, temp_fs0_2, (s32) &sp40, 0);
        sprintf(sp20, &D_80004288, *var_s2);
        func_80022BD4((s32) sp20, 0x84, var_s3, temp_fs0_2, (s32) &sp40, 0);
        if (D_80072834 != 0) {
            if (var_s4 == sNewScoreRank) {
                drawFontString(var_s0, 0xDC, var_s3, temp_fs0_2, (s32) &sp40, 1, 0);
                var_s3 += 0xA;
            } else {
                goto block_14;
            }
        } else {
block_14:
            func_80022BD4((s32) var_s0, 0xDC, var_s3, 0x3F800000, (s32) &sp40, 0);
            var_s3 += 0xA;
        }
        var_s0 += 4;
        var_s4 += 1;
        var_s2 += 4;
    } while (var_s4 < 0xAU);
}
