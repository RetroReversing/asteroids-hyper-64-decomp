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
void func_8000F114(void); /* matched callee */
s32 func_80021BC0(void); /* matched callee */
void func_80023340(u8 *, s32, s32, s32, s32, s32); /* matched callee */
s32 func_8002E7FC(void); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
M2C_UNK func_80015564(); /* extern */
M2C_UNK func_80015630(M2C_UNK *, f32 *, s32 *, void **); /* extern */
M2C_UNK func_800156C4(M2C_UNK);                     /* extern */
M2C_UNK func_800219F8(M2C_UNK, s32 *);              /* extern */
M2C_UNK updateMainMenuInput();                            /* extern */
M2C_UNK sprintf();              /* extern */
extern u8 D_80005AAC;
extern u8 D_80005ABC;
extern u8 D_80005AC0;
extern M2C_UNK D_80005AC4;
extern M2C_UNK D_80005AD0;
extern M2C_UNK D_80005AD4;
extern M2C_UNK D_80005AE4;
extern M2C_UNK D_80005AF4;
extern M2C_UNK D_80005B04;
extern M2C_UNK D_80005B18;
extern u8 D_80005B2C;
extern M2C_UNK D_80005B3C;
extern f32 D_80005B48;
extern s32 D_80005B4C;
extern s32 D_80005B50;
extern s32 D_80005B54;
extern f32 D_80005B58;
extern f32 D_80005B5C;
extern s32 D_8006DEFC;
extern void *gDisplayListPtr;
extern s32 D_8006DF14;
extern s32 D_8006DF28;
extern s32 D_8006DF34;
extern s32 D_8006DF38;
extern s32 D_8006DF60;
extern s32 D_8007281C;
extern s32 D_80072820;
extern s32 D_8007288C;
extern u32 D_80075C80;
extern M2C_UNK D_80075CAC;
extern M2C_UNK D_80075D3C;
extern u8 **D_80075D40;
extern s32 D_80075D4C;
extern s32 D_80075D50;
extern s32 D_80075D54;
extern s32 D_80075D58;
extern s32 D_80075D5C;
extern s32 D_80075D60;
extern s32 D_80078DA0;
extern s32 D_80078DC4;

void func_80030140(void) {
    f32 sp20[3];
    M2C_UNK sp30;
    s32 sp40[3];
    s8 sp50[3];
    u8 sp58;
    u8 sp88;
    u8 sp89;
    M2C_UNK *var_a1;
    M2C_UNK *var_s1_2;
    f32 temp_fs0;
    s32 temp_fs0_2;
    s32 temp_fs0_3;
    s32 temp_fs0_4;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    u32 var_s0;
    u32 var_s0_2;
    u8 **temp_s2;
    u8 **var_s2;
    void *temp_a0;
    void *temp_t0;
    void *temp_t1;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    memSet(sp20, 0, 0xCU);
    memSet(&sp30, 0, 0xCU);
    sp40[0] = M2C_FIELD(&D_80005AC4, s32 *, 0);
    sp40[1] = M2C_FIELD(&D_80005AC4, s32 *, 4);
    sp40[2] = M2C_FIELD(&D_80005AC4, s32 *, 8);
    sp50[0] = M2C_FIELD(&D_80005AD0, s8 *, 0);
    sp50[1] = M2C_FIELD(&D_80005AD0, s8 *, 1);
    sp50[2] = M2C_FIELD(&D_80005AD0, s8 *, 2);
    if (D_80075D5C == 0) {
        D_80075D50 = 0;
        D_80075D54 = 0;
    }
    var_v0 = 2;
    if (D_8006DF38 != 0) {
        goto block_14;
    }
    if (D_80075D5C == 0) {
        D_80075D5C = 1;
    }
    if (D_8006DF60 != 0) {
        var_v0 = 3;
        goto block_14;
    }
    if (D_8007288C != 0) {
        temp_s2 = D_80075D40;
        D_80075D4C = 0;
        if (D_80078DA0 != 0) {
            var_a1 = &D_80005AD4;
        } else {
            var_a1 = &D_80005AE4;
        }
        sprintf(M2C_FIELD(temp_s2, u8 **, 0x10), var_a1);
        sprintf(M2C_FIELD(temp_s2, u8 **, 4), &D_80005AF4, D_80075D60);
    } else {
        var_v0 = 1;
block_14:
        D_80075D4C = var_v0;
    }
    var_s2 = (&D_80075D40)[D_80075D4C];
    if ((D_8006DF60 == 0) && (D_8006DF38 == 0)) {
        sprintf(&sp58, &D_80005B04, D_8006DEFC + 1);
        func_80023340(&sp58, 0x85, 0x41, 0x3F800000, (s32) sp50, 1);
    }
    if (D_80075D58 == 0) {
        D_80075D60 = func_80021BC0() + 1;
        D_80075D58 = 1;
    }
    updateMainMenuInput();
    if (D_8006DF60 != 0) {
        temp_fs0 = D_80005B48;
        temp_v1 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0xFFFDF6FB;
        temp_t0 = temp_v1 + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1, s32 *, 4) = 0x507248;
        temp_t1 = temp_v1 + 0x10;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xFA000000;
        gDisplayListPtr = temp_v1;
        gDisplayListPtr = temp_t0;
        gDisplayListPtr = temp_t1;
        gDisplayListPtr = temp_v1 + 0x18;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_t0, s32 *, 4) = 0x505050FF;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xE7000000;
        M2C_FIELD(temp_t1, s32 *, 4) = 0;
        sp20[2] = temp_fs0;
        func_80015630(&sp30, sp20, sp40, &gDisplayListPtr);
        func_800156C4(0);
        sp20[2] = temp_fs0;
    } else {
        if (D_8006DF38 != 0) {
            sprintf(&sp58, &D_80005B18, D_80078DC4);
            temp_fs0_2 = D_80005B4C;
            drawFontString(&sp58, 0xE6, 0x32, temp_fs0_2, (s32) sp50, 0, 1);
            drawFontString(&D_80005AAC, 0xE6, 0x41, temp_fs0_2, (s32) sp50, 0, 1);
        }
        var_s0 = 0;
        if (*(s32 *)(D_80075D4C + &D_80075D3C) != 0) {
            var_s1 = 0x50;
            do {
                var_v1 = 0;
                if ((D_8006DF38 != 0) || (var_s0 != 0)) {
                    if (var_s0 == D_80075D5C) {
                        var_v1 = 1;
                    }
                    drawFontString(*var_s2, 0xA0, var_s1, 0x3F800000, (s32) sp50, var_v1, 1);
                }
                var_s2 += 4;
                var_s0 += 1;
                var_s1 += 0xA;
            } while (var_s0 < (u8) *(s32 *)(D_80075D4C + &D_80075D3C));
        }
    }
    if (D_80075D50 != 0) {
        temp_fs0_3 = D_80005B50;
        sp88 = 1;
        sp89 = 0;
        drawFontString(&D_80005B2C, 0xE6, 0x8C, temp_fs0_3, (s32) sp50, 0, 1);
        if (D_80075D50 == 2) {
            sp88 = 0;
            sp89 = 1;
        }
        drawFontString(&D_80005ABC, 0xE6, 0x96, temp_fs0_3, (s32) sp50, (s32) sp88, 1);
        drawFontString(&D_80005AC0, 0xE6, 0xA0, temp_fs0_3, (s32) sp50, (s32) sp89, 1);
    }
    if (D_80075D54 != 0) {
        temp_fs0_4 = D_80005B54;
        sp88 = 1;
        sp89 = 0;
        drawFontString(&D_80005B2C, 0xE6, 0x8C, temp_fs0_4, (s32) sp50, 0, 1);
        if (D_80075D54 == 2) {
            sp88 = 0;
            sp89 = 1;
        }
        drawFontString(&D_80005ABC, 0xE6, 0x96, temp_fs0_4, (s32) sp50, (s32) sp88, 1);
        drawFontString(&D_80005AC0, 0xE6, 0xA0, temp_fs0_4, (s32) sp50, (s32) sp89, 1);
    }
    if (D_8006DF60 != 0) {
        if (D_8006DF38 != 0) {
            if ((u32) D_80075C80 < 0x28U) {
                D_80075C80 += 1;
                sp20[0] = D_80005B58;
                sp20[1] = D_80005B5C;
                func_80015564(0, &D_80005B3C, sp20, &D_80075C80);
                return;
            }
            D_8006DF14 = 1;
            D_8007281C = 0;
            D_80072820 = 0;
            D_80075C80 = 0;
            D_8006DF38 = 0;
            D_8006DF28 = 1;
            func_800219F8(1, &D_8006DF38);
            D_8006DF34 = 0;
            D_80075D60 = 1;
            func_8000F114();
            func_8002E7FC();
            return;
        }
        var_s0_2 = 0;
        if (*(s32 *)(D_80075D4C + &D_80075D3C) != 0) {
            var_s1_2 = &D_80075CAC;
            do {
                if ((D_8006DF38 != 0) || (var_s0_2 != 0)) {
                    if (var_s0_2 == D_80075D5C) {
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
                    sp20[0] = (f32) M2C_FIELD(var_s1_2, s32 *, 0x40);
                    sp20[1] = (f32) M2C_FIELD(var_s1_2, s32 *, 0x44);
                    func_80015564(0, var_s1_2, sp20);
                }
                var_s0_2 += 1;
                var_s1_2 += 0x48;
            } while (var_s0_2 < (u8) *(s32 *)(D_80075D4C + &D_80075D3C));
        }
    }
}
