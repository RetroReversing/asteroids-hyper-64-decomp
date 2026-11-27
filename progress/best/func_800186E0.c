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
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 readAssetCount(void *); /* matched callee */
M2C_UNK decompressAsset(s32, s32);                  /* extern */
M2C_UNK func_8001894C(s32);                         /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
extern s32 D_8006DE70;
extern s32 D_8006DE74;
extern s32 D_8006EA20;
extern s32 D_8006EA24;
extern M2C_UNK D_8006EA44;
extern M2C_UNK D_B0085F08;

s32 func_800186E0(u8 *arg0) {
    u8 sp20[0x18];
    u8 sp38[0x18];
    u8 sp50[0x8];
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_4;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_v0;
    u32 temp_a1;
    u32 temp_s0_3;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_s5;
    void *temp_v0_2;

    temp_s4 = ((u32) (D_8006DE70 + 0xF) >> 4) * 0x10;
    if (D_8006EA20 == 0) {
        osInvalDCache(temp_s4, 0x40);
        osCreateMesgQueue(sp20, (s32) sp50, 1);
        osPiStartDma(sp38, 0, 0, (s32) &D_B0085F08, temp_s4, 0x40, (s32) sp20);
        osRecvMesg(sp20, NULL, 1);
        temp_v0 = readAssetCount((void *) temp_s4);
        temp_s0_2 = ((u32) ((temp_v0 * 0x28) + 0x17) >> 4) * 0x10;
        D_8006EA24 = temp_v0;
        osInvalDCache(temp_s4, temp_s0_2);
        osCreateMesgQueue(sp20, (s32) sp50, 1);
        osPiStartDma(sp38, 0, 0, (s32) &D_B0085F08, temp_s4, temp_s0_2, (s32) sp20);
        osRecvMesg(sp20, NULL, 1);
    }
    temp_v0_2 = findAssetEntry((void *) temp_s4, arg0);
    if (temp_v0_2 != NULL) {
        temp_s0_3 = M2C_FIELD(temp_v0_2, u32 *, 0x24);
        temp_a1 = M2C_FIELD(temp_v0_2, u32 *, 0x20);
        temp_s4_2 = ((u32) (D_8006DE74 + 0xF) >> 4) * 0x10;
        temp_v1 = temp_s0_3 >> 0x10;
        temp_s0_4 = ((u32) (((((temp_s0_3 & 0xFF) << 8) + ((u32) (temp_s0_3 & 0xFF00) >> 8)) << 0x10) + (((temp_v1 & 0xFF) << 8) + (temp_v1 >> 8)) + 0xF) >> 4) * 0x10;
        temp_v1_2 = temp_a1 >> 0x10;
        temp_s5 = ((((temp_a1 & 0xFF) << 8) + ((u32) (temp_a1 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_2 & 0xFF) << 8) + (temp_v1_2 >> 8)) + &D_B0085F08;
        osInvalDCache(temp_s4_2, temp_s0_4);
        osCreateMesgQueue(sp20, (s32) sp50, 1);
        osPiStartDma(sp38, 0, 0, (s32) temp_s5, temp_s4_2, temp_s0_4, (s32) sp20);
        osRecvMesg(sp20, NULL, 1);
        temp_s0 = ((u32) (&D_8006EA44 + 0xF) >> 4) * 0x10;
        decompressAsset(temp_s4_2, temp_s0);
        func_8001894C(temp_s0);
        return temp_s0;
    }
    return 0;
}
