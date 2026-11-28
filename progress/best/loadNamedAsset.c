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

s32 sendDriveCommand303(s32, s32); /* matched callee */
s32 sendCartRequest(s32); /* matched callee */
void swapNibblesInBuffer(u8 *, void *); /* matched callee */
s32 convertPaletteToRgba16(u16 *, s32, s32 *); /* matched callee */
void func_8000FCC4(u16 *, u32); /* matched callee */
s32 readAssetCount(void *); /* matched callee */
u8 * func_80058CF0(u8 *, u8 *); /* matched callee */
s32 strCompare(u8 *, u8 *); /* matched callee */
u8 * func_80058DD0(u8 *, u8 *); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
u8 * func_80058EC0(u8 *, u8 *, s32); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 readFileChunked(s32, u8 *, u32); /* matched callee */
s8 addAssetSlot(s32, s32);                         /* extern */
s32 getImageLoadSize(s32, M2C_UNK *, s32 *, u32 *, u32 *, s32 *); /* extern */
M2C_UNK decompressAsset();               /* extern */
void *findAssetEntry(s32, u8 *);                     /* extern */
M2C_UNK func_8001F040(u8 *, s32 *, s32 *);          /* extern */
M2C_UNK func_8005DFD0(M2C_UNK *);                   /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80000530;
extern M2C_UNK D_8000055C;
extern u8 D_80000568;
extern u8 D_8000057C;
extern M2C_UNK D_80000580;
extern M2C_UNK D_80000588;
extern M2C_UNK D_800005B8;
extern u8 D_800005E8;
extern u8 D_8000060C;
extern M2C_UNK D_80000614;
extern M2C_UNK D_80000620;
extern u8 D_80000634;
extern s32 D_8006DFD0;
extern s32 D_8006DFD4;
extern s32 D_8006DFD8;
extern s32 D_8006DFDC;
extern u32 sTextureEntryCount;
extern M2C_UNK sMaskImageCount;
extern s32 D_8006DFFC;
extern s32 D_8006E000;
extern s32 D_8006E004;
extern s32 D_8006E008;
extern s32 sAssetHeap;
extern M2C_UNK D_800F21C0;
extern M2C_UNK sMaskImages;
extern u8 sTextureEntries;
extern M2C_UNK D_B00C8008;

u32 loadNamedAsset(u8 *arg0, s32 *arg1, s32 arg2) {
    s32 spA8;
    s32 spB0;
    s32 unksp1423;
    s32 unksp1427;
    s32 unksp141F;
    s32 unksp1433;
    u8 sp20[0x80];
    u8 spA0[0x8];
    s32 spC0;
    s32 spC4;
    s16 spC8;
    s8 spCA;
    u8 sp140[0x80];
    s32 sp1C0;
    s32 sp1C4;
    s16 sp1C8;
    s8 sp1CA;
    s32 sp240;
    s32 sp244;
    u8 sp2CF[0xFF1];
    u8 sp12C0;
    u8 sp12E0[0x2B];
    u8 sp130B[0xD5];
    u8 sp13E0[0x18];
    u8 sp13F8[0x18];
    s32 sp1410;
    s32 sp1414;
    M2C_UNK sp1418;
    s32 sp141C;
    u32 sp1420;
    u32 sp1424;
    s32 sp1428;
    s32 sp142C;
    s32 sp1430;
    u32 sp1434;
    s32 sp1438;
    s32 sp143C;
    u32 sp1440;
    M2C_UNK *var_a3;
    s32 *var_a0;
    s32 temp_a2;
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_fp_3;
    s32 temp_s0;
    s32 temp_s0_6;
    s32 temp_s2_2;
    s32 temp_s2_4;
    s32 temp_s2_6;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_s4_3;
    s32 temp_s4_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a1;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    u16 *var_s7;
    u16 *var_v1;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_a1_4;
    u32 temp_s0_5;
    u32 temp_s2;
    u32 temp_s2_3;
    u32 temp_s2_5;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_7;
    u32 temp_v1_8;
    u32 temp_v1_9;
    u32 var_s1;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    u8 *temp_s0_4;
    u8 *var_s0;
    u8 *var_s0_2;
    u8 *var_s0_3;
    u8 *var_t0;
    u8 temp_a0;
    u8 temp_v1;
    u8 temp_v1_6;
    void *temp_a1_3;
    void *temp_s5;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_v0_5;
    void *var_s6;

    var_s7 = NULL;
    var_s6 = NULL;
    var_t0 = sp12E0;
    var_a3 = &D_80000530;
    sp1410 = 1;
    sp1430 = 0;
    sp1414 = 0;
    sp142C = 0;
    sp1428 = 0;
    sp141C = 0;
    sp1420 = 0;
    sp1424 = 0;
    sp1434 = sTextureEntryCount;
    if ((s32) &D_80000530 & 3) {
        do {
            M2C_FIELD(var_t0, u8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 0));
            M2C_FIELD(var_t0, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 4));
            M2C_FIELD(var_t0, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 8));
            M2C_FIELD(var_t0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 0xC));
            var_a3 += 0x10;
            var_t0 += 0x10;
        } while (var_a3 != (&D_80000530 + 0x20));
    } else {
        do {
            M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
            M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a3, s32 *, 8);
            M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
            var_a3 += 0x10;
            var_t0 += 0x10;
        } while (var_a3 != (&D_80000530 + 0x20));
    }
    M2C_FIELD(var_t0, u8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 0));
    M2C_FIELD(var_t0, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a3, M2C_UNK *, 4));
    M2C_FIELD(var_t0, s8 *, 8) = (s8) M2C_FIELD(var_a3, s8 *, 8);
    M2C_FIELD(var_t0, s8 *, 9) = (s8) M2C_FIELD(var_a3, s8 *, 9);
    M2C_FIELD(var_t0, s8 *, 0xA) = (s8) M2C_FIELD(var_a3, s8 *, 0xA);
    memSet(sp130B, 0, 0xD5U);
    var_s3 = 0;
    temp_s4 = ((u32) (&D_800F21C0 + 0xF) >> 4) * 0x10;
    temp_fp = D_8006DFD8;
    sp1438 = D_8006E004;
    var_s1 = 0;
    sp1440 = 0;
    sp143C = D_8006E008;
    if (sTextureEntryCount != 0) {
        var_s0 = &sTextureEntries;
loop_10:
        if (strCompare(var_s0, arg0) == 0) {
            var_s3 = 1;
            sp1440 = var_s1;
        } else {
            var_s1 += 1;
            var_s0 += 0x18;
            if (var_s1 < (u32) sTextureEntryCount) {
                goto loop_10;
            }
        }
    }
    if (var_s3 != 0) {
        spC0 = M2C_FIELD(&D_8000055C, s32 *, 0);
        spC4 = M2C_FIELD(&D_8000055C, s32 *, 4);
        spC8 = M2C_FIELD(&D_8000055C, s16 *, 8);
        spCA = M2C_FIELD(&D_8000055C, s8 *, 0xA);
        func_80058DD0((u8 *) &spC0, arg0);
        func_80058DD0((u8 *) &spC0, &D_80000568);
        *arg1 = 1;
        return sp1440;
    }
    if (arg2 == 0) {
        func_8001F040(arg0, &sp1410, &sp1414);
        var_s0_2 = &sp12C0;
        if (D_8006DFD0 == 0) {
            osInvalDCache(temp_s4, 0x40);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) &D_B00C8008, temp_s4, 0x40, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            temp_v0 = readAssetCount((void *) temp_s4);
            temp_s0 = ((u32) ((temp_v0 * 0x28) + 0x17) >> 4) * 0x10;
            D_8006DFD4 = temp_v0;
            osInvalDCache(temp_s4, temp_s0);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) &D_B00C8008, temp_s4, temp_s0, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            D_8006DFD0 = 1;
            var_s0_2 = &sp12C0;
        }
        func_80058CF0(var_s0_2, arg0);
        if (sp12C0 != 0) {
loop_21:
            temp_v1 = *var_s0_2;
            if (temp_v1 != 0x2E) {
                if ((u32) (temp_v1 - 0x61) < 0x1AU) {
                    *var_s0_2 = temp_v1 - 0x20;
                }
                var_s0_2 += 1;
                if (*var_s0_2 != 0) {
                    goto loop_21;
                }
            }
        }
        temp_s0_2 = var_s0_2 + 1;
        M2C_FIELD(var_s0_2, s8 *, 1) = 0x50;
        M2C_FIELD(temp_s0_2, s8 *, 1) = 0x41;
        M2C_FIELD((temp_s0_2 + 1), s8 *, 1) = 0x4B;
        var_s6 = findAssetEntry(temp_s4, &sp12C0);
        var_s3_2 = var_s6 != NULL;
    } else {
        sp1410 = 1;
        var_s3_2 = 1;
    }
    spC0 = M2C_FIELD(&D_8000055C, s32 *, 0);
    spC4 = M2C_FIELD(&D_8000055C, s32 *, 4);
    spC8 = M2C_FIELD(&D_8000055C, s16 *, 8);
    spCA = M2C_FIELD(&D_8000055C, s8 *, 0xA);
    func_80058DD0((u8 *) &spC0, arg0);
    func_80058DD0((u8 *) &spC0, &D_8000057C);
    sp240 = M2C_FIELD(&D_80000580, s32 *, 0);
    sp244 = M2C_FIELD(&D_80000580, s32 *, 4);
    func_80058DD0((u8 *) &sp240, arg0);
    func_80058DD0((u8 *) &sp240, &D_8000057C);
    if (var_s3_2 != 0) {
        if (sp1410 == 0) {
            var_s3_3 = 0x800;
            sp1420 = 0x20;
            sp1424 = 0x20;
        } else {
            temp_s3 = ((u32) sp2CF >> 4) * 0x10;
            if (arg2 == 0) {
                temp_s2 = M2C_FIELD(var_s6, u32 *, 0x24);
                temp_a1 = M2C_FIELD(var_s6, u32 *, 0x20);
                temp_s4_2 = ((u32) (sAssetHeap + 0xF) >> 4) * 0x10;
                temp_v1_2 = temp_s2 >> 0x10;
                temp_s2_2 = ((u32) (((((temp_s2 & 0xFF) << 8) + ((u32) (temp_s2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_2 & 0xFF) << 8) + (temp_v1_2 >> 8)) + 0xF) >> 4) * 0x10;
                temp_v1_3 = temp_a1 >> 0x10;
                temp_s5 = ((((temp_a1 & 0xFF) << 8) + ((u32) (temp_a1 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_3 & 0xFF) << 8) + (temp_v1_3 >> 8)) + &D_B00C8008;
                osInvalDCache(temp_s4_2, temp_s2_2);
                osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
                osPiStartDma(sp13F8, 0, 0, (s32) temp_s5, temp_s4_2, temp_s2_2, (s32) sp13E0);
                osRecvMesg(sp13E0, NULL, 1);
                decompressAsset(temp_s4_2, temp_s3);
            } else {
                func_80058DD0(sp12E0, arg0);
                temp_v0_2 = sendDriveCommand303((s32) sp12E0, 0);
                if (temp_v0_2 != -1) {
                    if (readFileChunked(temp_v0_2, (u8 *) temp_s3, 0x7D0U) == -1) {
                        func_8005DFD0(&D_800005B8);
                    }
                    sendCartRequest(temp_v0_2);
                } else {
                    func_8005DFD0(&D_80000588);
                }
            }
            var_s3_3 = getImageLoadSize(temp_s3, spA0, &sp141C, &sp1420, &sp1424, &sp1428);
            if (sp141C == 4) {
                if ((sp1420 >= 0x41U) || (sp1424 >= 0x41U)) {
                    sp1C0 = M2C_FIELD(&D_8000055C, s32 *, 0);
                    sp1C4 = M2C_FIELD(&D_8000055C, s32 *, 4);
                    sp1C8 = M2C_FIELD(&D_8000055C, s16 *, 8);
                    sp1CA = M2C_FIELD(&D_8000055C, s8 *, 0xA);
                    goto block_47;
                }
            } else if ((sp141C == 8) && (sp1420 >= 0x21U) && (sp1424 >= 0x41U)) {
                sp1C0 = M2C_FIELD(&D_8000055C, s32 *, 0);
                sp1C4 = M2C_FIELD(&D_8000055C, s32 *, 4);
                sp1C8 = M2C_FIELD(&D_8000055C, s16 *, 8);
                sp1CA = M2C_FIELD(&D_8000055C, s8 *, 0xA);
block_47:
                func_80058DD0((u8 *) &sp1C0, arg0);
                func_80058DD0((u8 *) &sp1C0, &D_800005E8);
            }
            var_s7 = spA8;
            sp142C = 0;
            sp1430 = convertPaletteToRgba16(var_s7, sp141C, &sp142C);
            if (sp142C == 0) {
                if (sp141C == 4) {
                    temp_v0_3 = ((u32) (sp1438 + 0xF) >> 4) * 0x10;
                    sp1438 = temp_v0_3;
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 0));
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 4));
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 8));
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 0xC));
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 0x10));
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 0x14) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 0x14));
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 0x18));
                    M2C_FIELD(temp_v0_3, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(var_s7, M2C_UNK *, 0x1C));
                    var_s7 = (u16 *) sp1438;
                    D_8006E004 += 0x20;
                } else {
                    temp_v0_4 = ((u32) (sp143C + 0xF) >> 4) * 0x10;
                    var_a1 = temp_v0_4;
                    sp143C = temp_v0_4;
                    var_v1 = var_s7;
                    if ((s32) var_s7 & 3) {
                        do {
                            M2C_FIELD(var_a1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_v1, M2C_UNK *, 0));
                            M2C_FIELD(var_a1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_v1, M2C_UNK *, 4));
                            M2C_FIELD(var_a1, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_v1, M2C_UNK *, 8));
                            M2C_FIELD(var_a1, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_v1, M2C_UNK *, 0xC));
                            var_v1 += 0x10;
                            var_a1 += 0x10;
                        } while (var_v1 != (var_s7 + 0x200));
                    } else {
                        do {
                            M2C_FIELD(var_a1, s32 *, 0) = (s32) M2C_FIELD(var_v1, s32 *, 0);
                            M2C_FIELD(var_a1, s32 *, 4) = (s32) M2C_FIELD(var_v1, s32 *, 4);
                            M2C_FIELD(var_a1, s32 *, 8) = (s32) M2C_FIELD(var_v1, s32 *, 8);
                            M2C_FIELD(var_a1, s32 *, 0xC) = (s32) M2C_FIELD(var_v1, s32 *, 0xC);
                            var_v1 += 0x10;
                            var_a1 += 0x10;
                        } while (var_v1 != (var_s7 + 0x200));
                    }
                    var_s7 = (u16 *) sp143C;
                    D_8006E008 += 0x200;
                }
            }
        }
        if (sp1410 == 0) {
            func_80058DD0((u8 *) &spC0, &D_8000060C);
            sprintf(sp140, &D_80000614, var_s3_3);
            var_a0 = &spC0;
        } else {
            func_80058DD0((u8 *) &spC0, &D_8000060C);
            sprintf(sp140, &D_80000614, sp1428);
            func_80058DD0((u8 *) &spC0, sp140);
            func_80058DD0((u8 *) &sp240, &D_8000060C);
            sprintf(sp140, &D_80000620, sp141C);
            var_a0 = &sp240;
        }
        func_80058DD0((u8 *) var_a0, sp140);
        temp_fp_2 = ((u32) (temp_fp + 0xF) >> 4) * 0x10;
        if (sp1410 == 0) {
            temp_s2_3 = M2C_FIELD(var_s6, u32 *, 0x24);
            temp_a1_2 = M2C_FIELD(var_s6, u32 *, 0x20);
            temp_s4_3 = ((u32) (sAssetHeap + 0xF) >> 4) * 0x10;
            temp_v1_4 = temp_s2_3 >> 0x10;
            temp_s2_4 = ((u32) (((((temp_s2_3 & 0xFF) << 8) + ((u32) (temp_s2_3 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_4 & 0xFF) << 8) + (temp_v1_4 >> 8)) + 0xF) >> 4) * 0x10;
            temp_v1_5 = temp_a1_2 >> 0x10;
            temp_s5_2 = ((((temp_a1_2 & 0xFF) << 8) + ((u32) (temp_a1_2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_5 & 0xFF) << 8) + (temp_v1_5 >> 8)) + &D_B00C8008;
            osInvalDCache(temp_s4_3, temp_s2_4);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) temp_s5_2, temp_s4_3, temp_s2_4, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            decompressAsset(temp_s4_3, temp_fp_2);
        } else {
            func_80058EC0((u8 *) temp_fp_2, spB0, sp1428);
        }
        func_80058CF0((sTextureEntryCount * 0x18) + &sTextureEntries, arg0);
        if (sp1410 == 0) {
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), u8 *, 0xC) = unksp1423;
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), u8 *, 0xD) = unksp1427;
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s8 *, 0xE) = 0x10;
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s8 *, 0xF) = 0;
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s32 *, 0x10) = temp_fp_2;
            func_8000FCC4((u16 *) temp_fp_2, sp1420 * sp1424);
            D_8006DFFC += 0x800;
        } else {
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), u8 *, 0xC) = unksp1423;
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), u8 *, 0xD) = unksp1427;
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), u8 *, 0xE) = unksp141F;
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s8 *, 0xF) = 0;
            temp_a1_3 = (sTextureEntryCount * 0x18) + &sTextureEntries;
            M2C_FIELD(temp_a1_3, s32 *, 0x10) = temp_fp_2;
            swapNibblesInBuffer((u8 *) temp_fp_2, temp_a1_3);
            D_8006DFFC += sp1428;
            if (sp142C == 0) {
                M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s8 *, 0xF) = addAssetSlot((s32) var_s7, sp141C);
            } else {
                M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), u8 *, 0xF) = unksp1433;
            }
        }
        if (sp1414 != 0) {
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s8 *, 0x14) = 1;
        } else {
            M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s8 *, 0x14) = 0;
        }
        M2C_FIELD(((sTextureEntryCount * 0x18) + &sTextureEntries), s8 *, 0x15) = 0;
        sp1440 = sTextureEntryCount;
        sTextureEntryCount += 1;
        if (sp1410 == 0) {
            D_8006DFD8 += var_s3_3;
        } else {
            D_8006DFD8 += sp1428;
        }
        *arg1 = 1;
    } else {
        func_80058DD0((u8 *) &spC0, &D_80000634);
        *arg1 = 0;
    }
    if (sp1414 != 0) {
        func_80058CF0(sp20, arg0);
        var_s0_3 = &sp12C0;
        func_80058CF0(var_s0_3, sp20);
        if (sp12C0 != 0) {
loop_81:
            temp_v1_6 = *var_s0_3;
            temp_a0 = temp_v1_6 & 0xFF;
            if (temp_a0 != 0x2E) {
                if ((u32) (temp_v1_6 - 0x61) < 0x1AU) {
                    *var_s0_3 = temp_v1_6 - 0x20;
                }
                var_s0_3 += 1;
                if (*var_s0_3 != 0) {
                    goto loop_81;
                }
            } else {
                *var_s0_3 = 0x41;
                var_s0_3 += 1;
                *var_s0_3 = temp_a0;
            }
        }
        temp_s0_3 = var_s0_3 + 1;
        M2C_FIELD(var_s0_3, s8 *, 1) = 0x50;
        temp_s0_4 = temp_s0_3 + 1;
        M2C_FIELD(temp_s0_3, s8 *, 1) = 0x41;
        M2C_FIELD(temp_s0_4, s8 *, 1) = 0x4B;
        M2C_FIELD((temp_s0_4 + 1), s8 *, 1) = 0;
        temp_v0_5 = findAssetEntry(((u32) (&D_800F21C0 + 0xF) >> 4) * 0x10, &sp12C0);
        if (temp_v0_5 == NULL) {
            M2C_FIELD(((sp1434 * 0x18) + &sTextureEntries), s8 *, 0x14) = 0;
        } else {
            temp_s2_5 = M2C_FIELD(temp_v0_5, u32 *, 0x24);
            temp_a1_4 = M2C_FIELD(temp_v0_5, u32 *, 0x20);
            temp_fp_3 = ((u32) (D_8006DFDC + 0xF) >> 4) * 0x10;
            temp_s4_4 = ((u32) (sAssetHeap + 0xF) >> 4) * 0x10;
            temp_v1_7 = temp_s2_5 >> 0x10;
            temp_s2_6 = ((u32) (((((temp_s2_5 & 0xFF) << 8) + ((u32) (temp_s2_5 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_7 & 0xFF) << 8) + (temp_v1_7 >> 8)) + 0xF) >> 4) * 0x10;
            temp_v1_8 = temp_a1_4 >> 0x10;
            temp_s5_3 = ((((temp_a1_4 & 0xFF) << 8) + ((u32) (temp_a1_4 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_8 & 0xFF) << 8) + (temp_v1_8 >> 8)) + &D_B00C8008;
            osInvalDCache(temp_s4_4, temp_s2_6);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) temp_s5_3, temp_s4_4, temp_s2_6, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            temp_s0_5 = M2C_FIELD(temp_s4_4, u32 *, 4);
            temp_a2 = (((temp_s0_5 & 0xFF) << 8) + ((u32) (temp_s0_5 & 0xFF00) >> 8)) << 0x10;
            temp_v1_9 = temp_s0_5 >> 0x10;
            temp_s0_6 = temp_a2 + (((temp_v1_9 & 0xFF) << 8) + (temp_v1_9 >> 8));
            decompressAsset(temp_s4_4, temp_fp_3, temp_a2);
            *(s32 *)((M2C_FIELD(&sMaskImageCount, s32 *, 0) * 4) + &sMaskImages) = temp_fp_3;
            M2C_FIELD(((sp1434 * 0x18) + &sTextureEntries), u8 *, 0x15) = (u8) M2C_FIELD(&sMaskImageCount, u8 *, 3);
            M2C_FIELD(&sMaskImageCount, s32 *, 0) = (s32) (M2C_FIELD(&sMaskImageCount, s32 *, 0) + 1);
            D_8006DFDC += temp_s0_6;
            D_8006E000 += temp_s0_6;
        }
    }
    return sp1440;
}
