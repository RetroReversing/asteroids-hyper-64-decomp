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

void * memSet(void *, s32, u32); /* matched callee */
s32 *appendTextureLoadCommands(s32 *, s32, s32 *, u32);         /* extern */
M2C_UNK func_8001A620(); /* extern */
M2C_UNK guPosition(s32, s32, s32, s32, f32, f32, f32, f32); /* extern */
extern f32 D_80001AA0;
extern f32 D_80001AA4;
extern f32 D_80001AA8;
extern f32 D_80001AAC;
extern f32 D_80001AB0;
extern s32 D_8006DE58;
extern s32 *gDisplayListPtr;
extern s32 D_8006DF60;
extern s32 sParticleVtxCount;
extern s32 sParticleVtx;
extern s32 sRenderStateMask;
extern u32 sSceneMatrixIndex;
extern u32 D_80071774;
extern M2C_UNK sModelHandles;
extern s32 sAssetHeap;
extern s32 D_80083AB4;
extern s32 sSceneLights;

typedef struct {
    s16 m0;
    s16 m2;
    char pad4[0x73];
    u8 m77;
    char pad78[0x8];
    s32 m80;
    char pad84[0x2];
    u8 m86;
} Rec_func_8001D5BC_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8001D5BC_temp_t0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
    s8 mC;
    s8 mD;
    s8 mE;
    s8 mF;
    s16 m10;
} Rec_func_8001D5BC_temp_v0_2;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
    s8 mC;
    s8 mD;
    s8 mE;
    s8 mF;
    s16 m10;
} Rec_func_8001D5BC_temp_v0_3;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
    s8 mC;
    s8 mD;
    s8 mE;
    s8 mF;
    s16 m10;
} Rec_func_8001D5BC_temp_v0_4;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
    s16 mA;
    s8 mC;
    s8 mD;
    s8 mE;
    s8 mF;
} Rec_func_8001D5BC_temp_v0_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8001D5BC_temp_a2;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8001D5BC_D_8006DF10;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001D5BC_temp_a1;

void func_8001D5BC(M2C_UNK *arg0) {
    s32 sp34;
    s32 sp38;
    f32 sp20;
    s32 sp30;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    s32 sp50;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 *temp_a0_2;
    s32 *temp_a1;
    s32 *temp_a2;
    s32 *temp_t0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v1;
    u32 temp_a3;
    u32 var_s2;
    u8 temp_a0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    temp_v1 = (((Rec_func_8001D5BC_arg0 *) arg0)->m80);
    if (temp_v1 == 0x64) {
        (((Rec_func_8001D5BC_arg0 *) arg0)->m77) = 0U;
        func_8001A620(&sModelHandles, NULL, 0, 0);
        return;
    }
    if (D_8006DF60 != 0) {
        if ((temp_v1 == 0x25A) && ((((Rec_func_8001D5BC_arg0 *) arg0)->m86) == 1)) {
            func_8001A620(arg0, &sModelHandles, 0, 0, 0);
        }
    } else if ((u32) D_80071774 < 8U) {
        D_80071774 += 1;
        if ((u32) sSceneMatrixIndex < 0x80U) {
            if (D_8006DE58 == 0) {
                var_v1 = sAssetHeap;
            } else {
                var_v1 = D_80083AB4;
            }
            sParticleVtx = var_v1;
            temp_v1_2 = (((Rec_func_8001D5BC_arg0 *) arg0)->m80);
            if ((temp_v1_2 == 0x64) || (temp_v1_2 == 0x25A) || (temp_v1_2 == 0x25B) || (temp_v1_2 == 0x25C)) {
                temp_a0 = (((Rec_func_8001D5BC_arg0 *) arg0)->m77);
                temp_v1_3 = (((Rec_func_8001D5BC_arg0 *) arg0)->m80);
                var_s2 = temp_a0 + 2;
                if (temp_v1_3 == 0x64) {
                    var_s2 = 1;
                } else if ((u32) (temp_v1_3 - 0x25B) < 2U) {
                    var_s2 = temp_a0 + 1;
                } else if (var_s2 >= 0x22U) {
                    var_s2 = temp_a0 - 0xE;
                }
                memSet(&sp20, 0, 0xCU);
                sp20 = D_80001AA0;
                if ((((Rec_func_8001D5BC_arg0 *) arg0)->m80) == 0x25A) {
                    sp20 = D_80001AA4;
                } else {
                    sp20 = D_80001AA8;
                }
                memSet(&sp30, 0, 0xCU);
                temp_fv0 = (f32) (((Rec_func_8001D5BC_arg0 *) arg0)->m0) / D_80001AAC;
                sp40 = temp_fv0;
                sp48 = D_80001AB0;
                temp_fv0_2 = -(f32) (((Rec_func_8001D5BC_arg0 *) arg0)->m2) / D_80001AAC;
                sp44 = temp_fv0_2;
                guPosition(sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8), sp30, sp34, sp38, sp20, temp_fv0, temp_fv0_2, D_80001AB0);
                sp50 = 1;
                temp_t0 = gDisplayListPtr;
                temp_a0_2 = gDisplayListPtr + 8;
                temp_v0 = (sSceneMatrixIndex << 6) + 0xB8;
                (((Rec_func_8001D5BC_temp_t0 *) temp_t0)->m0) = 0xDA380003;
                temp_a3 = sSceneMatrixIndex + 1;
                gDisplayListPtr = temp_a0_2;
                sSceneMatrixIndex = temp_a3;
                (((Rec_func_8001D5BC_temp_t0 *) temp_t0)->m4) = (s32) (sSceneLights + temp_v0 + 0x80000000);
                gDisplayListPtr = appendTextureLoadCommands(temp_a0_2, var_s2 - 1, &sp50, temp_a3);
                if (sp50 != 0) {
                    sRenderStateMask = 0;
                    temp_v0_2 = sParticleVtx + (sParticleVtxCount * 0x10);
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->m0) = -0xA;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->m2) = 0xA;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->m4) = 0;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->m8) = 0;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->mA) = 0;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->mC) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->mD) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->mE) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->mF) = 0xFF;
                    temp_v0_3 = temp_v0_2 + 0x10;
                    (((Rec_func_8001D5BC_temp_v0_2 *) temp_v0_2)->m10) = 0xA;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->m2) = 0xA;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->m4) = 0;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->m8) = 0x800;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->mA) = 0;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->mC) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->mD) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->mE) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->mF) = 0xFF;
                    temp_v0_4 = temp_v0_3 + 0x10;
                    (((Rec_func_8001D5BC_temp_v0_3 *) temp_v0_3)->m10) = 0xA;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->m2) = -0xA;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->m4) = 0;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->m8) = 0x800;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->mA) = 0x800;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->mC) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->mD) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->mE) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->mF) = 0xFF;
                    temp_v0_5 = temp_v0_4 + 0x10;
                    (((Rec_func_8001D5BC_temp_v0_4 *) temp_v0_4)->m10) = -0xA;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->m2) = -0xA;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->m4) = 0;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->m8) = 0;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->mC) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->mD) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->mE) = 0xE6;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->mF) = 0xFF;
                    (((Rec_func_8001D5BC_temp_v0_5 *) temp_v0_5)->mA) = 0x800;
                    temp_a2 = gDisplayListPtr;
                    temp_a1 = gDisplayListPtr + 8;
                    (((Rec_func_8001D5BC_temp_a2 *) temp_a2)->m4) = (s32) (sParticleVtx + (sParticleVtxCount * 0x10) + 0x80000000);
                    gDisplayListPtr = temp_a1;
                    (((Rec_func_8001D5BC_temp_a2 *) temp_a2)->m0) = 0x01004008;
                    sParticleVtxCount += 4;
                    gDisplayListPtr = temp_a1 + 8;
                    (((Rec_func_8001D5BC_D_8006DF10 *) gDisplayListPtr)->m8) = 0x06000402;
                    (((Rec_func_8001D5BC_temp_a1 *) temp_a1)->m4) = 0x40006;
                }
            }
        }
    }
}
