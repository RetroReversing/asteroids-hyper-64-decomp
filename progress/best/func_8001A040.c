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

void * findAssetEntry(void *, u8 *); /* matched callee */
u8 * func_80058CF0(u8 *, u8 *); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 readAssetCount(void *); /* matched callee */
M2C_UNK decompressAsset(s32, s32, s32);             /* extern */
s32 func_8000DC10(s32 *, M2C_UNK);                  /* extern */
M2C_UNK osInvalDCache();               /* extern */
extern s32 D_8006F660;
extern s32 D_8006F664;
extern s32 D_8006F670;
extern s32 D_8006F674;
extern s32 D_8006F678;
extern M2C_UNK D_8006F680;
extern M2C_UNK D_B012CD08;
extern s32 sAssetHeap;

void *func_8001A040(u8 *arg0) {
    u8 sp20[0x18];
    u8 sp38[0x18];
    u8 sp50;
    M2C_UNK sp70;
    void *sp74;
    s32 *temp_a0;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s0_5;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_v0;
    u32 temp_a2;
    u32 temp_s0_2;
    u32 temp_s0_4;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u8 *var_s0;
    void *temp_v0_2;

    temp_s7 = D_8006F670;
    sp74 = NULL;
    temp_s5 = ((u32) (sAssetHeap + 0x7D0F) >> 4) * 0x10;
    temp_s4 = ((u32) (sAssetHeap + 0xF) >> 4) * 0x10;
    if (D_8006F660 == 0) {
        osInvalDCache(temp_s4, 0x40);
        osCreateMesgQueue(sp20, (s32) &sp70, 1);
        osPiStartDma(sp38, 0, 0, (s32) &D_B012CD08, temp_s4, 0x40, (s32) sp20);
        osRecvMesg(sp20, NULL, 1);
        temp_v0 = readAssetCount((void *) temp_s4);
        temp_s0 = ((u32) ((temp_v0 * 0x28) + 0x17) >> 4) * 0x10;
        D_8006F664 = temp_v0;
        osInvalDCache(temp_s5, temp_s0);
        osCreateMesgQueue(sp20, (s32) &sp70, 1);
        osPiStartDma(sp38, 0, 0, (s32) &D_B012CD08, temp_s5, temp_s0, (s32) sp20);
        osRecvMesg(sp20, NULL, 1);
        D_8006F660 = 1;
    }
    var_s0 = &sp50;
    func_80058CF0(var_s0, arg0);
    if (sp50 != 0) {
loop_3:
        var_s0 += 1;
        if (*var_s0 != 0x2E) {
            if (*var_s0 == 0) {
                goto block_5;
            }
            goto loop_3;
        }
    } else {
block_5:
        var_s0 += 1;
    }
    M2C_FIELD(var_s0, u8 *, 0) = 0x50;
    M2C_FIELD(var_s0, s8 *, 1) = 0x41;
    M2C_FIELD((var_s0 + 1), s8 *, 1) = 0x4B;
    temp_v0_2 = findAssetEntry((void *) temp_s5, &sp50);
    if (temp_v0_2 == NULL) {
        return NULL;
    }
    temp_s0_2 = M2C_FIELD(temp_v0_2, u32 *, 0x24);
    temp_a2 = M2C_FIELD(temp_v0_2, u32 *, 0x20);
    temp_v1 = temp_s0_2 >> 0x10;
    temp_v1_2 = temp_a2 >> 0x10;
    temp_a2_2 = ((((temp_a2 & 0xFF) << 8) + ((u32) (temp_a2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_2 & 0xFF) << 8) + (temp_v1_2 >> 8));
    temp_s0_3 = ((u32) (((((temp_s0_2 & 0xFF) << 8) + ((u32) (temp_s0_2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1 & 0xFF) << 8) + (temp_v1 >> 8)) + 0xF) >> 4) * 0x10;
    osInvalDCache(temp_s4, temp_s0_3, temp_a2_2);
    osCreateMesgQueue(sp20, (s32) &sp70, 1);
    osPiStartDma(sp38, 0, 0, (s32) (&D_B012CD08 + temp_a2_2), temp_s4, temp_s0_3, (s32) sp20);
    osRecvMesg(sp20, NULL, 1);
    temp_s7_2 = ((u32) (temp_s7 + 0xF) >> 4) * 0x10;
    temp_s0_4 = M2C_FIELD(temp_s4, u32 *, 4);
    temp_a2_3 = (((temp_s0_4 & 0xFF) << 8) + ((u32) (temp_s0_4 & 0xFF00) >> 8)) << 0x10;
    temp_v1_3 = temp_s0_4 >> 0x10;
    temp_s0_5 = ((u32) (temp_a2_3 + (((temp_v1_3 & 0xFF) << 8) + (temp_v1_3 >> 8)) + 0xF) >> 4) * 0x10;
    decompressAsset(temp_s4, temp_s7_2, temp_a2_3);
    temp_a0 = (D_8006F674 * 0x18) + &D_8006F680;
    *temp_a0 = temp_s7_2;
    if (func_8000DC10(temp_a0, 0) != 0) {
        *(s32 *)((D_8006F674 * 0x18) + &D_8006F680) = 0;
    } else {
        sp74 = (D_8006F674 * 0x18) + &D_8006F680;
        D_8006F674 += 1;
        D_8006F670 += temp_s0_5;
        D_8006F678 += temp_s0_5;
    }
    return sp74;
}
