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

M2C_UNK func_80021BD0(M2C_UNK);                     /* extern */
extern f32 D_80005B60;
extern f32 D_80005B64[];
extern f32 D_80005B68;
extern s32 D_8006DE58;
extern void *gDisplayListPtr;
extern s32 D_8006DF60;
extern u32 D_80071758;
extern s32 D_8007175C;
extern s32 D_80071760;
extern u32 sSceneMatrixIndex;
extern s32 D_80072800;
extern s16 sParticlePool;
extern s32 sAssetHeap;
extern s32 D_80083AB4;
extern M2C_UNK D_F2128;

void func_80031050(void) {
    f32 sp10;
    f32 sp14;
    s16 *var_s0;
    s16 *var_t1;
    s32 temp_v1_2;
    s32 temp_v1_7;
    s32 var_t3;
    s32 var_v1;
    s8 var_a1;
    s8 var_a2;
    s8 var_a3;
    u32 temp_a0_2;
    u8 temp_t0;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;

    if ((D_8006DF60 == 0) && ((u32) D_80071758 < 0x176CU) && (D_80072800 == 0)) {
        var_s0 = &sParticlePool;
        if ((u32) sSceneMatrixIndex < 0x80U) {
            if (D_8006DE58 == 0) {
                var_v1 = sAssetHeap;
            } else {
                var_v1 = D_80083AB4;
            }
            D_8007175C = var_v1;
            func_80021BD0(4);
            var_t3 = 0;
            var_t1 = &sParticlePool + 0x18;
            D_80071760 = 0;
            temp_v1 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            temp_a0 = temp_v1 + 8;
            gDisplayListPtr = temp_v1;
            gDisplayListPtr = temp_a0;
            gDisplayListPtr = temp_v1 + 0x10;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xE200001C;
            M2C_FIELD(temp_v1, s32 *, 4) = 0x504240;
            M2C_FIELD(temp_v1, s32 *, 8) = 0xDA380003;
            M2C_FIELD(temp_a0, M2C_UNK **, 4) = &D_F2128;
loop_8:
            if ((var_t3 & 0xFFFF) != 0x1F4) {
                var_a2 = 0;
                if (M2C_FIELD(var_t1, s32 *, 0) != 0) {
                    var_a1 = 0;
                    sp10 = (f32) *var_s0 / D_80005B60;
                    sp14 = -(f32) M2C_FIELD(var_t1, s16 *, -0x16) / D_80005B60;
                    temp_v1_2 = M2C_FIELD(var_t1, s32 *, 0);
                    temp_t0 = M2C_FIELD(var_t1, u8 *, -4);
                    var_a3 = 0;
                    if ((temp_v1_2 == 5) || (temp_v1_2 == 7)) {
                        var_a2 = 0xFF;
                        var_a1 = 0xFF;
                        var_a3 = 0xFF;
                    } else if (temp_v1_2 == 6) {
                        var_a2 = 0;
                        var_a1 = 0xFF;
                    }
                    temp_v1_3 = D_8007175C + (D_80071758 * 0x10);
                    M2C_FIELD(temp_v1_3, s16 *, 0) = (s16) (s32) (sp10 + D_80005B64[0]);
                    M2C_FIELD(temp_v1_3, s16 *, 4) = 0;
                    M2C_FIELD(temp_v1_3, s8 *, 0xC) = var_a2;
                    M2C_FIELD(temp_v1_3, s8 *, 0xD) = var_a1;
                    M2C_FIELD(temp_v1_3, s8 *, 0xE) = var_a3;
                    M2C_FIELD(temp_v1_3, u8 *, 0xF) = temp_t0;
                    M2C_FIELD(temp_v1_3, s16 *, 2) = (s16) (s32) (sp14 + D_80005B68);
                    temp_v1_4 = temp_v1_3 + 0x10;
                    M2C_FIELD(temp_v1_3, s16 *, 0x10) = (s16) (s32) (sp10 + D_80005B68);
                    M2C_FIELD(temp_v1_4, s16 *, 4) = 0;
                    M2C_FIELD(temp_v1_4, s8 *, 0xC) = var_a2;
                    M2C_FIELD(temp_v1_4, s8 *, 0xD) = var_a1;
                    M2C_FIELD(temp_v1_4, s8 *, 0xE) = var_a3;
                    M2C_FIELD(temp_v1_4, u8 *, 0xF) = temp_t0;
                    M2C_FIELD(temp_v1_4, s16 *, 2) = (s16) (s32) (sp14 + D_80005B68);
                    temp_v1_5 = temp_v1_4 + 0x10;
                    M2C_FIELD(temp_v1_4, s16 *, 0x10) = (s16) (s32) (sp10 + D_80005B68);
                    M2C_FIELD(temp_v1_5, s16 *, 4) = 0;
                    M2C_FIELD(temp_v1_5, s8 *, 0xC) = var_a2;
                    M2C_FIELD(temp_v1_5, s8 *, 0xD) = var_a1;
                    M2C_FIELD(temp_v1_5, s8 *, 0xE) = var_a3;
                    M2C_FIELD(temp_v1_5, u8 *, 0xF) = temp_t0;
                    M2C_FIELD(temp_v1_5, s16 *, 2) = (s16) (s32) (sp14 + D_80005B64[0]);
                    temp_v1_6 = temp_v1_5 + 0x10;
                    M2C_FIELD(temp_v1_5, s16 *, 0x10) = (s16) (s32) (sp10 + D_80005B64[0]);
                    M2C_FIELD(temp_v1_6, s16 *, 2) = (s16) (s32) (sp14 + D_80005B64[0]);
                    M2C_FIELD(temp_v1_6, s16 *, 4) = 0;
                    M2C_FIELD(temp_v1_6, s8 *, 0xC) = var_a2;
                    M2C_FIELD(temp_v1_6, s8 *, 0xD) = var_a1;
                    M2C_FIELD(temp_v1_6, s8 *, 0xE) = var_a3;
                    M2C_FIELD(temp_v1_6, u8 *, 0xF) = temp_t0;
                    temp_a1 = gDisplayListPtr;
                    M2C_FIELD(temp_a1, s32 *, 0) = 0x01004008;
                    temp_a2 = gDisplayListPtr + 8;
                    gDisplayListPtr = temp_a2;
                    temp_v1_7 = D_8007175C + (D_80071758 * 0x10) + 0x80000000;
                    temp_a0_2 = D_80071758 + 4;
                    D_80071758 = temp_a0_2;
                    M2C_FIELD(temp_a1, s32 *, 4) = temp_v1_7;
                    if (temp_a0_2 < 0x176CU) {
                        gDisplayListPtr = temp_a2 + 8;
                        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0x06000402;
                        M2C_FIELD(temp_a2, s32 *, 4) = 0x40006;
                        goto block_17;
                    }
                } else {
block_17:
                    var_t3 += 1;
                    var_t1 += 0x1C;
                    var_s0 += 0x1C;
                    goto loop_8;
                }
            }
        }
    }
}
