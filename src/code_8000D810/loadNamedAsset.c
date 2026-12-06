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

s32 sendDriveCommand303();
#define sendDriveCommand303(src, dst) sendDriveCommand303((src), (dst), 0)
s32 sendCartRequest(s32); /* matched callee */
void swapNibblesInBuffer(u8 *, void *); /* matched callee */
s32 convertPaletteToRgba16(u16 *, s32, s32 *); /* matched callee */
void updateU16FlagBits(u16 *, u32); /* matched callee */
s32 readAssetCount(void *); /* matched callee */
u8 * strcpy(u8 *, u8 *); /* matched callee */
s32 strCompare(u8 *, u8 *); /* matched callee */
u8 * appendString(u8 *, u8 *); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
u8 * copyBytes(u8 *, u8 *, s32); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 readFileChunked(s32, u8 *, u32); /* matched callee */
s8 addAssetSlot(s32, s32);                         /* extern */
s32 getImageLoadSize(s32, M2C_UNK *, s32 *, u32 *, u32 *, s32 *); /* extern */
M2C_UNK decompressAsset();               /* extern */
void *findAssetEntry(s32, u8 *);                     /* extern */
M2C_UNK classifyAssetName(u8 *, s32 *, s32 *);          /* extern */
M2C_UNK debugLogMessage(M2C_UNK *);                   /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80000530;
typedef struct { s32 a,b; s16 c; s8 d; } __attribute__((packed, aligned(4))) Prefix;
extern Prefix D_8000055C;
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
extern u8 D_800F21C0;
extern u32 sMaskImages[];
#define sMaskImages (*sMaskImages)
typedef struct {
    u8 name[12];
    u8 width, height, depth, palette;
    s32 pixels;
    u8 hasMask, mask;
    u8 reserved[2];
} TextureEntry;
extern TextureEntry sTextureEntries[];
#define sTextureEntries (*(u8 *)sTextureEntries)
extern u8 D_B00C8008;

#define SWAP16(x) ((((x) & 0xFF) << 8) + (((x) & 0xFF00) >> 8))
#define SWAP32(x) ((SWAP16(x) << 16) + SWAP16((x) >> 16))
/* Loads a named texture asset (from the cartridge or drive) into the texture table, or reuses it if already loaded, and returns its entry index. */ u32 loadNamedAsset(u8 *arg0, s32 *arg1, s32 arg2) {
    u8 sp20[0x80];
    struct { s32 type; void *paletteInfo; u16 *palette; void *imageInfo; u8 *pixels; u8 reserved[0xC]; } img;
#define spA0 (&img)
#define spA8 img.palette
#define spB0 img.pixels
#define unksp1423 ((u8)sp1420)
#define unksp1427 ((u8)sp1424)
#define unksp141F ((u8)sp141C)
#define unksp1433 ((u8)sp1430)
    union { u8 buf[0x80]; struct { s32 a,b; s16 c; s8 d; } words; } msg1;
    u8 sp140[0x80];
    union { u8 buf[0x80]; struct { s32 a,b; s16 c; s8 d; } words; } msg2;
    union { u8 buf[0x80]; struct { s32 a,b; } words; } msg3;
    u8 scratch[0x1000];
    u8 sp12C0buf[0x20];
    u8 sp12E0[0x100];
#define spC0 msg1.words.a
#define spC4 msg1.words.b
#define spC8 msg1.words.c
#define spCA msg1.words.d
#define sp1C0 msg2.words.a
#define sp1C4 msg2.words.b
#define sp1C8 msg2.words.c
#define sp1CA msg2.words.d
#define sp240 msg3.words.a
#define sp244 msg3.words.b
#define sp2CF (scratch + 15)
#define sp12C0 sp12C0buf[0]
#define sp130B (sp12E0 + 0x2B)
    u8 sp13E0[0x18];
    u8 sp13F8[0x18];
    s32 sp1410;
    s32 k;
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
    s32 *initFlag;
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
    u32 size;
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
    u8 *romBase;

    var_s7 = NULL;
    temp_s4 = (s32)&D_800F21C0;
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
    {
        typedef struct { u8 bytes[0x2B]; } PathPrefix;
        *(PathPrefix *) sp12E0 = *(PathPrefix *) (u8 *)&D_80000530;
    }
    memSet(sp130B, 0, 0xD5U);
    var_s3 = 0;
    temp_s5 = &D_B00C8008;
#define D_B00C8008 (*(u8 *)temp_s5)
    temp_s4 = ((u32)(temp_s4 + 15) >> 4) * 0x10;
#define temp_s4_2 temp_s4
#define temp_s4_3 temp_s4
#define temp_s4_4 temp_s4
#define temp_fp_2 temp_fp
#define temp_s0_5 temp_s0
#define temp_s0_6 temp_s0
#define temp_fp_3 temp_fp
#define temp_s5_2 temp_s5
#define temp_s5_3 temp_s5
#define temp_s2_3 temp_s2
#define temp_s2_5 temp_s2
#define temp_s2_2 temp_s2
#define temp_s2_4 temp_s2_2
#define temp_s2_6 temp_s2_2
    temp_fp = D_8006DFD8;
    sp1438 = D_8006E004;
    sp143C = D_8006E008;
    var_s1 = var_s3;
    sp1440 = 0;
    for (; var_s1 < sTextureEntryCount; var_s1++) {
        if (strCompare(((TextureEntry *)&sTextureEntries)[var_s1].name, arg0) == 0) {
            var_s3 = 1;
            sp1440 = var_s1;
            break;
        }
    }
    if (var_s3 != 0) {
        __builtin_memcpy(&spC0, &D_8000055C, 11);
        appendString((u8 *) &spC0, arg0);
        appendString((u8 *) &spC0, &D_80000568);
        *arg1 = 1;
        return sp1440;
    }
    if (arg2 == 0) {
        classifyAssetName(arg0, &sp1410, &sp1414);
        if (D_8006DFD0 == 0) {
            osInvalDCache(temp_s4, 0x40);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) &D_B00C8008, temp_s4, 0x40, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            D_8006DFD4 = readAssetCount((void *) temp_s4);
            size = (((u32) ((D_8006DFD4 * 0x28) + 0x17)) >> 4) * 0x10;
            osInvalDCache(temp_s4, size);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) &D_B00C8008, temp_s4, size, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            D_8006DFD0 = 1;
        }
        var_s0_2 = &sp12C0;
#undef D_B00C8008
        strcpy(var_s0_2, arg0);
        if (sp12C0 != 0) {
            do {
                s32 ch = *var_s0_2;
                if (ch == '.') break;
                if ((u32)(ch - 'a') < 26U) *var_s0_2 = ch - 32;
                ++var_s0_2;
            } while (*var_s0_2 != 0);
        }
        ++var_s0_2;
        *var_s0_2++ = 'P';
        var_s0_2[0] = 'A';
        var_s0_2[1] = 'K';
        var_s6 = findAssetEntry(temp_s4, &sp12C0);
        var_s3_2 = var_s6 != NULL;
    } else {
        sp1410 = 1;
        var_s3_2 = 1;
    }
    __builtin_memcpy(&spC0, &D_8000055C, 11);
    appendString((u8 *) &spC0, arg0);
    appendString((u8 *) &spC0, &D_8000057C);
    __builtin_memcpy(&sp240, &D_80000580, 8);
    appendString((u8 *) &sp240, arg0);
    appendString((u8 *) &sp240, &D_8000057C);
    if (var_s3_2 != 0) {
        if (sp1410 == 0) {
            var_s3_3 = 0x800;
            sp1420 = 0x20;
            sp1424 = 0x20;
        } else {
            temp_s3 = ((u32) sp2CF >> 4) * 0x10;
            if (arg2 == 0) {
                u32 hi;
                temp_s5 = &D_B00C8008;
                temp_s4_2 = sAssetHeap;
                temp_s2 = M2C_FIELD(var_s6, u32 *, 0x24);
                temp_a1 = M2C_FIELD(var_s6, u32 *, 0x20);
                temp_s4_2 = ((u32) (temp_s4_2 + 0xF) >> 4) * 0x10;
                temp_s2 = SWAP32(temp_s2);
                temp_s2_2 = ((temp_s2 + 0xF) >> 4) * 0x10;
                temp_a1 = SWAP32(temp_a1);
                temp_s5 = (u8 *)temp_s5 + temp_a1;
                osInvalDCache(temp_s4_2, temp_s2_2);
                osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
                osPiStartDma(sp13F8, 0, 0, (s32) temp_s5, temp_s4_2, temp_s2_2, (s32) sp13E0);
                osRecvMesg(sp13E0, NULL, 1);
                decompressAsset(temp_s4_2, temp_s3);
            } else {
                appendString(sp12E0, arg0);
                temp_v0_2 = sendDriveCommand303((s32) sp12E0, 0);
                if (temp_v0_2 == -1) {
                    debugLogMessage(&D_80000588);
                } else {
                    if (readFileChunked(temp_v0_2, (u8 *) temp_s3, 0x7D0U) == -1) {
                        debugLogMessage(&D_800005B8);
                    }
                    sendCartRequest(temp_v0_2);
                }
            }
            var_s3_3 = getImageLoadSize(temp_s3, spA0, &sp141C, &sp1420, &sp1424, &sp1428);
            if (sp141C == 4) {
                if ((sp1420 >= 0x41U) || (sp1424 >= 0x41U)) {
                    __builtin_memcpy(&sp1C0, &D_8000055C, 11);
                    appendString((u8 *)&sp1C0, arg0);
                    appendString((u8 *)&sp1C0, &D_800005E8);
                }
            } else if ((sp141C == 8) && (sp1420 >= 0x21U) && (sp1424 >= 0x41U)) {
                __builtin_memcpy(&sp1C0, &D_8000055C, 11);
                appendString((u8 *)&sp1C0, arg0);
                appendString((u8 *)&sp1C0, &D_800005E8);
            }
            var_s7 = spA8;
            sp142C = 0;
            sp1430 = convertPaletteToRgba16(var_s7, sp141C, &sp142C);
            if (sp142C == 0) {
                if (sp141C == 4) {
                    temp_v0_3 = ((u32) (sp1438 + 0xF) >> 4) * 0x10;
                    sp1438 = temp_v0_3;
                    {
                        typedef struct { u8 bytes[0x20]; } Palette16;
                        *(Palette16 *) temp_v0_3 = *(Palette16 *) var_s7;
                    }
                    var_s7 = (u16 *) sp1438;
                    D_8006E004 += 0x20;
                } else {
                    temp_v0_4 = ((u32) (sp143C + 0xF) >> 4) * 0x10;
                    sp143C = temp_v0_4;
                    {
                        typedef struct { u8 bytes[0x200]; } Palette256;
                        *(Palette256 *) temp_v0_4 = *(Palette256 *) var_s7;
                    }
                    var_s7 = (u16 *) sp143C;
                    D_8006E008 += 0x200;
                }
            }
        }
        if (sp1410 == 0) {
            u8 *dest = (u8 *)&spC0;
            u8 *fmtBuf;
            appendString(dest, &D_8000060C);
            fmtBuf = sp140;
            sprintf(fmtBuf, &D_80000614, var_s3_3);
            appendString(dest, fmtBuf);
        } else {
            u8 *dest = (u8 *)&spC0;
            u8 *suffix = &D_8000060C;
            u8 *fmtBuf;
            appendString(dest, suffix);
            fmtBuf = sp140;
            sprintf(fmtBuf, &D_80000614, sp1428);
            appendString(dest, fmtBuf);
            dest = (u8 *)&sp240;
            appendString(dest, suffix);
            sprintf(fmtBuf, &D_80000620, sp141C);
            appendString(dest, fmtBuf);
        }
        temp_fp_2 = ((u32) (temp_fp + 0xF) >> 4) * 0x10;
        if (sp1410 == 0) {
            u32 hi;
            temp_s5_2 = &D_B00C8008;
            temp_s4_3 = sAssetHeap;
            temp_s2_3 = M2C_FIELD(var_s6, u32 *, 0x24);
            temp_a1_2 = M2C_FIELD(var_s6, u32 *, 0x20);
            temp_s4_3 = ((u32)(temp_s4_3 + 0xF) >> 4) * 0x10;
            temp_s2_3 = SWAP32(temp_s2_3);
            temp_s2_4 = ((temp_s2_3 + 0xF) >> 4) * 0x10;
            temp_a1_2 = SWAP32(temp_a1_2);
            temp_s5_2 = (u8 *)temp_s5_2 + temp_a1_2;
            osInvalDCache(temp_s4_3, temp_s2_4);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) temp_s5_2, temp_s4_3, temp_s2_4, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            decompressAsset(temp_s4_3, temp_fp_2);
        } else {
            copyBytes((u8 *) temp_fp_2, spB0, sp1428);
        }
#undef sTextureEntries
#define ENTRY sTextureEntries[sTextureEntryCount]
        strcpy(ENTRY.name, arg0);
if (sp1410 == 0) {
            ENTRY.width = sp1420;
            ENTRY.height = sp1424;
            ENTRY.depth = 16;
            ENTRY.palette = 0;
            ENTRY.pixels = temp_fp_2;
            updateU16FlagBits((u16 *) temp_fp_2, sp1420 * sp1424);
            D_8006DFFC += 0x800;
} else {
            ENTRY.width = sp1420;
            ENTRY.height = sp1424;
            ENTRY.depth = sp141C;
            ENTRY.palette = 0;
            ENTRY.pixels = temp_fp_2;
            swapNibblesInBuffer((u8 *) temp_fp_2, &ENTRY);
do { { s32 a, c, s; do { do { do { do { a = D_8006DFFC; } while (0); } while (0); } while (0); } while (0);c = sp1428;s = a + c;do { do { D_8006DFFC = s; } while (0); } while (0); }
 } while (0);
pal:
            if (sp142C == 0) {
                s8 slot = addAssetSlot((s32) var_s7, sp141C);
                ENTRY.palette = slot;
            } else {
                ENTRY.palette = sp1430;
            }
}
do { k = 0; } while (0);
if (k) goto pal;
        if (sp1414 != 0) {
            ENTRY.hasMask = 1;
            ENTRY.mask = 0;
        } else {
            ENTRY.hasMask = 0;
            ENTRY.mask = 0;
        }
#undef ENTRY
#define sTextureEntries (*(u8 *)sTextureEntries)
        sp1440 = sTextureEntryCount;
        sTextureEntryCount += 1;
        if (sp1410 == 0) {
            D_8006DFD8 += var_s3_3;
        } else {
            D_8006DFD8 += sp1428;
        }
        *arg1 = 1;
    } else {
        appendString((u8 *) &spC0, &D_80000634);
        *arg1 = 0;
    }
    if (sp1414 != 0) {
        strcpy(sp20, arg0);
        var_s0_3 = &sp12C0;
        strcpy(var_s0_3, sp20);
        if (sp12C0 != 0) {
            do {
                s32 ch = *var_s0_3;
                if ((u8)ch == '.') {
                    *var_s0_3++ = 'A';
                    *var_s0_3 = '.';
                    break;
                }
                if ((u32)(ch - 'a') < 26U) *var_s0_3 = ch - 32;
                ++var_s0_3;
            } while (*var_s0_3 != 0);
        }
        ++var_s0_3;
        *var_s0_3++ = 'P';
        *var_s0_3++ = 'A';
        *var_s0_3++ = 'K';
        *var_s0_3 = 0;
        temp_s4 = (s32)&D_800F21C0;
        temp_s4 = ((u32)(temp_s4 + 15) >> 4) * 0x10;
        var_s6 = findAssetEntry(temp_s4, &sp12C0);
        if (var_s6 == NULL) {
#undef sTextureEntries
            sTextureEntries[sp1434].hasMask = 0;
#define sTextureEntries (*(u8 *)sTextureEntries)
        } else {
            u32 hi;
            temp_s5_3 = &D_B00C8008;
            temp_fp_3 = D_8006DFDC;
            temp_s4_4 = sAssetHeap;
            temp_s2_5 = M2C_FIELD(var_s6, u32 *, 0x24);
            temp_a1_4 = M2C_FIELD(var_s6, u32 *, 0x20);
            temp_fp_3 = ((u32)(temp_fp_3 + 0xF) >> 4) * 0x10;
            temp_s4_4 = ((u32)(temp_s4_4 + 0xF) >> 4) * 0x10;
            temp_s2_5 = SWAP32(temp_s2_5);
            temp_s2_6 = ((temp_s2_5 + 0xF) >> 4) * 0x10;
            temp_a1_4 = SWAP32(temp_a1_4);
            temp_s5_3 = (u8 *)temp_s5_3 + temp_a1_4;
            osInvalDCache(temp_s4_4, temp_s2_6);
            osCreateMesgQueue(sp13E0, (s32) &sp1418, 1);
            osPiStartDma(sp13F8, 0, 0, (s32) temp_s5_3, temp_s4_4, temp_s2_6, (s32) sp13E0);
            osRecvMesg(sp13E0, NULL, 1);
            temp_s0_5 = M2C_FIELD(temp_s4_4, u32 *, 4);
            temp_a2 = (((temp_s0_5 & 0xFF) << 8) + ((u32) (temp_s0_5 & 0xFF00) >> 8)) << 0x10;
            temp_s0_6 = temp_a2 + SWAP16((u32)temp_s0_5 >> 16);
            decompressAsset(temp_s4_4, temp_fp_3, temp_a2);
#undef sMaskImages
            sMaskImages[sMaskImageCount] = temp_fp_3;
#undef sTextureEntries
            sTextureEntries[sp1434].mask = (u8) M2C_FIELD(&sMaskImageCount, u8 *, 3);
            M2C_FIELD(&sMaskImageCount, s32 *, 0) = (s32) (M2C_FIELD(&sMaskImageCount, s32 *, 0) + 1);
            D_8006E000 += temp_s0_6;
            D_8006DFDC += temp_s0_6;
        }
    }
    return sp1440;
}


