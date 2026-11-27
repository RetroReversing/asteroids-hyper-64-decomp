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

s32 readAssetCount(void *); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK decompressAsset(s32, s32);                    /* extern */
void *findAssetEntry(s32, s32 *);                    /* extern */
M2C_UNK osInvalDCache();               /* extern */
extern M2C_UNK D_80001AE0;
extern M2C_UNK D_80001AF0;
extern M2C_UNK D_80001B00;
extern M2C_UNK D_80001B10;
extern M2C_UNK D_80001B20;
extern s32 D_8006DE88;
extern s32 D_8006DF60;
extern s32 D_80071F80;
extern s32 D_80071F84;
extern s32 D_800728E4;
extern s32 sAssetHeap;
extern M2C_UNK D_B0096808;
extern s32 sSoundPage;

void func_8001E0B0(void) {
    u8 sp20[0x18];
    u8 sp38[0x18];
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    u8 sp70[0x8];
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_v0;
    u32 temp_a2;
    u32 temp_s0_2;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v0_2;

    if ((D_8006DF60 == 0) && (D_800728E4 == 0) && (sSoundPage != 2)) {
        temp_s7 = D_8006DE88;
        temp_s5 = ((u32) (sAssetHeap + 0x7D0F) >> 4) * 0x10;
        temp_s4 = ((u32) (sAssetHeap + 0xF) >> 4) * 0x10;
        if (D_80071F80 == 0) {
            osInvalDCache(temp_s4, 0x40);
            osCreateMesgQueue(sp20, (s32) sp70, 1);
            osPiStartDma(sp38, 0, 0, (s32) &D_B0096808, temp_s4, 0x40, (s32) sp20);
            osRecvMesg(sp20, NULL, 1);
            temp_v0 = readAssetCount((void *) temp_s4);
            temp_s0 = ((u32) ((temp_v0 * 0x28) + 0x17) >> 4) * 0x10;
            D_80071F84 = temp_v0;
            osInvalDCache(temp_s5, temp_s0);
            osCreateMesgQueue(sp20, (s32) sp70, 1);
            osPiStartDma(sp38, 0, 0, (s32) &D_B0096808, temp_s5, temp_s0, (s32) sp20);
            osRecvMesg(sp20, NULL, 1);
        }
        if (sSoundPage == 1) {
            sp50 = M2C_FIELD(&D_80001AE0, s32 *, 0);
            sp54 = M2C_FIELD(&D_80001AE0, s32 *, 4);
            sp58 = M2C_FIELD(&D_80001AE0, s32 *, 8);
            sp5C = M2C_FIELD(&D_80001AE0, s32 *, 0xC);
        } else if (sSoundPage == 3) {
            sp50 = M2C_FIELD(&D_80001AF0, s32 *, 0);
            sp54 = M2C_FIELD(&D_80001AF0, s32 *, 4);
            sp58 = M2C_FIELD(&D_80001AF0, s32 *, 8);
            sp5C = M2C_FIELD(&D_80001AF0, s32 *, 0xC);
        } else if (sSoundPage == 4) {
            sp50 = M2C_FIELD(&D_80001B00, s32 *, 0);
            sp54 = M2C_FIELD(&D_80001B00, s32 *, 4);
            sp58 = M2C_FIELD(&D_80001B00, s32 *, 8);
            sp5C = M2C_FIELD(&D_80001B00, s32 *, 0xC);
        } else if (sSoundPage == 5) {
            sp50 = M2C_FIELD(&D_80001B10, s32 *, 0);
            sp54 = M2C_FIELD(&D_80001B10, s32 *, 4);
            sp58 = M2C_FIELD(&D_80001B10, s32 *, 8);
            sp5C = M2C_FIELD(&D_80001B10, s32 *, 0xC);
        } else if (sSoundPage == 6) {
            sp50 = M2C_FIELD(&D_80001B20, s32 *, 0);
            sp54 = M2C_FIELD(&D_80001B20, s32 *, 4);
            sp58 = M2C_FIELD(&D_80001B20, s32 *, 8);
            sp5C = M2C_FIELD(&D_80001B20, s32 *, 0xC);
        }
        temp_v0_2 = findAssetEntry(temp_s5, &sp50);
        if (temp_v0_2 != NULL) {
            temp_s0_2 = M2C_FIELD(temp_v0_2, u32 *, 0x24);
            temp_a2 = M2C_FIELD(temp_v0_2, u32 *, 0x20);
            temp_v1 = temp_s0_2 >> 0x10;
            temp_v1_2 = temp_a2 >> 0x10;
            temp_a2_2 = ((((temp_a2 & 0xFF) << 8) + ((u32) (temp_a2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_2 & 0xFF) << 8) + (temp_v1_2 >> 8));
            temp_s0_3 = ((u32) (((((temp_s0_2 & 0xFF) << 8) + ((u32) (temp_s0_2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1 & 0xFF) << 8) + (temp_v1 >> 8)) + 0xF) >> 4) * 0x10;
            osInvalDCache(temp_s4, temp_s0_3, temp_a2_2);
            osCreateMesgQueue(sp20, (s32) sp70, 1);
            osPiStartDma(sp38, 0, 0, (s32) (&D_B0096808 + temp_a2_2), temp_s4, temp_s0_3, (s32) sp20);
            osRecvMesg(sp20, NULL, 1);
            decompressAsset(temp_s4, ((u32) (temp_s7 + 0xF) >> 4) * 0x10);
        }
    }
}
