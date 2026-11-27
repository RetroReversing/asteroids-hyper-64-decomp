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
extern M2C_UNK D_80004184;
extern M2C_UNK D_80004190;
extern M2C_UNK D_8000419C;
extern M2C_UNK D_800041A8;
extern s32 D_8006DE88;
extern s32 D_8006DF60;
extern s32 D_800727F4;
extern s32 D_800727F8;
extern s32 D_800728E4;
extern s32 sAssetHeap;
extern M2C_UNK D_B029CB08;

void func_80027A58(s32 arg0) {
    s32 sp20[2];
    s16 sp28;                                       /* compiler-managed */
    s8 sp2A;
    s8 sp2C;
    M2C_UNK sp40;
    u8 sp58;
    M2C_UNK sp70;
    s32 temp_a2_2;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s1_2;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    u32 temp_a2;
    u32 temp_s1;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v0_2;

    temp_fp = D_8006DE88;
    temp_s4 = ((u32) (sAssetHeap + 0xF) >> 4) * 0x10;
    temp_s5 = ((u32) (sAssetHeap + 0x7D0F) >> 4) * 0x10;
    if ((D_8006DF60 == 0) && (D_800728E4 == 0)) {
        if (D_800727F4 == 0) {
            osInvalDCache(temp_s4, 0x40);
            osCreateMesgQueue(&sp40, (s32) &sp70, 1);
            osPiStartDma(&sp58, 0, 0, (s32) &D_B029CB08, temp_s4, 0x40, (s32) &sp40);
            osRecvMesg(&sp40, NULL, 1);
            temp_v0 = readAssetCount((void *) temp_s4);
            temp_s0 = ((u32) ((temp_v0 * 0x28) + 0x17) >> 4) * 0x10;
            D_800727F8 = temp_v0;
            osInvalDCache(temp_s5, temp_s0);
            osCreateMesgQueue(&sp40, (s32) &sp70, 1);
            osPiStartDma(&sp58, 0, 0, (s32) &D_B029CB08, temp_s5, temp_s0, (s32) &sp40);
            osRecvMesg(&sp40, NULL, 1);
        }
        if (arg0 == 0) {
            sp20[0] = M2C_FIELD(&D_80004184, s32 *, 0);
            sp20[1] = M2C_FIELD(&D_80004184, s32 *, 4);
            sp28 = M2C_FIELD(&D_80004184, s16 *, 8);
            sp2A = M2C_FIELD(&D_80004184, s8 *, 0xA);
        } else if (arg0 == 1) {
            sp20[0] = M2C_FIELD(&D_80004190, s32 *, 0);
            sp20[1] = M2C_FIELD(&D_80004190, s32 *, 4);
            sp28 = M2C_FIELD(&D_80004190, s16 *, 8);
            sp2A = M2C_FIELD(&D_80004190, s8 *, 0xA);
        } else if (arg0 == 2) {
            sp20[0] = M2C_FIELD(&D_8000419C, s32 *, 0);
            sp20[1] = M2C_FIELD(&D_8000419C, s32 *, 4);
            sp28 = M2C_FIELD(&D_8000419C, s16 *, 8);
            sp2A = M2C_FIELD(&D_8000419C, s8 *, 0xA);
        } else if ((arg0 == 3) || (arg0 == 4)) {
            sp20[0] = M2C_FIELD(&D_800041A8, s32 *, 0);
            sp20[1] = M2C_FIELD(&D_800041A8, s32 *, 4);
            sp28 = M2C_FIELD(&D_800041A8, s32 *, 8);
            sp2C = M2C_FIELD(&D_800041A8, s8 *, 0xC);
        }
        temp_v0_2 = findAssetEntry(temp_s5, sp20);
        if (temp_v0_2 != NULL) {
            temp_s1 = M2C_FIELD(temp_v0_2, u32 *, 0x24);
            temp_a2 = M2C_FIELD(temp_v0_2, u32 *, 0x20);
            temp_v1 = temp_s1 >> 0x10;
            temp_s1_2 = ((u32) (((((temp_s1 & 0xFF) << 8) + ((u32) (temp_s1 & 0xFF00) >> 8)) << 0x10) + (((temp_v1 & 0xFF) << 8) + (temp_v1 >> 8)) + 0xF) >> 4) * 0x10;
            temp_v1_2 = temp_a2 >> 0x10;
            temp_a2_2 = ((((temp_a2 & 0xFF) << 8) + ((u32) (temp_a2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_2 & 0xFF) << 8) + (temp_v1_2 >> 8));
            osInvalDCache(temp_s4, temp_s1_2, temp_a2_2);
            osCreateMesgQueue(&sp40, (s32) &sp70, 1);
            osPiStartDma(&sp58, 0, 0, (s32) (&D_B029CB08 + temp_a2_2), temp_s4, temp_s1_2, (s32) &sp40);
            osRecvMesg(&sp40, NULL, 1);
            decompressAsset(temp_s4, ((u32) (temp_fp + 0xF) >> 4) * 0x10);
        }
    }
}
