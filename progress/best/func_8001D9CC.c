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

u8 func_80027DE8(void); /* matched callee */
u8 func_80027E24(void); /* matched callee */
u8 func_80027E34(void); /* matched callee */
u8 func_80027E44(void); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
M2C_UNK setRenderStateOnce(M2C_UNK);                     /* extern */
M2C_UNK guPosition(s32, s32, s32, s32, M2C_UNK32, f32, f32, f32); /* extern */
extern M2C_UNK D_80001AB4;
extern f32 D_80001AC0;
extern f32 D_80001AC4;
extern f32 D_80001AC8;
extern f32 D_80001ACC;
extern f32 D_80001AD0;
extern f32 D_80001AD4;
extern f32 D_80001AD8;
extern f32 D_80001ADC;
extern s32 D_8006DE58;
extern void *gDisplayListPtr;
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern u8 D_8006DFA8;
extern u32 sParticleVtxCount;
extern s32 sParticleVtx;
extern s32 sRenderStateMask;
extern u32 sSceneMatrixIndex;
extern s32 sSoundOverrideMode;
extern M2C_UNK D_8007F99C;
extern M2C_UNK D_8007FAE4;
extern s32 sAssetHeap;
extern s32 D_80083AB4;
extern s32 sSceneLights;

void func_8001D9CC(void *arg0) {
    M2C_UNK32 sp20[3];
    s32 sp30[3];
    f32 sp40[3];
    s32 sp50 ;
    u16 sp52;
    u16 sp54;
    u16 sp56;
    u16 sp58;
    u16 sp5A;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    s32 temp_v0;
    s32 var_fp;
    s32 var_s1;
    s32 var_v1;
    s8 var_s3;
    s8 var_s4;
    s8 var_s5;
    s8 var_s7;
    u32 *temp_a2_2;
    u32 temp_a1;
    u32 temp_a1_2;
    u8 temp_a0;
    u8 var_s6;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_a2_3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;

    if (((u32) sParticleVtxCount < 0x176CU) && (D_8006DF60 == 0) && ((D_8006DFA0 == 0) || (D_8006DFA8 != 6)) && ((u32) sSceneMatrixIndex < 0x80U)) {
        if (D_8006DE58 == 0) {
            var_v1 = sAssetHeap;
        } else {
            var_v1 = D_80083AB4;
        }
        sParticleVtx = var_v1;
        temp_a0 = M2C_FIELD(arg0, u8 *, 0x6E);
        var_s6 = 0;
        if (*(s32 *)((temp_a0 * 4) + &D_8007F99C) != 0) {
            var_fp = 0;
            var_s1 = 0;
            var_s4 = 0;
            var_s5 = 0;
            var_s3 = 0;
            var_s7 = 0;
            var_fs0 = 0.0f;
            sp50 = 0;
            sp52 = 0;
            sp54 = 0;
            sp56 = 0;
            sp58 = 0;
            sp5A = 0;
            var_fs2 = 0.0f;
            var_fs1 = 0.0f;
            if (temp_a0 == 0) {
                sp50 = -5U;
                sp52 = 3;
                var_s4 = 0xFF;
                var_s5 = 0;
                var_s7 = 0xFF;
                sp54 = 3;
                sp56 = -3U;
                sp58 = -0xFU;
                sp5A = -3U;
                var_s6 = func_80027DE8();
                var_fp = 0xA;
                var_fs2 = D_80001AC0;
                var_fs0 = D_80001AC4;
                var_s1 = 0x14;
                goto block_24;
            }
            if (temp_a0 == 1) {
                sp50 = -0xFU;
                sp52 = 3;
                var_s4 = 0xFF;
                var_s5 = 0;
                var_s7 = 0xFF;
                sp54 = 3;
                sp56 = -3U;
                sp58 = -5U;
                sp5A = -3U;
                if (sSoundOverrideMode != 0) {
                    var_s4 = 0;
                    var_s5 = 0;
                    var_s3 = 0xFF;
                }
                var_fp = 0x14;
                var_s6 = func_80027E24();
                var_fs2 = D_80001AC8;
                var_fs0 = D_80001ACC;
                var_s1 = 0xA;
                goto block_24;
            }
            if (temp_a0 == 2) {
                sp50 = -5U;
                sp52 = 3;
                var_s4 = 0xFF;
                var_s5 = 0;
                var_s7 = 0xFF;
                sp54 = 3;
                sp56 = -3U;
                sp58 = -0xFU;
                sp5A = -3U;
                if (sSoundOverrideMode != 0) {
                    var_s4 = 0;
                    var_s5 = 0xFF;
                }
                var_fp = 0xA;
                var_s6 = func_80027E34();
                var_fs2 = D_80001AD0;
                var_s1 = 0x14;
                goto block_23;
            }
            if (temp_a0 == 3) {
                sp50 = -0xFU;
                sp52 = 3;
                var_s4 = 0xFF;
                var_s5 = 0;
                var_s7 = 0xFF;
                sp54 = 3;
                sp56 = -3U;
                sp58 = -5U;
                sp5A = -3U;
                if (sSoundOverrideMode != 0) {
                    var_s5 = 0xFF;
                }
                var_fp = 0x14;
                var_s6 = func_80027E44();
                var_s1 = 0xA;
                var_fs2 = D_80001AD4;
block_23:
                var_fs0 = D_80001AD8;
block_24:
                var_fs1 = D_80001ADC;
            }
            setRenderStateOnce(4);
            sRenderStateMask = 0;
            temp_v1 = gDisplayListPtr;
            gDisplayListPtr += 8;
            M2C_FIELD(temp_v1, s32 *, 0) = 0xE200001C;
            M2C_FIELD(temp_v1, s32 *, 4) = 0x504240;
            sp20[0] = M2C_FIELD(&D_80001AB4, M2C_UNK32 *, 0);
            sp20[1] = M2C_FIELD(&D_80001AB4, s32 *, 4);
            sp20[2] = M2C_FIELD(&D_80001AB4, s32 *, 8);
            memSet(sp30, 0, 0xCU);
            sp40[0] = var_fs2;
            sp40[1] = var_fs0;
            sp40[2] = var_fs1;
            guPosition(sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8), sp30[0], sp30[1], sp30[2], sp20[0], var_fs2, var_fs0, var_fs1);
            temp_a2 = gDisplayListPtr;
            temp_v1_2 = sParticleVtx + (sParticleVtxCount * 0x10);
            temp_v0 = (sSceneMatrixIndex << 6) + 0xB8;
            gDisplayListPtr += 8;
            M2C_FIELD(temp_a2, s32 *, 0) = 0xDA380003;
            sSceneMatrixIndex += 1;
            M2C_FIELD(temp_a2, s32 *, 4) = (s32) (sSceneLights + temp_v0 + 0x80000000);
            M2C_FIELD(temp_v1_2, u16 *, 0) = sp50;
            temp_a2_2 = ((var_s6 & 0xFF) * 4) + &D_8007FAE4;
            M2C_FIELD(temp_v1_2, u16 *, 2) = sp52;
            M2C_FIELD(temp_v1_2, s16 *, 4) = 0;
            M2C_FIELD(temp_v1_2, s16 *, 6) = 0;
            M2C_FIELD(temp_v1_2, s16 *, 8) = 0;
            M2C_FIELD(temp_v1_2, s16 *, 0xA) = 0;
            M2C_FIELD(temp_v1_2, s8 *, 0xC) = var_s4;
            M2C_FIELD(temp_v1_2, s8 *, 0xD) = var_s5;
            M2C_FIELD(temp_v1_2, s8 *, 0xE) = var_s3;
            M2C_FIELD(temp_v1_2, s8 *, 0xF) = var_s7;
            temp_a1 = *temp_a2_2;
            temp_v1_3 = temp_v1_2 + 0x10;
            M2C_FIELD(temp_v1_3, u16 *, 2) = sp54;
            M2C_FIELD(temp_v1_3, s16 *, 4) = 0;
            M2C_FIELD(temp_v1_3, s16 *, 6) = 0;
            M2C_FIELD(temp_v1_3, s16 *, 8) = 0;
            M2C_FIELD(temp_v1_3, s16 *, 0xA) = 0;
            M2C_FIELD(temp_v1_3, s8 *, 0xC) = var_s4;
            M2C_FIELD(temp_v1_3, s8 *, 0xD) = var_s5;
            M2C_FIELD(temp_v1_3, s8 *, 0xE) = var_s3;
            M2C_FIELD(temp_v1_3, s8 *, 0xF) = var_s7;
            M2C_FIELD(temp_v1_2, s16 *, 0x10) = (s16) (((u32) ((temp_a1 - M2C_FIELD(arg0, u8 *, 0x7B)) * 0x64) / temp_a1) - var_fp);
            temp_a1_2 = *temp_a2_2;
            temp_v1_4 = temp_v1_3 + 0x10;
            M2C_FIELD(temp_v1_3, s16 *, 0x10) = (s16) (((u32) ((temp_a1_2 - M2C_FIELD(arg0, u8 *, 0x7B)) * 0x64) / temp_a1_2) - var_s1);
            M2C_FIELD(temp_v1_4, u16 *, 2) = sp56;
            M2C_FIELD(temp_v1_4, s16 *, 4) = 0;
            M2C_FIELD(temp_v1_4, s16 *, 6) = 0;
            M2C_FIELD(temp_v1_4, s16 *, 8) = 0;
            M2C_FIELD(temp_v1_4, s16 *, 0xA) = 0;
            M2C_FIELD(temp_v1_4, s8 *, 0xC) = var_s4;
            M2C_FIELD(temp_v1_4, s8 *, 0xD) = var_s5;
            M2C_FIELD(temp_v1_4, s8 *, 0xE) = var_s3;
            M2C_FIELD(temp_v1_4, s8 *, 0xF) = 5;
            temp_v1_5 = temp_v1_4 + 0x10;
            M2C_FIELD(temp_v1_5, s8 *, 0xC) = var_s4;
            M2C_FIELD(temp_v1_5, s8 *, 0xD) = var_s5;
            M2C_FIELD(temp_v1_5, s8 *, 0xE) = var_s3;
            M2C_FIELD(temp_v1_5, s8 *, 0xF) = 5;
            M2C_FIELD(temp_v1_4, u16 *, 0x10) = sp58;
            temp_a2_3 = gDisplayListPtr;
            M2C_FIELD(temp_v1_5, u16 *, 2) = sp5A;
            M2C_FIELD(temp_v1_5, s16 *, 4) = 0;
            M2C_FIELD(temp_v1_5, s16 *, 6) = 0;
            M2C_FIELD(temp_v1_5, s16 *, 8) = 0;
            M2C_FIELD(temp_v1_5, s16 *, 0xA) = 0;
            M2C_FIELD(temp_a2_3, s32 *, 0) = 0x01004008;
            temp_a1_3 = gDisplayListPtr + 8;
            gDisplayListPtr = temp_a1_3;
            M2C_FIELD(temp_a2_3, s32 *, 4) = (s32) (sParticleVtx + (sParticleVtxCount * 0x10) + 0x80000000);
            sParticleVtxCount += 4;
            gDisplayListPtr = temp_a1_3 + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0x06000402;
            M2C_FIELD(temp_a1_3, s32 *, 4) = 0x40006;
        }
    }
}
